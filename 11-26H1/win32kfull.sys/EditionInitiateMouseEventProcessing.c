/*
 * XREFs of EditionInitiateMouseEventProcessing
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxUserBeep@@YAHKK_N@Z
 *     WakeRIT
 */

__int64 __fastcall EditionInitiateMouseEventProcessing(int a1, int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // edx
  __int64 v9; // r8

  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 19936) )
  {
    EtwTraceWakeMIT(1LL);
    result = WakeMIT(1LL);
  }
  else
  {
    EtwTraceWakeRIT(1LL);
    result = WakeRIT(1u, v8, v9);
  }
  if ( a1 )
  {
    LOBYTE(v6) = a2 == 0;
    return xxxUserBeep(440LL, 125LL, v6, v7);
  }
  return result;
}
