/*
 * XREFs of VfSuspectDriversAllocateEntry
 * Callers:
 *     VfAddVerifierEntry
 *     VfSuspectDriversLoadCallback
 *     VfSuspectDriversParseRegistryString
 *     VfVolatileApplyDifVerification
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

_QWORD *__fastcall VfSuspectDriversAllocateEntry(const void **a1)
{
  unsigned __int16 v2; // dx
  _QWORD *Pool2; // rax
  _QWORD *v4; // rbx

  v2 = *(_WORD *)a1 + 4;
  if ( v2 < (unsigned __int16)(*(_WORD *)a1 + 2) )
  {
    v2 = -1;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v2 + 56LL, 'DSfV');
  v4 = Pool2;
  if ( Pool2 )
  {
    Pool2[2] = 0LL;
    Pool2[6] = Pool2 + 7;
    *((_WORD *)Pool2 + 20) = *(_WORD *)a1;
    *((_WORD *)Pool2 + 21) = *((_WORD *)a1 + 1);
    memmove(Pool2 + 7, a1[1], *(unsigned __int16 *)a1);
  }
  return v4;
}
