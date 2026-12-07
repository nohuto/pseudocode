/*
 * XREFs of IopFindPassiveInterruptBlock
 * Callers:
 *     IopAllocatePassiveInterruptBlock
 *     IopDestroyPassiveInterruptBlock
 *     IoProcessPassiveInterrupts
 * Callees:
 *     IopFindPassiveInterruptBlockLocked
 *     IopReleaseGlobalPassiveInterruptListLock
 *     KeAcquireSpinLockAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall IopFindPassiveInterruptBlock(int a1)
{
  unsigned __int8 CurrentIrql; // di
  __int64 PassiveInterruptBlockLocked; // rbx

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  KeAcquireSpinLockAtDpcLevel(&PassiveInterruptListLock);
  PassiveInterruptBlockLocked = IopFindPassiveInterruptBlockLocked(a1);
  IopReleaseGlobalPassiveInterruptListLock(CurrentIrql);
  return PassiveInterruptBlockLocked;
}
