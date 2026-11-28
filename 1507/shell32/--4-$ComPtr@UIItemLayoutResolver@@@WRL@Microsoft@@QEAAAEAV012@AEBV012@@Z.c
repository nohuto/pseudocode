/*
 * XREFs of ??4?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1805C3CD8
 * Callers:
 *     ?ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ @ 0x1803A9A44 (-ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ.c)
 *     ??4TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAAEAV01@AEBV01@@Z @ 0x1805AD23C (--4TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805AF5F8 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 *     ??4GroupResolverInternal@CGroupsLayoutResolver@@QEAAAEAU01@AEBU01@@Z @ 0x1805C3D28 (--4GroupResolverInternal@CGroupsLayoutResolver@@QEAAAEAU01@AEBU01@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IItemLayoutResolver>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5 = *a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
    v5 = *a1;
    *a1 = v2;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v5);
  }
  return a1;
}
