/*
 * XREFs of ?v_OnDragLeave@CVirtualDesktopNewElement@@MEAAXXZ @ 0x18039EC90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18008A774 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A66F8 (-InternalRelease@-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ @ 0x18039EA70 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ.c)
 */

void __fastcall CVirtualDesktopNewElement::v_OnDragLeave(CVirtualDesktopNewElement *this)
{
  volatile int *v2; // rdx
  CSwitchThumbnailFactory *v3[3]; // [rsp+20h] [rbp-18h] BYREF
  CSwitchThumbnailFactory *v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 93);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v4);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher((__int64 *)v3, (__int64 *)&v4, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<IDCompBatcher>::InternalRelease(&v4, v2);
  CVirtualDesktopNewElement::_RenderBackgroundVisual(this);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(v3);
}
