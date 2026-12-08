/*
 * XREFs of ?WaitForWinstaRundown@@YAXPEAU_KEVENT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WaitForWinstaRundown(_KEVENT *StartContext, __int64 a2)
{
  _EX_RUNDOWN_REF *UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  _EX_RUNDOWN_REF *v5; // rax

  if ( StartContext )
  {
    KeSetEvent(StartContext, 1, 0);
  }
  UserSessionState = (_EX_RUNDOWN_REF *)W32GetUserSessionState(StartContext, a2);
  ExWaitForRundownProtectionRelease(UserSessionState + 8082);
  v5 = (_EX_RUNDOWN_REF *)W32GetUserSessionState(v4, v3);
  ExRundownCompleted(v5 + 8082);
}
