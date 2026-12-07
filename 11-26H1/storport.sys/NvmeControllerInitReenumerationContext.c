/*
 * XREFs of NvmeControllerInitReenumerationContext
 * Callers:
 *     NvmeControllerStartReenumeration
 * Callees:
 *     NvmeControllerDeleteReenumerationContext
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeControllerInitReenumerationContext(__int64 a1)
{
  unsigned int v1; // edi
  _QWORD *Pool; // rax
  __int64 v5; // rbx

  v1 = 0;
  if ( *(_QWORD *)(a1 + 1656) )
  {
    return 0LL;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x38uLL, 0x74456152u, *(void **)(*(_QWORD *)(a1 + 128) + 8LL));
  *(_QWORD *)(a1 + 1656) = Pool;
  if ( !Pool
    || (Pool[6] = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x1000uLL, 0x74456152u, *(void **)(*(_QWORD *)(a1 + 128) + 8LL)),
        !*(_QWORD *)(*(_QWORD *)(a1 + 1656) + 48LL))
    || (v5 = *(_QWORD *)(a1 + 1656),
        *(_QWORD *)(v5 + 40) = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 128) + 8LL)),
        !*(_QWORD *)(*(_QWORD *)(a1 + 1656) + 40LL)) )
  {
    v1 = -1073741670;
    NvmeControllerDeleteReenumerationContext(a1);
  }
  return v1;
}
