/*
 * XREFs of LookUpTableFlushPartial
 * Callers:
 *     ?TlgAggregateInternalFlushWorkItemRoutineKernelMode@@YAXPEAX@Z
 *     ?TlgAggregateInternalRegisteredProviderEtwCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callees:
 *     FlushLookUpTableBucket
 *     UpdateInternalStatsOnFlush
 */

void __fastcall LookUpTableFlushPartial(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned int v5; // ebp
  unsigned int v6; // esi
  unsigned int v7; // edi

  if ( *(_DWORD *)(a1 + 256) )
  {
    v5 = *(_DWORD *)(a1 + 260);
    v6 = 0;
    v7 = v5;
    do
    {
      if ( *(_QWORD *)(a1 + 8LL * v7) )
      {
        v6 += FlushLookUpTableBucket(a1, v7, a3, a4);
      }
      v7 = ((_BYTE)v7 + 1) & 0x1F;
    }
    while ( v7 != v5 && v6 < 0x10 );
    *(_DWORD *)(a1 + 260) = v7;
    UpdateInternalStatsOnFlush(a1, v6);
  }
}
