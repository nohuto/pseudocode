/*
 * XREFs of MiActivateBetterZeroEngine
 * Callers:
 *     MiReduceZeroingThreads
 * Callees:
 *     MiDecrementZeroEngineThread
 *     MiWakeZeroingThreads
 */

__int64 __fastcall MiActivateBetterZeroEngine(__int64 a1)
{
  __int64 v1; // rbx
  _DWORD *v3; // rcx
  unsigned int v5; // esi

  v1 = *(_QWORD *)(a1 + 80);
  v3 = *(_DWORD **)(v1 + 136);
  if ( !v3[59] || v3[61] >= v3[60] )
  {
    return 0LL;
  }
  v5 = MiWakeZeroingThreads((__int64)v3, 1, 0);
  if ( v5 )
  {
    ++*(_DWORD *)(v1 + 224);
    MiDecrementZeroEngineThread(a1);
  }
  return v5;
}
