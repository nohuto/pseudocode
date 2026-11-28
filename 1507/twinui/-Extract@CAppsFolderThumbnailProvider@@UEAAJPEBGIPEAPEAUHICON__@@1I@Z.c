/*
 * XREFs of ?Extract@CAppsFolderThumbnailProvider@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x18002F6B0
 * Callers:
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x1801300F4 (-IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z.c)
 * Callees:
 *     ?ExtractIconW@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON__@@2II@Z @ 0x180006250 (-ExtractIconW@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHI.c)
 *     ?ExtractIconW@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON__@@2II@Z @ 0x180103220 (-ExtractIconW@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICO.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __fastcall CAppsFolderThumbnailProvider::Extract(
        CAppsFolderThumbnailProvider *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  __int64 v6; // rsi
  const struct CPropertyStoreHelper *v7; // r13
  int (*v8)(CThumbnailAndIconExtractorClassic *__hidden, const struct CPropertyStoreHelper *, const unsigned __int16 *, unsigned int, HICON *, HICON *, unsigned int, unsigned int); // rdi

  v6 = *((_QWORD *)this + 4);
  v7 = (CAppsFolderThumbnailProvider *)((char *)this + 40);
  v8 = *(int (**)(CThumbnailAndIconExtractorClassic *__hidden, const struct CPropertyStoreHelper *, const unsigned __int16 *, unsigned int, HICON *, HICON *, unsigned int, unsigned int))(*(_QWORD *)v6 + 24LL);
  if ( v8 == CThumbnailAndIconExtractorClassic::ExtractIconW )
    return CThumbnailAndIconExtractorClassic::ExtractIconW(
             *((CThumbnailAndIconExtractorClassic **)this + 4),
             v7,
             a2,
             a3,
             a4,
             a5,
             (unsigned __int16)a6,
             HIWORD(a6));
  if ( (char *)v8 == (char *)CThumbnailAndIconExtractorImmersive::ExtractIconW )
    return CThumbnailAndIconExtractorImmersive::ExtractIconW(
             *((CThumbnailAndIconExtractorImmersive **)this + 4),
             v7,
             a2,
             a3,
             a4,
             a5,
             (unsigned __int16)a6,
             HIWORD(a6));
  return ((__int64 (__fastcall *)(__int64, char *, const unsigned __int16 *, _QWORD, HICON *, HICON *, _DWORD, unsigned int))v8)(
           v6,
           (char *)this + 40,
           a2,
           a3,
           a4,
           a5,
           (unsigned __int16)a6,
           HIWORD(a6));
}
