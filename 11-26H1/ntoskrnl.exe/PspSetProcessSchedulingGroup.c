/*
 * XREFs of PspSetProcessSchedulingGroup
 * Callers:
 *     PspApplyJobChainLimitsToProcess
 *     PspSetCpuRateControlJobPostCallback
 * Callees:
 *     KeSetProcessSchedulingGroup
 */

_KSCHEDULING_GROUP *__fastcall PspSetProcessSchedulingGroup(__int64 a1, _KSCHEDULING_GROUP *a2)
{
  int v4; // esi
  _KSCHEDULING_GROUP *result; // rax

  v4 = *(_DWORD *)(a1 + 500) & 8;
  if ( !v4 || !a2 )
  {
    KeSetProcessSchedulingGroup((PRKPROCESS)a1, a2);
  }
  result = (_KSCHEDULING_GROUP *)(*(_DWORD *)(a1 + 500) & 8);
  if ( v4 != (_DWORD)result )
  {
    if ( a2 )
    {
      return KeSetProcessSchedulingGroup((PRKPROCESS)a1, 0LL);
    }
  }
  return result;
}
