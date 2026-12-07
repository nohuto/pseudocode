/*
 * XREFs of IoAcquireVpbSpinLock
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireQueuedSpinLock
 */

void __stdcall IoAcquireVpbSpinLock(PKIRQL Irql)
{
  *Irql = KeAcquireQueuedSpinLock(9uLL);
}
