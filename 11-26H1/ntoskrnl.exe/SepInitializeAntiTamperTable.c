/*
 * XREFs of SepInitializeAntiTamperTable
 * Callers:
 *     SepSetTokenAntiTamperEntry
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 *     RtlDeleteHashTable
 *     RtlpCreateHashTable
 */

__int64 __fastcall SepInitializeAntiTamperTable(__int64 a1)
{
  PRTL_DYNAMIC_HASH_TABLE *v1; // rbx
  PVOID Pool2; // rax
  unsigned int v5; // ebx

  v1 = (PRTL_DYNAMIC_HASH_TABLE *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( !RtlpCreateHashTable((PVOID *)(a1 + 24), 0x80u, 0, 0) )
  {
    return 3221225626LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x80uLL, 'sLeS');
  if ( Pool2 )
  {
    v5 = 0;
    *(_DWORD *)(a1 + 8) = 1024;
    *(_QWORD *)(a1 + 16) = Pool2;
    memset_0(Pool2, 0, 0x80uLL);
    *(_BYTE *)(a1 + 32) = 1;
  }
  else
  {
    RtlDeleteHashTable(*v1);
    *v1 = 0LL;
    return (unsigned int)-1073741670;
  }
  return v5;
}
