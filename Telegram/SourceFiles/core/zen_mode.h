/*
This file is part of Telegram Desktop,
the official desktop application for the Telegram messaging service.

For license and copyright information please follow this link:
https://github.com/telegramdesktop/tdesktop/blob/master/LEGAL
*/
#pragma once

#include <rpl/producer.h>

namespace Data {
class Media;
} // namespace Data

class DocumentData;
class PhotoData;

namespace Core::ZenMode {

enum class Filter {
	StripEmojis,
	BlockStickers,
	BlockStories,
	BlockPictures,
	BlockGIFs,
	BlockVideos,
	HideEmojiPicker,
};

[[nodiscard]] bool Enabled();
void SetEnabled(bool enabled);
[[nodiscard]] bool FilterEnabled(Filter filter);
void SetFilterEnabled(Filter filter, bool enabled);
[[nodiscard]] bool Blocks(const DocumentData *document);
[[nodiscard]] bool Blocks(const PhotoData *photo);
[[nodiscard]] bool Blocks(const Data::Media *media);
[[nodiscard]] rpl::producer<bool> EnabledValue();
[[nodiscard]] rpl::producer<> Changes();

} // namespace Core::ZenMode
