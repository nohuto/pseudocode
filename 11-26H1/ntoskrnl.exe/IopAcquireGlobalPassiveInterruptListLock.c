/*
 * XREFs of IopAcquireGlobalPassiveInterruptListLock
 * Callers:
 *     IopInsertPassiveInterruptBlock
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall IopAcquireGlobalPassiveInterruptListLock(unsigned __int8 *a1)
{
  unsigned __int8 CurrentIrql; // r11

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  *a1 = CurrentIrql;
  KeAcquireSpinLockAtDpcLevel(&PassiveInterruptListLock);
}
