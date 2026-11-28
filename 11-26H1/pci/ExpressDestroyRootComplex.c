/*
 * XREFs of ExpressDestroyRootComplex @ 0x14008917C
 * Callers:
 *     PciDestroyRootBus @ 0x14003A58C (PciDestroyRootBus.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDestroyRootComplex(char *P)
{
  KeEnterCriticalRegion();
  KeWaitForSingleObject(P + 32, Executive, 0, 0, 0LL);
  KeSetEvent((PRKEVENT)(P + 32), 0, 0);
  KeLeaveCriticalRegion();
  ExFreePoolWithTag(P, 0x42696350u);
}
