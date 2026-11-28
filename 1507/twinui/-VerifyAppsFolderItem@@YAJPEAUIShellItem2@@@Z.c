/*
 * XREFs of ?VerifyAppsFolderItem@@YAJPEAUIShellItem2@@@Z @ 0x18057BCC4
 * Callers:
 *     ?_InvokeVerbOnItem@CTileExecuteHostBase@@IEAAJPEBGPEAUIShellItem@@PEAUHWND__@@0AEBUTileVerb@TileVerbs@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIGridSQMRecorder@@PEAUIUnknown@@@Z @ 0x1802A8504 (-_InvokeVerbOnItem@CTileExecuteHostBase@@IEAAJPEBGPEAUIShellItem@@PEAUHWND__@@0AEBUTileVerb@Tile.c)
 *     ?GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9200 (-GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV-$CCoSimpleAr.c)
 *     ?_AddVerbsFromItemContextMenu@CTileContextMenuProvider@@AEAAJPEAUIShellItem2@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9B1C (-_AddVerbsFromItemContextMenu@CTileContextMenuProvider@@AEAAJPEAUIShellItem2@@_NPEAV-$CCoSimpleA.c)
 *     ?InternalResumeRT@CTileActivationTask@@UEAAJXZ @ 0x1802B0FB0 (-InternalResumeRT@CTileActivationTask@@UEAAJXZ.c)
 *     ?GetCommandingItemRunCommandAndParam@@YAJPEAUIShellItem@@PEAPEAG1@Z @ 0x18057B9D4 (-GetCommandingItemRunCommandAndParam@@YAJPEAUIShellItem@@PEAPEAG1@Z.c)
 *     ?SQMSecondaryCommand@CGridSQMRecorder@@UEAAXPEBGPEAUIShellItem@@IW4ListTileLifeCycleState@@PEAUITileViewSink@@0@Z @ 0x180584AE0 (-SQMSecondaryCommand@CGridSQMRecorder@@UEAAXPEBGPEAUIShellItem@@IW4ListTileLifeCycleState@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?VerifyAppsFolderItem@@YAJPEAUIPropertyStore@@@Z @ 0x18057BC80 (-VerifyAppsFolderItem@@YAJPEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall VerifyAppsFolderItem(struct IShellItem2 *a1)
{
  int v2; // ebx
  struct IPropertyStore *v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v4);
  v2 = ((__int64 (__fastcall *)(struct IShellItem2 *, void *, __int64))a1->lpVtbl->GetPropertyStoreForKeys)(
         a1,
         &unk_1806B2C28,
         1LL);
  if ( v2 >= 0 )
    v2 = VerifyAppsFolderItem(v4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v4);
  return (unsigned int)v2;
}
