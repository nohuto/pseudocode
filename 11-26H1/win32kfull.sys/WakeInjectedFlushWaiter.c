/*
 * XREFs of ?WakeInjectedFlushWaiter@@YAXXZ
 * Callers:
 *     EditionForegroundQAccessibleToMouseProducer
 * Callees:
 *     <none>
 */

void __fastcall WakeInjectedFlushWaiter(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 UserSessionState; // rax

  if ( (unsigned __int8)IsInputThread(a1, a2, a3) )
  {
    if ( *(_BYTE *)(W32GetUserSessionState(v4, v3, v5) + 20400) )
    {
      UserSessionState = W32GetUserSessionState(v7, v6, v8);
      KeSetEvent(*(PRKEVENT *)(UserSessionState + 20424), 1, 0);
    }
  }
}
