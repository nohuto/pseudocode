/*
 * XREFs of ?_TryRestoreForegroundToLauncher@UserTileFlyout@@AEAAXXZ @ 0x18030F824
 * Callers:
 *     ?_LockPC@UserTileFlyout@@AEAAXXZ @ 0x18030F494 (-_LockPC@UserTileFlyout@@AEAAXXZ.c)
 *     ?_SwitchAccount@UserTileFlyout@@AEAAXXZ @ 0x18030F76C (-_SwitchAccount@UserTileFlyout@@AEAAXXZ.c)
 *     ?_SwitchToUser@UserTileFlyout@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18030F7D0 (-_SwitchToUser@UserTileFlyout@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall UserTileFlyout::_TryRestoreForegroundToLauncher(UserTileFlyout *this)
{
  __int64 v1; // rdi
  IUnknown *v3; // rcx
  int v4; // [rsp+30h] [rbp+8h] BYREF
  HWND phwnd; // [rsp+38h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 28);
  if ( v1 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v1 + 80LL))(v1, &v4) >= 0 && v4 )
  {
    v3 = (IUnknown *)*((_QWORD *)this + 28);
    phwnd = 0LL;
    if ( IUnknown_GetWindow(v3, &phwnd) >= 0 )
      SetForegroundWindow(phwnd);
  }
}
