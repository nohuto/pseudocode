/*
 * XREFs of TtDestroyTable @ 0x1C00A2908
 * Callers:
 *     IppCreateInterface @ 0x1C0088120 (IppCreateInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C00A2740 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppCleanupNextHeaderProcessor @ 0x1C0162150 (IppCleanupNextHeaderProcessor.c)
 *     IppUninitializeIprLockedSet @ 0x1C0163C4C (IppUninitializeIprLockedSet.c)
 *     IppUninitializeMfeSet @ 0x1C0169DEC (IppUninitializeMfeSet.c)
 * Callees:
 *     <none>
 */

void __fastcall TtDestroyTable(void *a1)
{
  RtlCleanupTimerWheel(a1);
  ExFreePoolWithTag(a1, 0);
}
