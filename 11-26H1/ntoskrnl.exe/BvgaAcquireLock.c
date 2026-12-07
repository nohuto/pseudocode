/*
 * XREFs of BvgaAcquireLock
 * Callers:
 *     BvgaBitBlt
 *     BvgaDisplayString
 *     BvgaEnableBootDriver
 *     BvgaNotifyDisplayOwnershipLost
 *     BvgaSolidColorFill
 *     BvgaUpdateProgressBar
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

void BvgaAcquireLock()
{
  unsigned __int8 CurrentIrql; // bl

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql <= 2u )
  {
    while ( BootDriverLock )
    {
      _mm_pause();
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
  }
  KeAcquireSpinLockAtDpcLevel(&BootDriverLock);
  BvgaOldIrql = CurrentIrql;
}
