/*
 * XREFs of NtUserFrostCrashedWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxFrostCrashedWindow@@YAPEAUHWND__@@PEAUtagWND@@PEAU1@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserFrostCrashedWindow(__int64 a1, HWND a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  struct tagWND *v8; // rsi

  EnterSharedCrit(0LL, 1LL);
  v4 = ValidateHwnd(a1);
  v7 = 0LL;
  v8 = (struct tagWND *)v4;
  if ( v4 )
  {
    if ( !a2 || ValidateHwnd((__int64)a2) )
    {
      v7 = xxxFrostCrashedWindow(v8, a2);
    }
    else
    {
      UserSetLastError(1400);
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
