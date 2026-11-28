/*
 * XREFs of ?GetIconLocation@CAppsFolderThumbnailProvider@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18002F790
 * Callers:
 *     ?ExtractIconW@@YAJPEAUIExtractIconW@@UtagSIZE@@IPEAPEAUHICON__@@@Z @ 0x180102BC8 (-ExtractIconW@@YAJPEAUIExtractIconW@@UtagSIZE@@IPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?GetIconLocation@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHPEAI@Z @ 0x1800060D0 (-GetIconLocation@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHP.c)
 *     ?GetIconLocation@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHPEAI@Z @ 0x180102F80 (-GetIconLocation@CThumbnailAndIconExtractorClassic@@UEAAJAEBVCPropertyStoreHelper@@IPEAGIPEAHPEA.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppsFolderThumbnailProvider::GetIconLocation(
        CAppsFolderThumbnailProvider *this,
        int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  CThumbnailAndIconExtractorClassic *v6; // rsi
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(CThumbnailAndIconExtractorClassic *__hidden, const struct CPropertyStoreHelper *, unsigned int, unsigned __int16 *, unsigned int, LPCITEMIDLIST, unsigned int *); // rdi

  v6 = (CThumbnailAndIconExtractorClassic *)*((_QWORD *)this + 4);
  v7 = a2 & 0xFFFFFF7F;
  v8 = *(__int64 (__fastcall **)(CThumbnailAndIconExtractorClassic *__hidden, const struct CPropertyStoreHelper *, unsigned int, unsigned __int16 *, unsigned int, LPCITEMIDLIST, unsigned int *))(*(_QWORD *)v6 + 16LL);
  if ( v8 == CThumbnailAndIconExtractorClassic::GetIconLocation )
    return CThumbnailAndIconExtractorClassic::GetIconLocation(
             v6,
             (CAppsFolderThumbnailProvider *)((char *)this + 40),
             v7,
             a3,
             a4,
             (LPCITEMIDLIST)a5,
             a6);
  if ( (char *)v8 == (char *)CThumbnailAndIconExtractorImmersive::GetIconLocation )
    return CThumbnailAndIconExtractorImmersive::GetIconLocation(
             v6,
             (CAppsFolderThumbnailProvider *)((char *)this + 40),
             v7,
             a3,
             a4,
             (WCHAR *)a5,
             a6);
  return v8(v6, (CAppsFolderThumbnailProvider *)((char *)this + 40), v7, a3, a4, (LPCITEMIDLIST)a5, a6);
}
