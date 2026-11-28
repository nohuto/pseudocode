/*
 * XREFs of ?OnExecute@CTileHost@@UEAAJPEAUHWND__@@PEBGPEAUIShellItem@@AEBUTileVerb@TileVerbs@@@Z @ 0x1802A2C70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMostRecent@CMiniUnknownQueue@@QEBA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180121078 (-GetMostRecent@CMiniUnknownQueue@@QEBA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?_InvokeVerbOnItem@CTileExecuteHostBase@@IEAAJPEBGPEAUIShellItem@@PEAUHWND__@@0AEBUTileVerb@TileVerbs@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIGridSQMRecorder@@PEAUIUnknown@@@Z @ 0x1802A8504 (-_InvokeVerbOnItem@CTileExecuteHostBase@@IEAAJPEBGPEAUIShellItem@@PEAUHWND__@@0AEBUTileVerb@Tile.c)
 */

__int64 __fastcall CTileHost::OnExecute(
        CTileHost *this,
        HWND a2,
        const unsigned __int16 *a3,
        struct IShellItem *a4,
        const struct TileVerbs::TileVerb *a5)
{
  CTileHost *v6; // rbx
  __int64 *MostRecent; // rax
  volatile int *v10; // rdx
  CEdgeUiInput *v12; // [rsp+60h] [rbp+8h] BYREF

  v6 = this;
  MostRecent = CMiniUnknownQueue::GetMostRecent((__int64 *)this + 35, (__int64 *)&v12);
  LODWORD(v6) = CTileExecuteHostBase::_InvokeVerbOnItem(
                  (char *)v6 + 56,
                  a3,
                  a4,
                  a2,
                  &pszStr1,
                  a5,
                  0,
                  *((_QWORD *)v6 + 24),
                  *MostRecent);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12, v10);
  return (unsigned int)v6;
}
