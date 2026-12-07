/*
 * XREFs of KeWaitPhysicalFaultCompletion
 * Callers:
 *     HvlNotifyPageHeat
 * Callees:
 *     KiEpfDrainCompletionQueue
 *     KiEpfStart
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeWaitPhysicalFaultCompletion(unsigned __int64 a1)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v3; // rdx
  __int64 result; // rax

  ++dword_140F160BC;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  KiEpfDrainCompletionQueue();
  KiEpfStart(a1);
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
