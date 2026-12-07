/*
 * XREFs of KiGenericCallDpcInitiatorDpc
 * Callers:
 *     <none>
 * Callees:
 *     KeSignalGate
 *     KiInitiateGenericCallDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiGenericCallDpcInitiatorDpc(__int64 a1, _QWORD *a2)
{
  struct _KPRCB *CurrentPrcb; // rdi
  int DpcWatchdogCount; // esi
  unsigned __int8 CurrentIrql; // bl

  CurrentPrcb = KeGetCurrentPrcb();
  DpcWatchdogCount = CurrentPrcb->DpcWatchdogCount;
  KiInitiateGenericCallDpc((__int64)CurrentPrcb, a2);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 13 )
  {
    __writecr8(0xDuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 13);
  }
  if ( DpcWatchdogCount < CurrentPrcb->DpcWatchdogCount )
  {
    CurrentPrcb->DpcWatchdogCount = DpcWatchdogCount;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return KeSignalGate((__int64)(a2 + 10), 0);
}
