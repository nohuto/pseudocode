/*
 * XREFs of WmiVerifierCopyEvent
 * Callers:
 *     VerifierIoWMIWriteEvent
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

PVOID __fastcall WmiVerifierCopyEvent(unsigned int *Src)
{
  unsigned int v1; // esi
  PVOID Pool2; // rax
  PVOID v4; // rbx

  v1 = *Src;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *Src, 'pimW');
  v4 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, Src, v1);
  }
  return v4;
}
