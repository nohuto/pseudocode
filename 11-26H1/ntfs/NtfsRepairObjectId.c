/*
 * XREFs of NtfsRepairObjectId @ 0x1400E40D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCloseCounts @ 0x14001FA60 (NtfsIncrementCloseCounts.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsSetVolumeInformationFlags @ 0x140035B04 (NtfsSetVolumeInformationFlags.c)
 *     Feature_455573816__private_IsEnabledDeviceUsageNoInline @ 0x140044470 (Feature_455573816__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsQueryMftRecord @ 0x14014E150 (NtfsQueryMftRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtOfsDeleteRecords @ 0x14018A738 (NtOfsDeleteRecords.c)
 *     NtOfsFreeReadContext @ 0x140195650 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1401957EC (NtOfsReadRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 */

void __fastcall NtfsRepairObjectId(__int64 a1)
{
  signed int Records; // esi
  __int64 v3; // r14
  __int64 v4; // r8
  __int64 v5; // r15
  char v6; // r12
  __int64 v7; // rcx
  char v8; // r13
  int v9; // eax
  PVOID PoolWithTag; // r12
  void *v11; // r13
  _DWORD *v12; // rsi
  unsigned int v13; // r12d
  int v14; // r9d
  __int64 v15; // r13
  int v16; // ecx
  __int64 v17; // r8
  char v18; // [rsp+52h] [rbp-106h]
  __int16 v19; // [rsp+54h] [rbp-104h] BYREF
  unsigned int v20; // [rsp+58h] [rbp-100h] BYREF
  int v21; // [rsp+5Ch] [rbp-FCh] BYREF
  int i; // [rsp+60h] [rbp-F8h]
  PVOID P; // [rsp+68h] [rbp-F0h]
  unsigned int v24; // [rsp+70h] [rbp-E8h]
  __int64 v25; // [rsp+78h] [rbp-E0h]
  __int64 v26; // [rsp+80h] [rbp-D8h]
  __int64 v27; // [rsp+88h] [rbp-D0h]
  void *v28; // [rsp+90h] [rbp-C8h]
  __int64 v29; // [rsp+98h] [rbp-C0h]
  _BYTE *v30; // [rsp+A0h] [rbp-B8h]
  void *v31; // [rsp+A8h] [rbp-B0h]
  __int64 v32; // [rsp+B0h] [rbp-A8h]
  __int64 v33; // [rsp+D0h] [rbp-88h]
  _BYTE v34[64]; // [rsp+E0h] [rbp-78h] BYREF

  v26 = a1;
  Records = 0;
  v18 = 0;
  v32 = *(_QWORD *)(a1 + 104);
  v3 = v32;
  v27 = 0LL;
  P = 0LL;
  v25 = 0LL;
  LODWORD(v30) = 0;
  v29 = 0LL;
  memset(v34, 0, sizeof(v34));
  v19 = 0;
  v21 = 0;
  LOBYTE(v4) = 1;
  NtfsAcquireSharedVcb(a1, v32, v4);
  if ( (*(_DWORD *)(v32 + 4) & 1) == 0 || (v5 = *(_QWORD *)(v32 + 160)) == 0 || (*(_DWORD *)(v5 + 512) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x3507C4u);
    NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 3475396LL);
  }
  v27 = *(_QWORD *)(v32 + 160);
  NtfsAcquireExclusiveScbEx(a1, v5, 0);
  v6 = 1;
  NtfsIncrementCloseCounts(v7, v5, 1, 0);
  NtfsReleaseVcb(a1, v32);
  v8 = 0;
  if ( (*(_DWORD *)(v32 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x3507CDu);
    NtfsRaiseStatusInternal(a1, 3221225634LL, 0LL, 0LL, 3475405LL);
  }
  v9 = *(_DWORD *)(v32 + 4692);
  if ( (v9 & 2) == 0 )
  {
    *(_DWORD *)(v32 + 4692) = v9 | 2;
    v18 = 1;
    v33 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x4F46744Eu);
    v28 = PoolWithTag;
    v20 = 73;
    v11 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x920uLL, 0x4F46744Eu);
    v25 = (__int64)v11;
    v30 = v34;
    LODWORD(v29) = 16;
    Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v20, (__int64)v11, 4096, PoolWithTag);
    for ( i = Records; ; i = Records )
    {
      if ( Records < 0 )
      {
LABEL_26:
        ExFreePoolWithTag(PoolWithTag, 0);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
        v6 = 0;
        if ( v11 )
          ExFreePoolWithTag(v11, 0);
        if ( P )
          NtOfsFreeReadContext(P);
        LOBYTE(v17) = 1;
        NtfsAcquireExclusiveVcb(a1, v3, v17);
        v8 = 1;
        if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x3508B4u);
          NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 3475636LL);
        }
        NtfsSetVolumeInformationFlags(a1, v3, 0x20u, 0, 1, 0LL);
        NtfsPurgeFileRecordCache(a1);
        NtfsCheckpointCurrentTransaction(a1);
        break;
      }
      if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x35080Eu);
        Records = -1073741202;
        i = -1073741202;
        goto LABEL_26;
      }
      v12 = v11;
      v31 = v11;
      v13 = 0;
      v24 = 0;
      while ( v13 < v20 )
      {
        if ( (unsigned int)Feature_455573816__private_IsEnabledDeviceUsageNoInline() && v12[4] != 56 )
        {
          NtOfsDeleteRecords(a1, v5);
          goto LABEL_23;
        }
        v15 = *((_QWORD *)v12 + 3);
        v16 = a1;
        if ( (*(_QWORD *)v15 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v3 + 492) >= *(_QWORD *)(*(_QWORD *)(v3 + 48) + 32LL) )
          goto LABEL_22;
        NtfsQueryMftRecord(a1, v3, v15, v14, (__int64)&v19, 0LL, (__int64)&v21);
        if ( (v21 & 9) != 1 || v19 != *(_WORD *)(v15 + 6) || (v21 & 2) == 0 )
        {
          v16 = a1;
LABEL_22:
          NtOfsDeleteRecords(v16, v5);
        }
LABEL_23:
        v24 = ++v13;
        v12 += 8;
        v31 = v12;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      NtfsAcquireExclusiveScbEx(a1, v5, 0);
      if ( (*(_DWORD *)(v5 + 512) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x35087Cu);
        NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 3475580LL);
      }
      v20 = 73;
      PoolWithTag = v28;
      v11 = (void *)v25;
      Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v20, v25, 4096, v28);
    }
  }
  if ( v18 )
  {
    if ( !v6 )
    {
      NtfsAcquireExclusiveScbEx(a1, v5, 0);
      v6 = 1;
    }
    *(_DWORD *)(v3 + 4692) &= ~2u;
  }
  if ( !v6 )
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
  NtfsDecrementCloseCounts(a1, v5, 0LL, 1, 0, 0, 0LL);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
  if ( v8 )
    NtfsReleaseVcb(a1, v3);
  if ( Records < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)Records < 0xFFFFFFED
      && Records != -1073741802
      && (unsigned int)(Records + 2147483643) > 1
      && Records != -1073741807
      && Records != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, Records, 0x35090Fu);
    }
    NtfsRaiseStatusInternal(a1, (unsigned int)Records, 0LL, 0LL, 3475727LL);
  }
}
