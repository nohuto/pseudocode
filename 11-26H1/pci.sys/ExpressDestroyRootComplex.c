/*
 * XREFs of ExpressDestroyRootComplex
 * Callers:
 *     PciDestroyRootBus
 * Callees:
 *     <none>
 */

void __fastcall ExpressDestroyRootComplex(char *P)
{
  KeEnterCriticalRegion();
  KeWaitForSingleObject(P + 32, Executive, 0, 0, 0LL);
  KeSetEvent((PRKEVENT)(P + 32), 0, 0);
  KeLeaveCriticalRegion();
  ExFreePoolWithTag(P, 'BicP');
}
