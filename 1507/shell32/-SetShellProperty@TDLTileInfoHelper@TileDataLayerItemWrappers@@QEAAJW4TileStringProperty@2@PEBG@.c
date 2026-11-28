/*
 * XREFs of ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@Z @ 0x1805DF630
 * Callers:
 *     ?HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1805B0D00 (-HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDataLayerItemWrappers@@PEAUIShortcutInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1805B2044 (-PopulateTileFromShortcut@TileDataLayerAppResolverReconciler@@AEAAJAEAVTDLTileInfoHelper@TileDat.c)
 * Callees:
 *     ?SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x180007DB8 (-SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV-$ComPtr@UI.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateStreamOnString@OneCoreDataHelpers@@YAJPEBGPEAPEAUIStream@@@Z @ 0x1805E07C4 (-CreateStreamOnString@OneCoreDataHelpers@@YAJPEBGPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(
        __int64 a1,
        unsigned int a2,
        const WCHAR *a3)
{
  __int64 v4; // rdi
  struct IStream **v6; // r8
  int StreamOnString; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+48h] [rbp+20h] BYREF

  v12 = 0LL;
  v4 = a2;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v12);
  StreamOnString = OneCoreDataHelpers::CreateStreamOnString(a3, (const unsigned __int16 *)&v12, v6);
  v8 = StreamOnString;
  if ( StreamOnString >= 0 )
  {
    StreamOnString = TileDataLayerItemWrappers::TDLTileInfoHelper::SetAndRecordShellProperty(
                       a1,
                       (__int64)(&off_18060B2E8)[2 * v4],
                       &v12);
    v8 = StreamOnString;
    if ( StreamOnString >= 0 )
    {
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 140LL;
  }
  else
  {
    v9 = 139LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
    (const char *)(unsigned int)StreamOnString);
LABEL_7:
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v12);
  return v8;
}
