/*
 * XREFs of StorpInitializeNvmePerNamespaceIoSizeDistribution
 * Callers:
 *     StorpInitializeNvmePerNamespacePerfTelemetry
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorpUninitializeNvmePerNamespaceIoSizeDistribution
 */

__int64 __fastcall StorpInitializeNvmePerNamespaceIoSizeDistribution(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rcx
  __int64 v6; // rbx

  v2 = 0;
  if ( (_DWORD)dword_140178104 && g_RaidNumberProcessors )
  {
    v3 = *(_QWORD *)(a1 + 608);
    if ( *(_QWORD *)(v3 + 16) )
    {
      memset_0(*(void **)(v3 + 16), 0, (unsigned int)dword_140178104);
    }
    else
    {
      v4 = *(_QWORD *)(a1 + 608);
      *(_QWORD *)(v4 + 16) = RaidAllocatePool(
                               POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                               (unsigned int)dword_140178104,
                               0x65546152u,
                               *(void **)(a1 + 8));
      if ( !*(_QWORD *)(*(_QWORD *)(a1 + 608) + 16LL) )
      {
        goto LABEL_9;
      }
    }
    v5 = *(void **)(*(_QWORD *)(a1 + 608) + 40LL);
    if ( v5 )
    {
      memset_0(v5, 0, (unsigned int)dword_1401780FC);
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 608);
      *(_QWORD *)(v6 + 40) = RaidAllocatePool(
                               POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                               (unsigned int)dword_1401780FC,
                               0x65546152u,
                               *(void **)(a1 + 8));
      if ( !*(_QWORD *)(*(_QWORD *)(a1 + 608) + 40LL) )
      {
LABEL_9:
        v2 = -1073741801;
        StorpUninitializeNvmePerNamespaceIoSizeDistribution(a1);
        return v2;
      }
    }
    *(_QWORD *)(a1 + 112) |= 0x100uLL;
  }
  return v2;
}
