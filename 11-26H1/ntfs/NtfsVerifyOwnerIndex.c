/*
 * XREFs of NtfsVerifyOwnerIndex @ 0x1400E8B10
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1400E7AB0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     Feature_3813129528__private_IsEnabledDeviceUsageNoInline @ 0x14004D2A0 (Feature_3813129528__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_878418235__private_IsEnabledDeviceUsageNoInline @ 0x14004D3A8 (Feature_878418235__private_IsEnabledDeviceUsageNoInline.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     NtOfsDeleteRecords @ 0x14018A738 (NtOfsDeleteRecords.c)
 *     NtOfsFreeReadContext @ 0x140195650 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1401957EC (NtOfsReadRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsVerifyOwnerIndex(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  unsigned int v4; // esi
  __int64 v5; // r13
  __int64 v6; // r14
  unsigned int *PoolWithTag; // r15
  __int64 v8; // r8
  unsigned int v9; // r8d
  int Records; // eax
  unsigned int *v11; // rdi
  unsigned int i; // r12d
  unsigned int v13; // r8d
  __int64 v14; // r13
  __int64 v15; // r8
  int v17[2]; // [rsp+68h] [rbp-C0h]
  __int64 v18; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v19; // [rsp+78h] [rbp-B0h]
  PVOID Bcb; // [rsp+88h] [rbp-A0h]
  __int64 v21; // [rsp+90h] [rbp-98h]
  unsigned int *v22; // [rsp+98h] [rbp-90h]
  __int64 v23; // [rsp+A0h] [rbp-88h]
  int v24; // [rsp+A8h] [rbp-80h]
  unsigned int *v25; // [rsp+B0h] [rbp-78h]
  unsigned int *v26; // [rsp+B8h] [rbp-70h]
  __int64 v27; // [rsp+C0h] [rbp-68h]
  __int64 v28; // [rsp+C8h] [rbp-60h]
  __int128 v29; // [rsp+D0h] [rbp-58h]
  __int64 v30; // [rsp+E0h] [rbp-48h]
  __int64 v31; // [rsp+E8h] [rbp-40h]
  __int64 v33; // [rsp+140h] [rbp+18h] BYREF
  PVOID P; // [rsp+148h] [rbp+20h]

  v2 = a2;
  v21 = 0LL;
  v22 = 0LL;
  v24 = 0;
  v29 = 0LL;
  v30 = 0LL;
  LODWORD(v31) = 0;
  v18 = 0LL;
  v19 = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  *(_QWORD *)v17 = v5;
  v27 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v28 = v6;
  v23 = 0LL;
  Bcb = 0LL;
  P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  LODWORD(v33) = 341;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x2AA0uLL, 0x5146744Eu);
  v25 = PoolWithTag;
  LOBYTE(v8) = 1;
  NtfsAcquireSharedVcb(a1, v2, v8);
  if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2758362;
      goto LABEL_4;
    }
    goto LABEL_38;
  }
  *(_QWORD *)PoolWithTag = 0LL;
  PoolWithTag[2] = 0;
  LODWORD(v21) = 12;
  v22 = PoolWithTag;
  Records = NtOfsReadRecords(a1, v6, (__int64)DummyCompareValues, 0LL, (__int64)&v33, (__int64)PoolWithTag, 4096, P);
  while ( 2 )
  {
    if ( Records < 0 )
      goto LABEL_38;
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
    NtfsAcquireExclusiveScbEx(a1, v6, 0);
    v11 = PoolWithTag;
    v26 = PoolWithTag;
    for ( i = 0; i < (unsigned int)v33; ++i )
    {
      if ( (unsigned int)Feature_878418235__private_IsEnabledDeviceUsageNoInline() && v11[4] != 4 )
      {
        NtOfsDeleteRecords(a1, v6);
        if ( NtfsStatusDebugFlags )
        {
          v13 = 2758401;
          goto LABEL_13;
        }
        goto LABEL_14;
      }
      LODWORD(v21) = v11[4];
      v22 = (unsigned int *)*((_QWORD *)v11 + 3);
      if ( (int)NtOfsFindRecord(a1, v5, (__int64)&v18, 0LL) >= 0 )
      {
        v14 = v31;
        if ( (unsigned int)Feature_3813129528__private_IsEnabledDeviceUsageNoInline() && (unsigned int)v30 < 0x38 )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtOfsDeleteRecords(a1, v6);
          v5 = *(_QWORD *)v17;
          NtOfsDeleteRecords(a1, v17[0]);
          if ( NtfsStatusDebugFlags )
          {
            v13 = 2758455;
LABEL_13:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000266, v13);
          }
LABEL_14:
          v4 = -1073741210;
          goto LABEL_33;
        }
        if ( *v11 == (_DWORD)v30 - 48 && !memcmp(*((const void **)v11 + 1), (const void *)(v14 + 48), *v11) )
        {
          v5 = *(_QWORD *)v17;
        }
        else
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtOfsDeleteRecords(a1, v6);
          v5 = *(_QWORD *)v17;
          NtOfsDeleteRecords(a1, v17[0]);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000266, 0x2A1757u);
          v4 = -1073741210;
        }
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      else
      {
        NtOfsDeleteRecords(a1, v6);
      }
LABEL_33:
      v11 += 8;
      v26 = v11;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 184), 0);
    v2 = a2;
    NtfsReleaseVcb(a1, a2);
    *(_DWORD *)(a1 + 4) |= 0x40400u;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
    LOBYTE(v15) = 1;
    NtfsAcquireSharedVcb(a1, a2, v15);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      LODWORD(v33) = 341;
      Records = NtOfsReadRecords(a1, v6, (__int64)DummyCompareValues, 0LL, (__int64)&v33, (__int64)PoolWithTag, 4096, P);
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags )
  {
    v9 = 2758528;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v9);
  }
LABEL_38:
  ExFreePoolWithTag(P, 0);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseVcb(a1, v2);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v4;
}
