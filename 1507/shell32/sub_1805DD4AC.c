/*
 * XREFs of sub_1805DD4AC @ 0x1805DD4AC
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_63cb72c57790635ad1abe013bf6503f8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1805DE480 (--_G-$CTaskWrapper@V_lambda_63cb72c57790635ad1abe013bf6503f8_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@IPEBG@Z @ 0x1805DF2E0 (-SetCachePropertyWithRetry@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEAUITileManager@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall sub_1805DD4AC(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1 + 4);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(a1 + 1);
}
