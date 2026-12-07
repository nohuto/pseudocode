/*
 * XREFs of EtwTraceEndCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 *__fastcall EtwTraceEndCallback(__int64 a1, __int64 a2)
{
  __int64 *result; // rax
  __int64 v3; // rcx

  result = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v3 = 0LL;
  if ( result )
  {
    v3 = *result;
  }
  --*(_BYTE *)(v3 + 1480);
  return result;
}
