/*
 * XREFs of KiDpcWatchdogCounterReset
 * Callers:
 *     KeAccumulateTicks
 *     KiDpcWatchdog
 * Callees:
 *     EtwTraceCumulativeDpcSoftTimeout
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiDpcWatchdogCounterReset(struct _KPRCB *a1)
{
  unsigned __int8 CurrentIrql; // bl
  signed int CumulativeDpcSoftTimeLimitTicks; // r9d
  int DpcWatchdogCount; // r8d
  __int64 result; // rax

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 13 )
  {
    __writecr8(0xDuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 13);
  }
  CumulativeDpcSoftTimeLimitTicks = a1->CumulativeDpcSoftTimeLimitTicks;
  if ( CumulativeDpcSoftTimeLimitTicks )
  {
    DpcWatchdogCount = a1->DpcWatchdogCount;
    if ( DpcWatchdogCount >= CumulativeDpcSoftTimeLimitTicks )
    {
      EtwTraceCumulativeDpcSoftTimeout(
        (__int64)a1->CurrentThread,
        (__int64)a1,
        DpcWatchdogCount,
        CumulativeDpcSoftTimeLimitTicks);
    }
  }
  a1->DpcWatchdogCount = 0;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
