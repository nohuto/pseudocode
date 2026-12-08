/*
 * XREFs of NtfsRepairObjectId
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Feature_455573816__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDecrementCloseCounts
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIncrementCloseCounts
 *     NtfsPurgeFileRecordCache
 *     NtfsQueryMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsSetVolumeInformationFlags
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsDeleteRecords
 *     NtOfsFreeReadContext
 *     NtOfsReadRecords
 */

void __fastcall NtfsRepairObjectId(__int64 a1)
{
  int v2; // esi
  __int64 v3; // r14
  __int64 v4; // r15
  char v5; // r12
  __int64 v6; // rcx
  char v7; // r13
  int v8; // eax
  PVOID PoolWithTag; // r12
  unsigned int *v10; // r13
  __int64 v11; // rsi
  unsigned int v12; // r12d
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r13
  _QWORD *v16; // rcx
  char v17; // [rsp+52h] [rbp-106h]
  __int16 v18; // [rsp+54h] [rbp-104h] BYREF
  unsigned int v19; // [rsp+58h] [rbp-100h] BYREF
  int v20; // [rsp+5Ch] [rbp-FCh] BYREF
  int i; // [rsp+60h] [rbp-F8h]
  PVOID P; // [rsp+68h] [rbp-F0h] BYREF
  unsigned int v23; // [rsp+70h] [rbp-E8h]
  __int64 v24; // [rsp+78h] [rbp-E0h]
  __int64 v25; // [rsp+80h] [rbp-D8h]
  __int64 v26; // [rsp+88h] [rbp-D0h]
  void *v27; // [rsp+90h] [rbp-C8h]
  __int64 v28; // [rsp+98h] [rbp-C0h] BYREF
  _BYTE *v29; // [rsp+A0h] [rbp-B8h]
  __int64 v30; // [rsp+A8h] [rbp-B0h]
  __int64 v31; // [rsp+B0h] [rbp-A8h]
  __int64 v32; // [rsp+D0h] [rbp-88h]
  _BYTE v33[64]; // [rsp+E0h] [rbp-78h] BYREF

  v25 = a1;
  v2 = 0;
  v17 = 0;
  v31 = *(_QWORD *)(a1 + 104);
  v3 = v31;
  v26 = 0LL;
  P = 0LL;
  v24 = 0LL;
  LODWORD(v29) = 0;
  v28 = 0LL;
  memset(v33, 0, sizeof(v33));
  v18 = 0;
  v20 = 0;
  NtfsAcquireSharedVcb(a1, v31, 1);
  if ( (*(_DWORD *)(v31 + 4) & 1) == 0 || (v4 = *(_QWORD *)(v31 + 160)) == 0 || (*(_DWORD *)(v4 + 512) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x3507C4u);
    }
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475396LL);
  }
  v26 = *(_QWORD *)(v31 + 160);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
  v5 = 1;
  NtfsIncrementCloseCounts(v6, v4, 1, 0);
  NtfsReleaseVcb(a1, v31);
  v7 = 0;
  if ( (*(_DWORD *)(v31 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x3507CDu);
    }
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 3475405LL);
  }
  v8 = *(_DWORD *)(v31 + 4692);
  if ( (v8 & 2) == 0 )
  {
    *(_DWORD *)(v31 + 4692) = v8 | 2;
    v17 = 1;
    v32 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 'OFtN');
    v27 = PoolWithTag;
    v19 = 73;
    v10 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x920uLL, 'OFtN');
    v24 = (__int64)v10;
    v29 = v33;
    LODWORD(v28) = 16;
    v2 = NtOfsReadRecords(
           (_QWORD *)a1,
           v4,
           (__int64)&P,
           (__int64)&v28,
           (__int64)DummyCompareValues,
           0LL,
           &v19,
           v10,
           0x1000u,
           (char *)PoolWithTag);
    for ( i = v2; ; i = v2 )
    {
      if ( v2 < 0 )
      {
LABEL_26:
        ExFreePoolWithTag(PoolWithTag, 0);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 184), 0);
        v5 = 0;
        if ( v10 )
        {
          ExFreePoolWithTag(v10, 0);
        }
        if ( P )
        {
          NtOfsFreeReadContext(P);
        }
        NtfsAcquireExclusiveVcb((GUID *)a1, v3, 1);
        v7 = 1;
        if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x3508B4u);
          }
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475636LL);
        }
        NtfsSetVolumeInformationFlags(a1, v3, 0x20u, 0, 1, 0LL);
        NtfsPurgeFileRecordCache(a1);
        NtfsCheckpointCurrentTransaction(a1);
        break;
      }
      if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x35080Eu);
        }
        v2 = -1073741202;
        i = -1073741202;
        goto LABEL_26;
      }
      v11 = (__int64)v10;
      v30 = (__int64)v10;
      v12 = 0;
      v23 = 0;
      while ( v12 < v19 )
      {
        if ( (unsigned int)Feature_455573816__private_IsEnabledDeviceUsageNoInline() && *(_DWORD *)(v11 + 16) != 56 )
        {
          NtOfsDeleteRecords((_QWORD *)a1, v4, v13, v11);
          goto LABEL_23;
        }
        v15 = *(_QWORD *)(v11 + 24);
        v16 = (_QWORD *)a1;
        if ( (*(_QWORD *)v15 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v3 + 492) >= *(_QWORD *)(*(_QWORD *)(v3 + 48) + 32LL) )
        {
          goto LABEL_22;
        }
        NtfsQueryMftRecord(a1, v3, (int *)v15, v14, &v18, 0LL, &v20);
        if ( (v20 & 9) != 1 || v18 != *(_WORD *)(v15 + 6) || (v20 & 2) == 0 )
        {
          v16 = (_QWORD *)a1;
LABEL_22:
          NtOfsDeleteRecords(v16, v4, v13, v11);
        }
LABEL_23:
        v23 = ++v12;
        v11 += 32LL;
        v30 = v11;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 184), 0);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
      if ( (*(_DWORD *)(v4 + 512) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x35087Cu);
        }
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475580LL);
      }
      v19 = 73;
      PoolWithTag = v27;
      v10 = (unsigned int *)v24;
      v2 = NtOfsReadRecords(
             (_QWORD *)a1,
             v4,
             (__int64)&P,
             0LL,
             (__int64)DummyCompareValues,
             0LL,
             &v19,
             (unsigned int *)v24,
             0x1000u,
             (char *)v27);
    }
  }
  if ( v17 )
  {
    if ( !v5 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
      v5 = 1;
    }
    *(_DWORD *)(v3 + 4692) &= ~2u;
  }
  if ( !v5 )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
  }
  NtfsDecrementCloseCounts(a1, v4, 0LL, 1, 0, 0, 0LL);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 184), 0);
  if ( v7 )
  {
    NtfsReleaseVcb(a1, v3);
  }
  if ( v2 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v2 < 0xFFFFFFED
      && v2 != -1073741802
      && (unsigned int)(v2 + 2147483643) > 1
      && v2 != -1073741807
      && v2 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v2, 0x35090Fu);
    }
    NtfsRaiseStatusInternal(a1, v2, 0, 0, 3475727LL);
  }
}
