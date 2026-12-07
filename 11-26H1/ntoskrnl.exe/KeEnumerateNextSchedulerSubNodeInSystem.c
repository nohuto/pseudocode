/*
 * XREFs of KeEnumerateNextSchedulerSubNodeInSystem
 * Callers:
 *     KeConfigureHeteroProcessors
 *     KiConfigureAllSchedulingInformation
 *     KiConfigureCooperativeIdleSearchContextTargets
 *     KiGetNextClockOwner
 *     PoAllProcessorsDeepIdle
 * Callees:
 *     KeEnumerateNextNodeInSystem
 */

__int64 __fastcall KeEnumerateNextSchedulerSubNodeInSystem(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  while ( 1 )
  {
    v4 = *(unsigned int *)(a1 + 16);
    if ( (unsigned int)v4 < *(_DWORD *)(*(_QWORD *)(a1 + 8) + 48LL) )
    {
      break;
    }
    if ( (int)KeEnumerateNextNodeInSystem((unsigned __int16 *)a1, &v7) < 0 )
    {
      return 2147483674LL;
    }
    *(_QWORD *)(a1 + 8) = v7;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL) + 8 * v4);
  *(_DWORD *)(a1 + 16) = v4 + 1;
  if ( !v5 )
  {
    return 2147483674LL;
  }
  *a2 = v5;
  return 0LL;
}
