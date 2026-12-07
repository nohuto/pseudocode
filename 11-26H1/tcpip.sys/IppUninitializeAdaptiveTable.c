/*
 * XREFs of IppUninitializeAdaptiveTable
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine
 *     IppCleanupInterfaceWorkerRoutine
 *     IppCreateCompartment
 *     IppCreateInterface
 * Callees:
 *     <none>
 */

void __fastcall IppUninitializeAdaptiveTable(__int64 a1)
{
  if ( !*(_QWORD *)(a1 + 8) )
  {
    ExFreePoolWithTag(*(PVOID *)a1, 0);
  }
}
