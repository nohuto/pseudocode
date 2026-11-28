/*
 * XREFs of ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004DC00
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBV?$ComPtr@UIStream@@@WRL@Microsoft@@PEAV234@@Z @ 0x180008100 (-_AddUpdateItem@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@V.c)
 *     ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x18004C474 (-EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x180099DEC (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?GetVisualElementEventDispatcher@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEventDispatcher@@@Z @ 0x1801539A0 (-GetVisualElementEventDispatcher@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualEl.c)
 *     ?GetTileManager@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUITileManager@@@Z @ 0x180153AA0 (-GetTileManager@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUITileManager@@@Z.c)
 *     ?s_GetThumbnailStreamValue@CExtrinsicPropertyStore@@CAJPEAV1@PEAUtagPROPVARIANT@@@Z @ 0x1803BF5D0 (-s_GetThumbnailStreamValue@CExtrinsicPropertyStore@@CAJPEAV1@PEAUtagPROPVARIANT@@@Z.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x1803E45D8 (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1803E5820 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803E6728 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x180476A60 (-Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z.c)
 *     ?RuntimeClassInitialize@ViewPinVerb@@QEAAJU_GUID@@0AEAV?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@AEAV?$ComPtr@UITileManager@@@45@@Z @ 0x1805BFA44 (-RuntimeClassInitialize@ViewPinVerb@@QEAAJU_GUID@@0AEAV-$ComPtr@UIVisualElementEnumerator@@@WRL@.c)
 *     ?RuntimeClassInitialize@ViewUnpinVerb@@QEAAJU_GUID@@0AEAV?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@AEAV?$ComPtr@UITileManager@@@45@@Z @ 0x1805BFAC8 (-RuntimeClassInitialize@ViewUnpinVerb@@QEAAJU_GUID@@0AEAV-$ComPtr@UIVisualElementEnumerator@@@WR.c)
 *     ?GetTileManager@RealTileDataLayerFactory@SharedStartModel@@UEAAJPEAPEAUITileManager@@@Z @ 0x1805C0B70 (-GetTileManager@RealTileDataLayerFactory@SharedStartModel@@UEAAJPEAPEAUITileManager@@@Z.c)
 *     ?GetVisualElementEventDispatcher@RealTileDataLayerFactory@SharedStartModel@@UEAAJPEAPEAUIVisualElementEventDispatcher@@@Z @ 0x1805C0D50 (-GetVisualElementEventDispatcher@RealTileDataLayerFactory@SharedStartModel@@UEAAJPEAPEAUIVisualE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(__int64 *a1, __int64 *a2)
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
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v5);
  }
  return a1;
}
