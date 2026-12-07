/*
 * XREFs of ExpressProcessNewRootComplex
 * Callers:
 *     ExpressUpdatePortLineage
 *     PciProcessNewRootBus
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressProcessNewRootComplex(__int64 a1)
{
  char *Pool2; // rbx

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'BicP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_QWORD *)Pool2 = *(_QWORD *)(*(_QWORD *)(a1 + 168) + 16LL);
  KeInitializeEvent((PRKEVENT)(Pool2 + 32), SynchronizationEvent, 1u);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  *(_QWORD *)(*(_QWORD *)(a1 + 168) + 24LL) = Pool2;
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
