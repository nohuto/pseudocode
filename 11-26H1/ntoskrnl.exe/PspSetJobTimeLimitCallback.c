/*
 * XREFs of PspSetJobTimeLimitCallback
 * Callers:
 *     <none>
 * Callees:
 *     PsQueryRuntimeProcess
 */

__int64 __fastcall PspSetJobTimeLimitCallback(__int64 a1, _QWORD *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int v4; // eax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(_DWORD *)(a1 + 496);
  v7 = 0LL;
  if ( (v4 & 2) == 0 )
  {
    PsQueryRuntimeProcess((_QWORD *)a1, &v7, a3, a4);
    *a2 += v7 * KeMaximumIncrement;
  }
  return 0LL;
}
