/*
 * XREFs of NtfsDeleteQuotaIndices @ 0x1400E5DEC
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x14004D400 (NtfsCleanQuotaFileMetadata.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSaveQuotaFlags @ 0x1400E8420 (NtfsSaveQuotaFlags.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1400FCC34 (TxfPurgeTxfQuotaReferences.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     NtOfsDeleteRecords @ 0x14018A738 (NtOfsDeleteRecords.c)
 *     NtOfsFreeReadContext @ 0x140195650 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1401957EC (NtOfsReadRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

void __fastcall NtfsDeleteQuotaIndices(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r13
  char v6; // r14
  PVOID PoolWithTag; // r15
  _DWORD **v8; // r12
  __int64 v9; // r8
  int Records; // eax
  _DWORD **v11; // r14
  unsigned int i; // r15d
  __int64 v13; // r8
  void *v14; // [rsp+58h] [rbp-E0h]
  __int64 v15; // [rsp+98h] [rbp-A0h] BYREF
  __int128 v16; // [rsp+A0h] [rbp-98h]
  PVOID Bcb; // [rsp+B0h] [rbp-88h]
  __int64 v18; // [rsp+B8h] [rbp-80h]
  PVOID v19; // [rsp+C0h] [rbp-78h]
  __int64 v20; // [rsp+C8h] [rbp-70h]
  __int64 v21; // [rsp+D0h] [rbp-68h]
  __int128 v22; // [rsp+D8h] [rbp-60h]
  __int64 v23; // [rsp+E8h] [rbp-50h]
  int v24; // [rsp+F0h] [rbp-48h]
  __int64 v25; // [rsp+150h] [rbp+18h] BYREF
  int v26; // [rsp+158h] [rbp+20h]

  v22 = 0LL;
  v23 = 0LL;
  v24 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v26 = 0;
  v4 = *(_QWORD *)(a2 + 136);
  v18 = v4;
  v20 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v21 = v5;
  v6 = 0;
  Bcb = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  v14 = PoolWithTag;
  LODWORD(v25) = 68;
  v8 = (_DWORD **)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 0x5146744Eu);
  LOBYTE(v9) = 1;
  NtfsAcquireSharedVcb(a1, a2, v9);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v26 = 256;
    NtfsAcquireExclusiveScbEx(a1, v4, 0);
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
    v6 = 1;
    Records = NtOfsReadRecords(a1, v4, (__int64)DummyCompareValues, 0LL, (__int64)&v25, (__int64)v8, 4096, PoolWithTag);
    while ( 2 )
    {
      if ( Records >= 0 )
      {
        TxfPurgeTxfQuotaReferences(a2);
        v11 = v8;
        v19 = v8;
        for ( i = 0; i < (unsigned int)v25; ++i )
        {
          if ( *v11[1] == *(_DWORD *)(a2 + 4688) )
          {
            if ( (unsigned int)v25 <= 1 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000273, 0x2A1933u);
              v6 = 1;
              goto LABEL_23;
            }
          }
          else
          {
            NtOfsDeleteRecords(a1, v4);
            if ( (*(_DWORD *)(a2 + 4504) & 0x400) == 0 )
            {
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
              *(_DWORD *)(a2 + 4504) |= 0x400u;
              *(_DWORD *)(a2 + 4500) |= 0x1000u;
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
              NtfsSaveQuotaFlags(a1);
              v4 = v18;
            }
            if ( (int)NtOfsFindRecord(a1, v5, (__int64)&v15, 0LL) >= 0 )
            {
              NtOfsDeleteRecords(a1, v5);
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
            }
          }
          v11 += 4;
          v19 = v11;
        }
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 184), 0);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
        v6 = 0;
        NtfsReleaseVcb(a1, a2);
        *(_DWORD *)(a1 + 4) |= 0x40400u;
        NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
        LOBYTE(v13) = 1;
        NtfsAcquireSharedVcb(a1, a2, v13);
        if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
        {
          v26 = 256;
          LODWORD(v25) = 68;
          NtfsAcquireExclusiveScbEx(a1, v4, 0);
          NtfsAcquireExclusiveScbEx(a1, v5, 0);
          v6 = 1;
          PoolWithTag = v14;
          Records = NtOfsReadRecords(a1, v4, (__int64)DummyCompareValues, 0LL, (__int64)&v25, (__int64)v8, 4096, v14);
          continue;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A199Cu);
LABEL_23:
        PoolWithTag = v14;
      }
      break;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A18F3u);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v6 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 184), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
  }
  NtfsReleaseVcb(a1, a2);
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
}
