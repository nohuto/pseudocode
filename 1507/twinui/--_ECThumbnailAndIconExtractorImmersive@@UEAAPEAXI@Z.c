/*
 * XREFs of ??_ECThumbnailAndIconExtractorImmersive@@UEAAPEAXI@Z @ 0x180062F00
 * Callers:
 *     ??_GCAppsFolderThumbnailProvider@@EEAAPEAXI@Z @ 0x18002F860 (--_GCAppsFolderThumbnailProvider@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

CThumbnailAndIconExtractorImmersive *__fastcall CThumbnailAndIconExtractorImmersive::`vector deleting destructor'(
        CThumbnailAndIconExtractorImmersive *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 8);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
