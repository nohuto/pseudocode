/*
 * XREFs of ?OnExecute@CFileSystemTileHost@@UEAAJPEAUHWND__@@PEBGPEAUIShellItem@@AEBUTileVerb@TileVerbs@@@Z @ 0x1802A5FC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateActivationTask@CTileExecuteHostBase@@IEAAJQEAUHMONITOR__@@W4VERBID@TileVerbs@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIShellItem@@PEBG4@Z @ 0x1802A8268 (-_CreateActivationTask@CTileExecuteHostBase@@IEAAJQEAUHMONITOR__@@W4VERBID@TileVerbs@@W4GRID_TIL.c)
 *     ?_SwitchToDesktop@CTileExecuteHostBase@@IEAAJPEBUtagPOINT@@PEAUIUnknown@@@Z @ 0x1802A8BA0 (-_SwitchToDesktop@CTileExecuteHostBase@@IEAAJPEBUtagPOINT@@PEAUIUnknown@@@Z.c)
 */

int __fastcall CFileSystemTileHost::OnExecute(
        CFileSystemTileHost *this,
        HWND a2,
        const unsigned __int16 *a3,
        struct IShellItem *a4,
        const struct TileVerbs::TileVerb *a5)
{
  int result; // eax
  CTileExecuteHostBase *v9; // rcx
  HMONITOR v10; // rax
  struct tagPOINT v11; // [rsp+40h] [rbp-30h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-20h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)this + 24) + 320LL))(*((_QWORD *)this + 24), &hWnd);
  if ( result >= 0 )
  {
    v11.x = 0;
    v11.y = 0;
    if ( GetWindowRect(hWnd, &Rect) )
    {
      v11.x = Rect.left;
      v11.y = Rect.top;
    }
    result = CTileExecuteHostBase::_SwitchToDesktop(v9, &v11, *((struct IUnknown **)this + 10));
    if ( result >= 0 )
    {
      v10 = MonitorFromWindow(hWnd, 1u);
      return CTileExecuteHostBase::_CreateActivationTask(
               (char *)this + 104,
               v10,
               *(unsigned int *)a5,
               0LL,
               a4,
               a3,
               &pszStr1);
    }
  }
  return result;
}
