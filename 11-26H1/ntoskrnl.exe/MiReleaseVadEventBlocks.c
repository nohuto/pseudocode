/*
 * XREFs of MiReleaseVadEventBlocks
 * Callers:
 *     MiAllocateNewSubAllocatedRegion
 *     MiCloneAncillaryVadInfo
 *     MiDataVadErrorCleanup
 *     MiDeleteNewlyCreatedPartialVads
 *     MiDeletePartialCloneVads
 *     MiInitializePartialVad
 *     MiMapViewOfImageSection
 *     MiRemoveVadCharges
 *     MiReserveUserMemory
 * Callees:
 *     MiDeleteVadEventBlock
 *     MiGetVadWakeList
 */

_BYTE *__fastcall MiReleaseVadEventBlocks(__int64 a1)
{
  _KPROCESS *Process; // rdi
  _BYTE *result; // rax
  _BYTE *v3; // rbx

  Process = KeGetCurrentThread()->ApcState.Process;
  result = (_BYTE *)MiGetVadWakeList(a1, -546);
  if ( result )
  {
    do
    {
      v3 = *(_BYTE **)result;
      MiDeleteVadEventBlock((ULONG_PTR)Process, result);
      result = v3;
    }
    while ( v3 );
  }
  return result;
}
