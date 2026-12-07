/*
 * XREFs of StorInitOutstandingRequestBitmap
 * Callers:
 *     NvmeControllerInitializeAdminQueue
 *     NvmeControllerIoQueuesInitialize
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall StorInitOutstandingRequestBitmap(__int64 a1)
{
  unsigned int v1; // r14d
  ULONG RecommendedSharedDataAlignment; // esi
  ULONG v5; // ebx
  ULONG v6; // eax
  int v7; // ecx
  PVOID Pool; // rax

  v1 = *(_DWORD *)(a1 + 124);
  if ( !v1 )
  {
    return 3221225485LL;
  }
  RecommendedSharedDataAlignment = KeGetRecommendedSharedDataAlignment();
  v5 = KeGetRecommendedSharedDataAlignment();
  v6 = KeGetRecommendedSharedDataAlignment();
  v7 = (v1 >> 3) + 1;
  if ( (v1 & 7) == 0 )
  {
    v7 = v1 >> 3;
  }
  Pool = RaidAllocatePool(
           POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
           RecommendedSharedDataAlignment * ((v7 + v6 - 1) / v5),
           0x52426152u,
           *(void **)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 128LL) + 8LL));
  *(_QWORD *)(a1 + 80) = Pool;
  return Pool == 0LL ? 0xC000009A : 0;
}
