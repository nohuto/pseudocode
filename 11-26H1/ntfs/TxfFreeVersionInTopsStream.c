/*
 * XREFs of TxfFreeVersionInTopsStream @ 0x140292470
 * Callers:
 *     TxfFreeAllTopsVersionsForTransactionAtRecovery @ 0x140105B00 (TxfFreeAllTopsVersionsForTransactionAtRecovery.c)
 *     TxfDeleteTxfVscb @ 0x1401918CC (TxfDeleteTxfVscb.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1401E6D04 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1401E6F58 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfFreeAllTopsVersionsOnShutdown @ 0x1401E7330 (TxfFreeAllTopsVersionsOnShutdown.c)
 * Callees:
 *     TxfDereferenceTxfQuotaControlBlock @ 0x1400FBF08 (TxfDereferenceTxfQuotaControlBlock.c)
 *     TxfFreeTopsRange @ 0x140105C48 (TxfFreeTopsRange.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x14023C304 (NtfsAcquireScbPagingResourceExclusive.c)
 */

char TxfFreeVersionInTopsStream(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, BOOLEAN a6, ...)
{
  char v6; // r12
  __int64 v8; // rdi
  __int64 v11; // r13
  __int64 v12; // r15
  signed __int32 v13; // eax
  bool v14; // bp
  __int64 *v15; // rbx
  int v16; // ebx
  bool v17; // r14
  _DWORD *v18; // r15
  unsigned int v19; // ebx
  unsigned int v20; // r9d
  _QWORD *v21; // rbx
  unsigned int v22; // r12d
  __int64 v23; // rdi
  unsigned int v24; // r9d
  __int64 *v25; // rbx
  __int64 *v26; // r14
  __int64 v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rcx
  _QWORD *v30; // rdx
  _QWORD *v31; // rdi
  _QWORD *v32; // rdx
  __int64 v34; // [rsp+30h] [rbp-58h]
  CLFS_LSN plsn1; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v36[8]; // [rsp+48h] [rbp-40h] BYREF

  v6 = 0;
  v8 = a3;
  if ( a2 )
    v11 = *(_QWORD *)(a2 + 64);
  else
    v11 = 0LL;
  v12 = 0LL;
  v34 = 0LL;
  if ( (*(_DWORD *)(a3 + 8) & 0x20) == 0 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    _InterlockedOr((volatile signed __int32 *)(v8 + 8), 0x800u);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 3 )
      _InterlockedOr((volatile signed __int32 *)(v8 + 8), 0x80000u);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v8 + 256));
    if ( RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v8 + 152)) && !*(_QWORD *)(v8 + 288) )
    {
      while ( 1 )
      {
        v15 = *(__int64 **)(v8 + 296);
        if ( !v15 )
          break;
        if ( *v15 )
        {
          TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(a1 + 16), *v15, 0);
          *v15 = 0LL;
        }
        *(_QWORD *)(v8 + 296) = v15[3];
        ExFreeToLookasideListEx(&TxfVscbQuotaInfoLookasideList, v15);
      }
      _InterlockedOr((volatile signed __int32 *)(v8 + 8), 0x28u);
      return v6;
    }
    if ( !a2
      || (v13 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 44), 1u),
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 44)),
          !v13)
      || a4 )
    {
      plsn1.ullOffset = _InterlockedCompareExchange64(
                          (volatile signed __int64 *)(a1 + 408),
                          NtfsLarge0.QuadPart,
                          NtfsLarge0.QuadPart);
      v14 = ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v8 + 280))
         || a5
         || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 1
         && (*(_DWORD *)(v8 + 8) & 0x200) != 0
         || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 3
         || RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v8 + 152));
      v16 = *(_DWORD *)(v8 + 8);
      v17 = (v16 & 8) == 0;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
      if ( (v16 & 8) != 0 || NtfsAcquireScbPagingResourceExclusive(0LL, *(_QWORD *)(a1 + 280), a6) )
      {
        if ( (v16 & 8) == 0 || v14 )
        {
          v18 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v8 + 152), 1u);
          if ( v18 )
          {
            v19 = (v14 ? 2 : 0) | ((v16 & 8) == 0 ? 49 : 32);
            do
            {
              v20 = v18[6] << 12;
              v36[0] = *((_QWORD *)v18 + 1) << 12;
              TxfFreeTopsRange(a1, 0LL, v36, v20, v19);
              if ( v14 )
                RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v8 + 152), v18);
              v18 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(v8 + 152), 0);
            }
            while ( v18 );
          }
          if ( v17 )
          {
            while ( 1 )
            {
              v21 = *(_QWORD **)(v8 + 288);
              if ( !v21 )
                break;
              v22 = 0;
              *(_QWORD *)(v8 + 288) = *v21;
              if ( *((_DWORD *)v21 + 2) )
              {
                v23 = v34;
                do
                {
                  if ( (v21[2 * v22 + 3] & 0x10000LL) == 0 )
                  {
                    v24 = LOWORD(v21[2 * v22 + 3]) << 12;
                    v36[0] = v21[2 * v22 + 2] << 12;
                    TxfFreeTopsRange(a1, 0LL, v36, v24, 0x33u);
                    v23 += LOWORD(v21[2 * v22 + 3]);
                  }
                  ++v22;
                }
                while ( v22 < *((_DWORD *)v21 + 2) );
                v34 = v23;
                v8 = a3;
              }
              ExFreeToLookasideListEx(&TxfTopsRangeEntryLookasideList, v21);
            }
          }
          v12 = v34;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
        if ( v17 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 280) + 16LL));
          _InterlockedOr((volatile signed __int32 *)(v8 + 8), 8u);
        }
        if ( v14 )
          _InterlockedOr((volatile signed __int32 *)(v8 + 8), 0x20u);
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
        v14 = 0;
      }
      if ( *(_QWORD *)(v8 + 296) && (v14 || v12) )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6312LL));
        v25 = *(__int64 **)(v8 + 296);
        v26 = 0LL;
        while ( v25 )
        {
          if ( *v25 )
            *(_QWORD *)(*v25 + 16) -= v25[2] << 12;
          v25[2] = 0LL;
          if ( v14 || !v25[1] )
          {
            if ( *v25 )
            {
              *(_QWORD *)(*v25 + 16) -= v25[1] << 12;
              TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(a1 + 16), *v25, 1);
              *v25 = 0LL;
            }
            v27 = v25[3];
            if ( v26 )
            {
              v26[3] = v27;
              ExFreeToLookasideListEx(&TxfVscbQuotaInfoLookasideList, v25);
            }
            else
            {
              *(_QWORD *)(v8 + 296) = v27;
              ExFreeToLookasideListEx(&TxfVscbQuotaInfoLookasideList, v25);
              v25 = *(__int64 **)(v8 + 296);
            }
          }
          else
          {
            v26 = v25;
            v25 = (__int64 *)v25[3];
          }
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6312LL));
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
      v28 = (_QWORD *)(v8 + 48);
      v29 = *(_QWORD *)(v8 + 48);
      if ( v29 )
      {
        if ( *(_QWORD **)(v29 + 8) != v28 )
          goto LABEL_74;
        v30 = *(_QWORD **)(v8 + 56);
        if ( (_QWORD *)*v30 != v28 )
          goto LABEL_74;
        *v30 = v29;
        *(_QWORD *)(v29 + 8) = v30;
        *v28 = 0LL;
      }
      if ( v14 || (*(_DWORD *)(v8 + 8) & 0x1000) != 0 )
      {
        v6 = 0;
      }
      else
      {
        if ( v11 )
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 136), 1u);
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 4));
        _InterlockedOr((volatile signed __int32 *)(v8 + 8), 0x1000u);
        v31 = (_QWORD *)(v8 + 64);
        v32 = *(_QWORD **)(a1 + 400);
        v6 = 1;
        if ( *v32 != a1 + 392 )
LABEL_74:
          __fastfail(3u);
        *v31 = a1 + 392;
        v31[1] = v32;
        *v32 = v31;
        *(_QWORD *)(a1 + 400) = v31;
        if ( v11 )
          ExReleaseResourceLite(*(PERESOURCE *)(v11 + 136));
      }
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
      return v6;
    }
  }
  return 0;
}
