/*
 * XREFs of ?WaitForWinstaRundown@@YAXPEAU_KEVENT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WaitForWinstaRundown(_KEVENT *StartContext, int a2, __int64 a3)
{
  _EX_RUNDOWN_REF *UserSessionState; // rax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  _EX_RUNDOWN_REF *v7; // rax

  if ( StartContext )
  {
    KeSetEvent(StartContext, 1, 0);
  }
  UserSessionState = (_EX_RUNDOWN_REF *)W32GetUserSessionState((_DWORD)StartContext, a2, a3);
  ExWaitForRundownProtectionRelease(UserSessionState + 8082);
  v7 = (_EX_RUNDOWN_REF *)W32GetUserSessionState(v5, v4, v6);
  ExRundownCompleted(v7 + 8082);
}
