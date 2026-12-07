/*
 * XREFs of NtUserInitializeTouchInjection
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckCurrentInjectionConfiguration@@YAXXZ
 *     _InitializeTouchInjectionWorker
 *     UserSetLastError
 */

__int64 __fastcall NtUserInitializeTouchInjection(unsigned int a1, int a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx

  v4 = *(_QWORD *)(EnterCrit(0LL, 0LL) + 456);
  if ( a1 - 1 > 0xFF || (unsigned int)(a2 - 1) > 2 )
  {
    v7 = 0;
    UserSetLastError(87);
  }
  else
  {
    CheckCurrentInjectionConfiguration();
    v7 = InitializeTouchInjectionWorker(a1, a2, v4);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
