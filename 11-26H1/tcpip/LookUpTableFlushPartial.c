/*
 * XREFs of LookUpTableFlushPartial @ 0x140265794
 * Callers:
 *     TlgAggregateFlushTimerCallback @ 0x140265744 (TlgAggregateFlushTimerCallback.c)
 *     ?TlgAggregateInternalRegisteredProviderEtwCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x140265800 (-TlgAggregateInternalRegisteredProviderEtwCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIP.c)
 * Callees:
 *     FlushLookUpTableBucket @ 0x14011B5B8 (FlushLookUpTableBucket.c)
 *     UpdateInternalStatsOnFlush @ 0x140265C00 (UpdateInternalStatsOnFlush.c)
 */

void __fastcall LookUpTableFlushPartial(__int64 a1)
{
  unsigned int v2; // ebp
  unsigned int v3; // esi
  unsigned int v4; // edi

  if ( *(_DWORD *)(a1 + 256) )
  {
    v2 = *(_DWORD *)(a1 + 260);
    v3 = 0;
    v4 = v2;
    do
    {
      if ( *(_QWORD *)(a1 + 8LL * v4) )
        v3 += FlushLookUpTableBucket(a1, v4);
      v4 = ((_BYTE)v4 + 1) & 0x1F;
    }
    while ( v4 != v2 && v3 < 0x10 );
    *(_DWORD *)(a1 + 260) = v4;
    UpdateInternalStatsOnFlush(a1, v3);
  }
}
