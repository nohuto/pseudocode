/*
 * XREFs of PopFxReleaseAcpiRefDevice
 * Callers:
 *     PopFxRegisterDeviceWorker
 * Callees:
 *     IoReleaseRemoveLockEx
 */

void __fastcall PopFxReleaseAcpiRefDevice(__int64 a1, void *a2)
{
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 312), a2, 0x20u);
}
