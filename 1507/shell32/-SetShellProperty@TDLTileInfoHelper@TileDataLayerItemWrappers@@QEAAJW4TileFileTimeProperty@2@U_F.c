/*
 * XREFs of ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_FILETIME@@@Z @ 0x180007A94
 * Callers:
 *     ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@_N@Z @ 0x180006F68 (-UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@_N@Z.c)
 *     ?CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEAUITileInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1805AFFDC (-CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEA.c)
 *     ?MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805B12AC (-MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 *     ?ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805B42D8 (-ResurrectTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z.c)
 * Callees:
 *     ?SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x180007DB8 (-SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV-$ComPtr@UI.c)
 *     SHCreateMemoryStream @ 0x18000845C (SHCreateMemoryStream.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  wchar_t *v4; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  v9[0] = a3;
  v4 = (&off_1805FBC38)[2 * a2];
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v11);
  v5 = SHCreateMemoryStream(v9, 8LL, &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 942LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v5,
      v9[0]);
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v11);
    return v6;
  }
  v5 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetAndRecordShellProperty(a1, v4, &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 943LL;
    goto LABEL_7;
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v11);
  return 0;
}
