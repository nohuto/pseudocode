/*
 * XREFs of KiRcuCheckQuiescentForIdle
 * Callers:
 *     KiRcuStartGracePeriodEnumCallback
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRcuReportQuiescentState
 */

__int64 __fastcall KiRcuCheckQuiescentForIdle(unsigned __int64 *a1)
{
  __int64 v2; // rsi
  unsigned __int8 CurrentIrql; // bl
  __int64 v5; // rdx
  unsigned int v6; // edi

  v2 = qword_140F16428;
  if ( *(char *)(a1[2] + 14695) <= 0 )
  {
    return 0LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v6 = KiRcuReportQuiescentState(a1, v2, 1);
  if ( KiIrqlFlags )
  {
    LOBYTE(v5) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
  }
  __writecr8(CurrentIrql);
  return v6;
}
