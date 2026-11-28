/*
 * XREFs of ?_SwitchToDesktop@CTileExecuteHostBase@@IEAAJPEBUtagPOINT@@PEAUIUnknown@@@Z @ 0x1802A8BA0
 * Callers:
 *     ?OnExecute@CFileSystemTileHost@@UEAAJPEAUHWND__@@PEBGPEAUIShellItem@@AEBUTileVerb@TileVerbs@@@Z @ 0x1802A5FC0 (-OnExecute@CFileSystemTileHost@@UEAAJPEAUHWND__@@PEBGPEAUIShellItem@@AEBUTileVerb@TileVerbs@@@Z.c)
 *     ?_InvokeVerbOnItem@CTileExecuteHostBase@@IEAAJPEBGPEAUIShellItem@@PEAUHWND__@@0AEBUTileVerb@TileVerbs@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIGridSQMRecorder@@PEAUIUnknown@@@Z @ 0x1802A8504 (-_InvokeVerbOnItem@CTileExecuteHostBase@@IEAAJPEBGPEAUIShellItem@@PEAUHWND__@@0AEBUTileVerb@Tile.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileExecuteHostBase::_SwitchToDesktop(
        CTileExecuteHostBase *this,
        const struct tagPOINT *a2,
        struct IUnknown *a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(a3, &IID_IImmersiveApplicationManager, &GUID_bf63999f_7411_40da_861c_df72c0ffee84, &ppvOut);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(void *, const struct tagPOINT *, __int64))(*(_QWORD *)ppvOut + 104LL))(
           ppvOut,
           a2,
           1LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
