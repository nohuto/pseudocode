/*
 * XREFs of NtUserGetForegroundWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

HWND NtUserGetForegroundWindow(void)
{
  int v0; // edx
  int v1; // ecx
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  HWND v6; // rdi
  struct tagTHREADINFO *v7; // rbx
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9

  EnterSharedCrit(0LL, 1LL);
  v6 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v1, v0, v2) + 20056) )
  {
    v4 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 20056);
    if ( *(_QWORD *)(v4 + 144) )
    {
      v7 = PtiCurrent();
      v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 20056) + 144LL) + 24LL);
      if ( *((_QWORD *)v7 + 61) == v4 )
      {
        UserSessionState = W32GetUserSessionState(v4, v3, v11);
        v6 = *(HWND *)CoreWindowProp::GetCompositeAppFrameWindowOrSelf(
                        *(const struct tagWND **)(*(_QWORD *)(UserSessionState + 20056) + 144LL),
                        v14,
                        v15,
                        v16);
      }
    }
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v6;
}
