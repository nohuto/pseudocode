/*
 * XREFs of TtDestroyTable @ 0x1400CE7B4
 * Callers:
 *     IppCreateInterface @ 0x1400CD068 (IppCreateInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1400CE490 (IppCleanupInterfaceWorkerRoutine.c)
 *     Ipv6pUninitializeRouterContext @ 0x14014F520 (Ipv6pUninitializeRouterContext.c)
 *     Ipv6pInitializeRouterContext @ 0x14014F6B0 (Ipv6pInitializeRouterContext.c)
 *     IppUninitializeIprLockedSet @ 0x140190344 (IppUninitializeIprLockedSet.c)
 *     IppCleanupNextHeaderProcessor @ 0x140190600 (IppCleanupNextHeaderProcessor.c)
 *     IppUninitializeMfeSet @ 0x1401965BC (IppUninitializeMfeSet.c)
 * Callees:
 *     <none>
 */

void __fastcall TtDestroyTable(PVOID P)
{
  RtlCleanupTimerWheel();
  ExFreePoolWithTag(P, 0);
}
