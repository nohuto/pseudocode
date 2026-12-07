/*
 * XREFs of KiAcquireSecondaryInterruptConnectLock
 * Callers:
 *     KiConnectSecondaryInterrupt
 *     KiDisconnectInterruptCommon
 *     KiDisconnectSecondaryInterrupt
 *     KiMaskSecondaryInterruptInternal
 *     KiUnmaskSecondaryInterruptInternal
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall KiAcquireSecondaryInterruptConnectLock(PKSPIN_LOCK SpinLock, unsigned __int8 *a2)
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
  *a2 = CurrentIrql;
  KeAcquireSpinLockAtDpcLevel(SpinLock);
}
