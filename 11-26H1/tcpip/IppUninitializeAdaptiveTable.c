/*
 * XREFs of IppUninitializeAdaptiveTable @ 0x1400CE78C
 * Callers:
 *     IppCreateInterface @ 0x1400CD068 (IppCreateInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1400CE490 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x14018FCA0 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppCreateCompartment @ 0x14018FD8C (IppCreateCompartment.c)
 * Callees:
 *     <none>
 */

void __fastcall IppUninitializeAdaptiveTable(__int64 a1)
{
  if ( !*(_QWORD *)(a1 + 8) )
    ExFreePoolWithTag(*(PVOID *)a1, 0);
}
