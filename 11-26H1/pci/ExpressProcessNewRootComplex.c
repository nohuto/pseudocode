/*
 * XREFs of ExpressProcessNewRootComplex @ 0x140089200
 * Callers:
 *     PciProcessNewRootBus @ 0x1400892D4 (PciProcessNewRootBus.c)
 *     ExpressUpdatePortLineage @ 0x1400A9238 (ExpressUpdatePortLineage.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressProcessNewRootComplex(__int64 a1)
{
  __int64 Pool2; // rbx

  Pool2 = ExAllocatePool2(64LL, 56LL, 1114202960LL);
  if ( !Pool2 )
    return 3221225626LL;
  *(_QWORD *)Pool2 = *(_QWORD *)(*(_QWORD *)(a1 + 168) + 16LL);
  KeInitializeEvent((PRKEVENT)(Pool2 + 32), SynchronizationEvent, 1u);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
  *(_QWORD *)(*(_QWORD *)(a1 + 168) + 24LL) = Pool2;
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
