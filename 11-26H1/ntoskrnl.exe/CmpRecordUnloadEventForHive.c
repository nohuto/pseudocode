/*
 * XREFs of CmpRecordUnloadEventForHive
 * Callers:
 *     CmpFreezeHive
 *     CmpLinkHiveToMaster
 *     CmpResolveHiveLoadConflict
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     PsReferenceSiloContext
 */

__int64 __fastcall CmpRecordUnloadEventForHive(__int64 a1, void *a2)
{
  PVOID Pool2; // rdi
  __int64 v6; // rax
  __int64 v7; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)(*(_DWORD *)(a1 + 2928) + 1), 'vEmC');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v6 = *(unsigned int *)(a1 + 2928);
  if ( (_DWORD)v6 )
  {
    memmove(Pool2, *(const void **)(a1 + 2936), 8 * v6);
    ExFreePoolWithTag(*(PVOID *)(a1 + 2936), 0);
  }
  v7 = *(unsigned int *)(a1 + 2928);
  *(_QWORD *)(a1 + 2936) = Pool2;
  *((_QWORD *)Pool2 + v7) = a2;
  ++*(_DWORD *)(a1 + 2928);
  PsReferenceSiloContext(a2);
  return 0LL;
}
