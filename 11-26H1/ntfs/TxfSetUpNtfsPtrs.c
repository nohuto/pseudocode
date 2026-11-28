/*
 * XREFs of TxfSetUpNtfsPtrs @ 0x140160530
 * Callers:
 *     TxfInsertNamesIntoParentIsoTree @ 0x14016FDE4 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     TxfMoveAttrInternal @ 0x14026FDCC (TxfMoveAttrInternal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     TxfCreateTxfFcb @ 0x1401601E0 (TxfCreateTxfFcb.c)
 *     TxfAllocateTxfScb @ 0x1402225E4 (TxfAllocateTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfSetUpNtfsPtrs(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r14
  __int64 v7; // rbx
  PVOID *v8; // r15
  __int64 v9; // rbx
  unsigned int v10; // r15d
  __int64 TxfScb; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx

  v3 = a1 + 528;
  if ( !*(_QWORD *)(a1 + 528) )
  {
    v7 = *(_QWORD *)(a1 + 184);
    if ( !*(_QWORD *)(v7 + 328) )
    {
      *(_QWORD *)(v7 + 328) = TxfCreateTxfFcb(
                                *(_QWORD *)(v7 + 96),
                                *(_QWORD *)(v7 + 320),
                                (_QWORD *)(v7 + 8),
                                *(_WORD *)(v7 + 4) & 0x400,
                                0,
                                a3);
      v3 = a1 + 528;
    }
    v8 = (PVOID *)(v7 + 320);
    v9 = *(_QWORD *)(v7 + 328);
    if ( v9 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 136), 1u);
      if ( !*v8 )
      {
        v12 = *(_QWORD *)(v9 + 40);
        if ( v12 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v12 + 64));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v9 + 40) + 36LL));
          if ( *v8 )
          {
            _InterlockedDecrement((volatile signed __int32 *)*v8 + 9);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v8 + 16, 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*v8);
          }
          v3 = a1 + 528;
          *v8 = *(PVOID *)(v9 + 40);
        }
      }
      if ( a2 )
      {
        *(_QWORD *)(a1 + 528) = a2;
        ++*(_DWORD *)(a2 + 28);
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v9 + 136));
        v10 = *(_DWORD *)(a1 + 256);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 136), 1u);
        TxfScb = *(_QWORD *)(v9 + 32);
        if ( TxfScb )
        {
          while ( v10 != *(_DWORD *)(TxfScb + 4)
               || (*(_DWORD *)(TxfScb + 24) & 6) != 0
               || *(_WORD *)(TxfScb + 8) != *(_WORD *)(a1 + 264)
               || memcmp(*(const void **)(TxfScb + 16), *(const void **)(a1 + 272), *(unsigned __int16 *)(TxfScb + 8)) )
          {
            TxfScb = *(_QWORD *)(TxfScb + 72);
            if ( !TxfScb )
              goto LABEL_9;
          }
          ++*(_DWORD *)(TxfScb + 28);
        }
        else
        {
LABEL_9:
          if ( !a3 )
          {
            TxfScb = TxfAllocateTxfScb(v9, v10, a1 + 264);
            if ( !TxfScb )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v9 + 136));
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x284E38u);
              ExRaiseStatus(-1073741670);
            }
          }
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v9 + 136));
        *(_QWORD *)(a1 + 528) = TxfScb;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 136), 1u);
        v3 = a1 + 528;
      }
      if ( *(_DWORD *)(a1 + 256) == 128 )
      {
        v13 = *(_QWORD *)(a1 + 528);
        if ( v13 )
        {
          if ( (*(_DWORD *)(v9 + 4) & 0x100) != 0 )
          {
            *(_DWORD *)(v13 + 24) |= 1u;
            v3 = a1 + 528;
          }
          if ( (*(_DWORD *)(*(_QWORD *)v3 + 24LL) & 6) != 0 )
            *(_DWORD *)(a1 + 512) |= 0x200000u;
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v9 + 136));
    }
  }
}
