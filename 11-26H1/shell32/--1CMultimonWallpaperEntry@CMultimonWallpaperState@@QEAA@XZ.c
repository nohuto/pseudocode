/*
 * XREFs of ??1CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@XZ @ 0x1802364E4
 * Callers:
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800E8CB4 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXXZ @ 0x1801748BC (-ResetColorInfoChangeToken@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXXZ.c)
 */

void __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::~CMultimonWallpaperEntry(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this)
{
  CMultimonWallpaperState::CMultimonWallpaperEntry::ResetColorInfoChangeToken(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 345);
  CTranscodedImage::~CTranscodedImage(this);
}
