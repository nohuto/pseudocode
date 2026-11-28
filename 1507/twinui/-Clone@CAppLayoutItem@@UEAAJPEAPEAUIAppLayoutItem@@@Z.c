/*
 * XREFs of ?Clone@CAppLayoutItem@@UEAAJPEAPEAUIAppLayoutItem@@@Z @ 0x180575240
 * Callers:
 *     ?Clone@CAppLayoutItem@@W7EAAJPEAPEAUIAppLayoutItem@@@Z @ 0x180160F80 (-Clone@CAppLayoutItem@@W7EAAJPEAPEAUIAppLayoutItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?s_CreateInstance_Clone@CAppLayoutItem@@SAJW4APP_LAYOUT_ITEM_TYPE@@PEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@PEAUtagRECT@@3AEBU_GUID@@PEAPEAX@Z @ 0x180575724 (-s_CreateInstance_Clone@CAppLayoutItem@@SAJW4APP_LAYOUT_ITEM_TYPE@@PEAUIApplicationView@@PEAUAPP.c)
 */

__int64 __fastcall CAppLayoutItem::Clone(CAppLayoutItem *this, struct IAppLayoutItem **a2)
{
  int Instance_Clone; // ebx
  struct IAppLayoutItem *v6; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v6);
  Instance_Clone = CAppLayoutItem::s_CreateInstance_Clone(
                     *((unsigned int *)this + 6),
                     *((_QWORD *)this + 4),
                     (char *)this + 72,
                     (char *)this + 40,
                     (char *)this + 56);
  if ( Instance_Clone >= 0 )
  {
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v6);
    Instance_Clone = 0;
    *a2 = v6;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v6);
  return (unsigned int)Instance_Clone;
}
