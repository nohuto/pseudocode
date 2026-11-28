/*
 * XREFs of ?v_SetRenderMode@CGlyphButtonElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x1803A05B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RenderBackground@CGlyphButtonElement@@AEAAXXZ @ 0x180087E74 (-_RenderBackground@CGlyphButtonElement@@AEAAXXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CGlyphButtonElement::v_SetRenderMode(CGlyphButtonElement *a1)
{
  volatile int *v2; // rdx
  CSwitchThumbnailFactory *v4[3]; // [rsp+20h] [rbp-18h] BYREF
  CSwitchThumbnailFactory *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = (CSwitchThumbnailFactory *)*((_QWORD *)a1 + 45);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v4, (__int64 *)&v5, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v5, v2);
  CGlyphButtonElement::_RenderBackground(a1);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v4);
  return 0LL;
}
