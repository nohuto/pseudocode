/*
 * XREFs of PdoIdleAcquireLock @ 0x14000C1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PdoIdleAcquireLock(PIO_CSQ Csq, PKIRQL Irql)
{
  *Irql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Csq[1].CsqCompleteCanceledIrp + 87);
}
