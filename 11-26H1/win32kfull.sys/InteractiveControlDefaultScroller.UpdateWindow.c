/*
 * XREFs of ?UpdateWindow@InteractiveControlDefaultScroller@@AEAAJPEAPEAUtagWND@@@Z
 * Callers:
 *     ?GenerateMessages@InteractiveControlDefaultScroller@@QEAAJPEAUtagINTERACTIVECTRL_INFO@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall InteractiveControlDefaultScroller::UpdateWindow(
        InteractiveControlDefaultScroller *this,
        struct tagWND **a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  struct tagWND *v5; // rcx

  UserSessionState = W32GetUserSessionState(this, a2);
  v5 = 0LL;
  if ( *(_QWORD *)(UserSessionState + 20056) )
  {
    v5 = *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(0LL, v4) + 20056) + 136LL);
  }
  *a2 = v5;
  return v5 == 0LL ? 0xC0000008 : 0;
}
