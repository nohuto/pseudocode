/*
 * XREFs of ?Create@CIconAndThumbnailOplockWrapper@@SAJPEAUIUnknown@@PEAUIOplockProvider@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F3314
 * Callers:
 *     ?_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x1803FCFF8 (-_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@K.c)
 *     ?s_GetThumbnailExtractor@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1804074F0 (-s_GetThumbnailExtractor@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IP.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CIconAndThumbnailOplockWrapper@@AEAA@PEAUIUnknown@@PEAUIOplockProvider@@@Z @ 0x1803F1DE0 (--0CIconAndThumbnailOplockWrapper@@AEAA@PEAUIUnknown@@PEAUIOplockProvider@@@Z.c)
 *     ?QueryInterface@CIconAndThumbnailOplockWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F8AA0 (-QueryInterface@CIconAndThumbnailOplockWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CIconAndThumbnailOplockWrapper@@UEAAKXZ @ 0x1803F9060 (-Release@CIconAndThumbnailOplockWrapper@@UEAAKXZ.c)
 */

__int64 __fastcall CIconAndThumbnailOplockWrapper::Create(
        struct IUnknown *a1,
        IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int Interface; // edi
  CIconAndThumbnailOplockWrapper *v9; // rax
  CIconAndThumbnailOplockWrapper *v10; // rbx

  *a4 = 0LL;
  Interface = -2147024882;
  v9 = (CIconAndThumbnailOplockWrapper *)DirectUI::HAllocAndZero((DirectUI *)0x88);
  if ( v9 )
    v10 = CIconAndThumbnailOplockWrapper::CIconAndThumbnailOplockWrapper(v9, a1, a2);
  else
    v10 = 0LL;
  if ( v10 )
  {
    Interface = CIconAndThumbnailOplockWrapper::QueryInterface(v10, a3, a4);
    CIconAndThumbnailOplockWrapper::Release(v10);
  }
  return Interface;
}
