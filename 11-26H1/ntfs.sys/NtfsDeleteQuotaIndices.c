/*
 * XREFs of NtfsDeleteQuotaIndices
 * Callers:
 *     NtfsCleanQuotaFileMetadata
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsSaveQuotaFlags
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsDeleteRecords
 *     NtOfsFindRecord
 *     NtOfsFreeReadContext
 *     NtOfsReadRecords
 *     TxfPurgeTxfQuotaReferences
 */

void __fastcall NtfsDeleteQuotaIndices(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r13
  char v6; // r14
  char *PoolWithTag; // r15
  unsigned int *v8; // r12
  int i; // eax
  __int64 v10; // r8
  __int64 v11; // r14
  unsigned int v12; // r15d
  char *v13; // [rsp+58h] [rbp-E0h]
  PVOID P; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v15; // [rsp+68h] [rbp-D0h]
  unsigned int *v16; // [rsp+70h] [rbp-C8h]
  __int64 v17; // [rsp+78h] [rbp-C0h] BYREF
  int *v18; // [rsp+80h] [rbp-B8h]
  __int64 v19; // [rsp+88h] [rbp-B0h]
  int v20; // [rsp+90h] [rbp-A8h]
  __int64 v21; // [rsp+98h] [rbp-A0h] BYREF
  __int128 v22; // [rsp+A0h] [rbp-98h]
  PVOID Bcb; // [rsp+B0h] [rbp-88h]
  __int64 v24; // [rsp+B8h] [rbp-80h]
  __int64 v25; // [rsp+C0h] [rbp-78h]
  __int64 v26; // [rsp+C8h] [rbp-70h]
  __int64 v27; // [rsp+D0h] [rbp-68h]
  __int128 v28; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v29; // [rsp+E8h] [rbp-50h]
  int v30; // [rsp+F0h] [rbp-48h]
  __int64 v31; // [rsp+150h] [rbp+18h] BYREF
  int v32; // [rsp+158h] [rbp+20h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v20 = 0;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0;
  v21 = 0LL;
  v22 = 0LL;
  v32 = 0;
  v4 = *(_QWORD *)(a2 + 136);
  v24 = v4;
  v26 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v27 = v5;
  P = 0LL;
  v6 = 0;
  v19 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 'QFtN');
  v13 = PoolWithTag;
  LODWORD(v31) = 68;
  v8 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 'QFtN');
  v16 = v8;
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v32 = 256;
    LODWORD(v17) = 4;
    v18 = &v32;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
    v6 = 1;
    for ( i = NtOfsReadRecords(
                (_QWORD *)a1,
                v4,
                (__int64)&P,
                (__int64)&v17,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v31,
                v8,
                0x1000u,
                PoolWithTag);
          i >= 0;
          i = NtOfsReadRecords(
                (_QWORD *)a1,
                v4,
                (__int64)&P,
                (__int64)&v17,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v31,
                v8,
                0x1000u,
                v13) )
    {
      TxfPurgeTxfQuotaReferences(a2);
      v11 = (__int64)v8;
      v25 = (__int64)v8;
      v12 = 0;
      v15 = 0;
      while ( v12 < (unsigned int)v31 )
      {
        if ( **(_DWORD **)(v11 + 8) == *(_DWORD *)(a2 + 4688) )
        {
          if ( (unsigned int)v31 <= 1 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000273, 0x2A1933u);
            }
            v6 = 1;
LABEL_25:
            PoolWithTag = v13;
            goto LABEL_26;
          }
        }
        else
        {
          NtOfsDeleteRecords((_QWORD *)a1, v4, v10, v11);
          if ( (*(_DWORD *)(a2 + 4504) & 0x400) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
            *(_DWORD *)(a2 + 4504) |= 0x400u;
            *(_DWORD *)(a2 + 4500) |= 0x1000u;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
            NtfsSaveQuotaFlags((_QWORD *)a1, a2);
            v4 = v24;
          }
          v18 = (int *)(*(_QWORD *)(v11 + 24) + 48LL);
          if ( (int)NtOfsFindRecord((_QWORD *)a1, v5, (__int64)&v17, (__int64)&v28, (__int64)&v21, 0LL) >= 0 )
          {
            NtOfsDeleteRecords((_QWORD *)a1, v5, v10, (__int64)&v28);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
          }
        }
        v15 = ++v12;
        v11 += 32LL;
        v25 = v11;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 184), 0);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
      v6 = 0;
      NtfsReleaseVcb(a1, a2);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      NtfsAcquireSharedVcb(a1, a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A199Cu);
        }
        goto LABEL_25;
      }
      if ( P )
      {
        NtOfsFreeReadContext(P);
        P = 0LL;
      }
      v32 = 256;
      v18 = &v32;
      LODWORD(v31) = 68;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
      v6 = 1;
      PoolWithTag = v13;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A18F3u);
  }
LABEL_26:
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
  {
    ExFreePoolWithTag(v8, 0);
  }
  if ( P )
  {
    NtOfsFreeReadContext(P);
  }
}
