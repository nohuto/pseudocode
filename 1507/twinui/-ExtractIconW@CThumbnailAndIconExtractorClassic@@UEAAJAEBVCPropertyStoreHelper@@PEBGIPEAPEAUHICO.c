/*
 * XREFs of ?ExtractIconW@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON__@@2II@Z @ 0x180103220
 * Callers:
 *     ?Extract@CAppsFolderThumbnailProvider@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x18002F6B0 (-Extract@CAppsFolderThumbnailProvider@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CThumbnailAndIconExtractorClassic::ExtractIconW(
        CThumbnailAndIconExtractorClassic *this,
        const struct CPropertyStoreHelper *a2,
        const WCHAR *a3,
        unsigned int a4,
        HICON *phiconLarge,
        HICON *phiconSmall,
        unsigned __int16 a7,
        unsigned __int16 a8)
{
  __int64 v8; // rsi
  unsigned int v9; // ebx

  v8 = *((_QWORD *)this + 2);
  v9 = 0;
  if ( v8 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD, HICON *, HICON *, int))(*(_QWORD *)v8 + 32LL))(
                           v8,
                           a3,
                           a4,
                           phiconLarge,
                           phiconSmall,
                           a7 | (a8 << 16));
  }
  else
  {
    if ( ExtractIconExW(a3, a4, phiconLarge, phiconSmall, 1u) )
      return v9;
    return (unsigned int)ResultFromKnownLastError();
  }
}
