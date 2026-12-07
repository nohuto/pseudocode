/*
 * XREFs of RaidAddEnclosureIdMapping
 * Callers:
 *     RaidLoadEnclosureIdMappings
 *     ShimGetMsftId
 * Callees:
 *     memmove
 *     RaidAllocatePool
 */

__int64 __fastcall RaidAddEnclosureIdMapping(void *Src, size_t Size, _OWORD *a3)
{
  unsigned int v3; // edi
  SIZE_T v4; // rsi
  _QWORD *Pool; // rbx
  PVOID v8; // rax
  _QWORD *v9; // rax

  v3 = 0;
  v4 = (unsigned int)Size;
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x28uLL, 0x48536152u, 0LL);
  if ( !Pool )
  {
    return (unsigned int)-1073741670;
  }
  v8 = RaidAllocatePool(POOL_FLAG_NON_PAGED, v4, 0x48536152u, 0LL);
  Pool[2] = v8;
  if ( !v8 )
  {
    ExFreePoolWithTag(Pool, 'HSaR');
    return (unsigned int)-1073741670;
  }
  Pool[1] = Pool;
  *Pool = Pool;
  memmove(v8, Src, v4);
  *(_OWORD *)(Pool + 3) = *a3;
  v9 = (_QWORD *)qword_140178458;
  if ( *(PVOID **)qword_140178458 != &EnclosureIdList )
  {
    __fastfail(3u);
  }
  *Pool = &EnclosureIdList;
  Pool[1] = v9;
  *v9 = Pool;
  qword_140178458 = (__int64)Pool;
  return v3;
}
