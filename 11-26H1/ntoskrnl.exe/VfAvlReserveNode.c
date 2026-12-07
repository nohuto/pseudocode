/*
 * XREFs of VfAvlReserveNode
 * Callers:
 *     VerifierIoInitializeRemoveLockEx
 *     VfLookasideAdd
 *     VfTargetDriversAdd
 *     VfTrackResource
 *     ViDevObjAdd
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 */

char *__fastcall VfAvlReserveNode(__int64 *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // eax
  _QWORD *Pool2; // rax
  char *v8; // rcx

  v3 = *((_DWORD *)a1 + 7);
  if ( v3 == 1 )
  {
    Pool2 = ExAllocateFromNPagedLookasideList((PPAGED_LOOKASIDE_LIST)&ViAvlNodeLookaside);
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v3, 'TAfV');
  }
  if ( !Pool2 )
  {
    return 0LL;
  }
  v8 = (char *)(Pool2 + 4);
  Pool2[4] = a2;
  if ( !a3 )
  {
    a3 = *a1;
  }
  Pool2[5] = a3;
  return v8;
}
