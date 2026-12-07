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

__int64 __fastcall KiDpcWatchdogCounterReset(__int64 a1)
{
  unsigned __int8 CurrentIrql; // bl
  int v3; // r9d
  int v4; // r8d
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
  v3 = *(_DWORD *)(a1 + 14680);
  if ( v3 )
  {
    v4 = *(_DWORD *)(a1 + 33836);
    if ( v4 >= v3 )
    {
      EtwTraceCumulativeDpcSoftTimeout(*(_QWORD *)(a1 + 8), a1, v4, v3);
    }
  }
  *(_DWORD *)(a1 + 33836) = 0;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
