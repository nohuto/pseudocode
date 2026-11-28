/*
 * XREFs of ??4?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004DA94
 * Callers:
 *     ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x18004C474 (-EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?EnsureProvider@TileDataLayerLookup@@AEAAJXZ @ 0x18004D97C (-EnsureProvider@TileDataLayerLookup@@AEAAJXZ.c)
 *     ?GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x1800B2FF0 (-GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElement.c)
 *     ?RuntimeClassInitialize@ViewPinVerb@@QEAAJU_GUID@@0AEAV?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@AEAV?$ComPtr@UITileManager@@@45@@Z @ 0x1805BFA44 (-RuntimeClassInitialize@ViewPinVerb@@QEAAJU_GUID@@0AEAV-$ComPtr@UIVisualElementEnumerator@@@WRL@.c)
 *     ?RuntimeClassInitialize@ViewUnpinVerb@@QEAAJU_GUID@@0AEAV?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@AEAV?$ComPtr@UITileManager@@@45@@Z @ 0x1805BFAC8 (-RuntimeClassInitialize@ViewUnpinVerb@@QEAAJU_GUID@@0AEAV-$ComPtr@UIVisualElementEnumerator@@@WR.c)
 *     ?GetVisualElementEnumerator@RealTileDataLayerFactory@SharedStartModel@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x1805C0C60 (-GetVisualElementEnumerator@RealTileDataLayerFactory@SharedStartModel@@UEAAJPEAPEAUIVisualElemen.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v4 = *a1;
    *a1 = v2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
