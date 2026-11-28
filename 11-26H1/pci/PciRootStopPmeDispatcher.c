/*
 * XREFs of PciRootStopPmeDispatcher @ 0x1400898D8
 * Callers:
 *     PciDestroyRootBus @ 0x14003A58C (PciDestroyRootBus.c)
 *     PciRootInitializePmeDispatcher @ 0x1400894A8 (PciRootInitializePmeDispatcher.c)
 * Callees:
 *     <none>
 */

LONG_PTR __fastcall PciRootStopPmeDispatcher(__int64 a1)
{
  LONG_PTR result; // rax

  if ( *(_QWORD *)(a1 + 720) )
  {
    KeSetEvent((PRKEVENT)(a1 + 528), 0, 0);
    KeWaitForSingleObject(*(PVOID *)(a1 + 720), Executive, 0, 0, 0LL);
    result = ObfDereferenceObject(*(PVOID *)(a1 + 720));
    *(_QWORD *)(a1 + 720) = 0LL;
  }
  return result;
}
