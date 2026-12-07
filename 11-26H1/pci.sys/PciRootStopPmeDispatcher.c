/*
 * XREFs of PciRootStopPmeDispatcher
 * Callers:
 *     PciDestroyRootBus
 *     PciRootInitializePmeDispatcher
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
