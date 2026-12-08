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
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  HWND v4; // rdi
  struct tagTHREADINFO *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx

  EnterSharedCrit(0LL, 1LL);
  v4 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v1, v0) + 20056) )
  {
    v3 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20056);
    if ( *(_QWORD *)(v3 + 144) )
    {
      v5 = PtiCurrent();
      v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6) + 20056) + 144LL) + 24LL);
      if ( *((_QWORD *)v5 + 61) == v3 )
      {
        UserSessionState = W32GetUserSessionState(v3, v2);
        v4 = *(HWND *)CoreWindowProp::GetCompositeAppFrameWindowOrSelf(
                        *(const struct tagWND **)(*(_QWORD *)(UserSessionState + 20056) + 144LL),
                        v10);
      }
    }
  }
  UserSessionSwitchLeaveCrit(v3, v2);
  return v4;
}
