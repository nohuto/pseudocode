/*
 * XREFs of ??1CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@XZ
 * Callers:
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z
 * Callees:
 *     ??1CTranscodedImage@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXXZ
 */

void __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::~CMultimonWallpaperEntry(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this)
{
  CMultimonWallpaperState::CMultimonWallpaperEntry::ResetColorInfoChangeToken(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 345);
  CTranscodedImage::~CTranscodedImage(this);
}
