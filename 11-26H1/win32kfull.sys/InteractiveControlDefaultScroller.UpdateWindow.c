/*
 * XREFs of ?UpdateWindow@InteractiveControlDefaultScroller@@AEAAJPEAPEAUtagWND@@@Z
 * Callers:
 *     ?GenerateMessages@InteractiveControlDefaultScroller@@QEAAJPEAUtagINTERACTIVECTRL_INFO@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall InteractiveControlDefaultScroller::UpdateWindow(
        InteractiveControlDefaultScroller *this,
        struct tagWND **a2,
        __int64 a3)
{
  __int64 UserSessionState; // rax
  int v5; // edx
  __int64 v6; // r8
  struct tagWND *v7; // rcx

  UserSessionState = W32GetUserSessionState((_DWORD)this, (_DWORD)a2, a3);
  v7 = 0LL;
  if ( *(_QWORD *)(UserSessionState + 20056) )
  {
    v7 = *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(0, v5, v6) + 20056) + 136LL);
  }
  *a2 = v7;
  return v7 == 0LL ? 0xC0000008 : 0;
}
