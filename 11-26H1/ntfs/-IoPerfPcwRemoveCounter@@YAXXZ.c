/*
 * XREFs of ?IoPerfPcwRemoveCounter@@YAXXZ @ 0x14011E3FC
 * Callers:
 *     IoPerfPcwBucketizedPerfCounterSetCallback @ 0x14024B000 (IoPerfPcwBucketizedPerfCounterSetCallback.c)
 * Callees:
 *     ?IoPerfPcwFreeEntityInstances@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x140176254 (-IoPerfPcwFreeEntityInstances@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 */

void IoPerfPcwRemoveCounter(void)
{
  __int64 *i; // rbx
  void *v1; // rcx

  if ( _InterlockedExchangeAdd(&dword_140098AD0, 0xFFFFFFFF) == 1 )
  {
    ExAcquireResourceExclusiveLite(&stru_140098A30, 1u);
    for ( i = (__int64 *)qword_140098AA0; i != &qword_140098AA0; i = (__int64 *)*i )
      IoPerfPcwFreeEntityInstances((struct _IO_PERF_ENTITY_DATA *)(i - 15));
    dword_140098AC8 = 0;
    v1 = (void *)_InterlockedExchange64((volatile __int64 *)&Src, 0LL);
    if ( v1 )
      ExFreePoolWithTag(v1, 0);
    ExReleaseResourceLite(&stru_140098A30);
  }
}
