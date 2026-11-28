/*
 * XREFs of ?ClearShellPropertyStream@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x1805DE690
 * Callers:
 *     ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1805B2044 (-PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDat.c)
 *     ?RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805B3830 (-RemoveFromGraveyardView@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805B42D8 (-ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     ?SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x180007DB8 (-SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV-$ComPtr@UI.c)
 *     SHCreateMemoryStream @ 0x18000845C (SHCreateMemoryStream.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::ClearShellPropertyStream(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        const unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  IStream *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v9);
  v4 = SHCreateMemoryStream(0LL, 0, &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetAndRecordShellProperty((__int64)this, (__int64)a2, &v9);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 929LL;
  }
  else
  {
    v6 = 928LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
    (const char *)(unsigned int)v4);
LABEL_7:
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v9);
  return v5;
}
