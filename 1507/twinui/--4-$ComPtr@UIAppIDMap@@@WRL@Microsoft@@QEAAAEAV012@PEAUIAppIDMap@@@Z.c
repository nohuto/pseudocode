/*
 * XREFs of ??4?$ComPtr@UIAppIDMap@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppIDMap@@@Z @ 0x180130198
 * Callers:
 *     ??0CGroupShaper@GridGrouping@@IEAA@PEAUITileModel@@PEAUITileItemDataSourceSink@@PEAUIAppIDMap@@PEAUILauncherTilePropertyCache@@@Z @ 0x18012444C (--0CGroupShaper@GridGrouping@@IEAA@PEAUITileModel@@PEAUITileItemDataSourceSink@@PEAUIAppIDMap@@P.c)
 *     ?Initialize@CGridPresentationMode@@QEAAJPEAUIAppIDMap@@PEAUITileController@@PEAUITileModel@@PEAUIGridModelModify@@PEAUILauncherTileItemDataFactory@@PEAUITileView@@PEAUILauncherTileVerbProvider@@PEAUILiveTileDataProvider@@W4GRID_PRESENTATION_MODE@@K@Z @ 0x1802B04A4 (-Initialize@CGridPresentationMode@@QEAAJPEAUIAppIDMap@@PEAUITileController@@PEAUITileModel@@PEAU.c)
 *     ?_GetMFUGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BB03C (-_GetMFUGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IAppIDMap>::operator=(__int64 *a1, __int64 a2)
{
  volatile int *v4; // rdx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v6 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v6);
    v6 = *a1;
    *a1 = a2;
    Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease(&v6, v4);
  }
  return a1;
}
