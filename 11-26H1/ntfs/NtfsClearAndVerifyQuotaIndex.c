/*
 * XREFs of NtfsClearAndVerifyQuotaIndex @ 0x1400E5634
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1400E7AB0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     Feature_3813129528__private_IsEnabledDeviceUsageNoInline @ 0x14004D2A0 (Feature_3813129528__private_IsEnabledDeviceUsageNoInline.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1400FCC34 (TxfPurgeTxfQuotaReferences.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     NtOfsDeleteRecords @ 0x14018A738 (NtOfsDeleteRecords.c)
 *     NtOfsAddRecords @ 0x14018A870 (NtOfsAddRecords.c)
 *     NtOfsFreeReadContext @ 0x140195650 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1401957EC (NtOfsReadRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtOfsUpdateRecord @ 0x1402A7144 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsClearAndVerifyQuotaIndex(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // r15
  PVOID PoolWithTag; // r13
  _DWORD **v7; // r12
  __int64 v8; // r8
  int Records; // eax
  _DWORD **v10; // rdi
  unsigned int i; // r13d
  _DWORD *v12; // r15
  _DWORD *v13; // rax
  __int64 v14; // r8
  unsigned int v15; // eax
  int v16; // [rsp+20h] [rbp-118h]
  _DWORD *v17; // [rsp+58h] [rbp-E0h]
  __int64 v18; // [rsp+60h] [rbp-D8h]
  void *v19; // [rsp+68h] [rbp-D0h]
  _DWORD *v20; // [rsp+98h] [rbp-A0h]
  __int64 v21; // [rsp+C8h] [rbp-70h] BYREF
  __int128 v22; // [rsp+D0h] [rbp-68h]
  PVOID Bcb; // [rsp+E0h] [rbp-58h]
  _DWORD **v24; // [rsp+E8h] [rbp-50h]
  __int64 v25; // [rsp+F0h] [rbp-48h]
  __int64 v26; // [rsp+F8h] [rbp-40h]
  __int64 v27; // [rsp+150h] [rbp+18h] BYREF
  int v28; // [rsp+158h] [rbp+20h]

  LODWORD(v20) = 0;
  v21 = 0LL;
  v22 = 0LL;
  v28 = 0;
  v4 = *(_QWORD *)(a2 + 136);
  v25 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v18 = v5;
  v26 = v5;
  Bcb = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  v19 = PoolWithTag;
  LODWORD(v27) = 68;
  v7 = (_DWORD **)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 0x5146744Eu);
  LOBYTE(v8) = 1;
  NtfsAcquireSharedVcb(a1, a2, v8);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A01D6u);
    goto LABEL_33;
  }
  v28 = *(_DWORD *)(a2 + 4680);
  Records = NtOfsReadRecords(a1, v4, (__int64)DummyCompareValues, 0LL, (__int64)&v27, (__int64)v7, 4096, PoolWithTag);
  while ( 2 )
  {
    if ( Records < 0 )
      goto LABEL_33;
    NtfsAcquireExclusiveScbEx(a1, v4, 0);
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
    TxfPurgeTxfQuotaReferences(a2);
    v10 = v7;
    v24 = v7;
    for ( i = 0; i < (unsigned int)v27; ++i )
    {
      v17 = v10[3];
      v12 = v10 + 2;
      if ( (unsigned int)Feature_3813129528__private_IsEnabledDeviceUsageNoInline() && *v12 < 0x38u )
      {
        NtOfsDeleteRecords(a1, v4);
      }
      else if ( RtlLengthSid(v17 + 12) + 48 <= *v12 && RtlValidSid(v17 + 12) )
      {
        if ( (int)NtOfsFindRecord(a1, v18, (__int64)&v21, 0LL) < 0 )
        {
          v20 = v10[1];
          v16 = 0;
          NtOfsAddRecords(a1, v18);
          goto LABEL_21;
        }
        v13 = v10[1];
        if ( *v13 == *v20 )
          goto LABEL_19;
        if ( *v13 < *v20 )
        {
          v20 = v10[1];
          LOBYTE(v16) = 0;
          NtOfsUpdateRecord(a1, v18, v16, 0LL, 0LL);
LABEL_19:
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
LABEL_21:
          *((_QWORD *)v17 + 1) = 0LL;
          *v12 = 48;
          LOBYTE(v16) = 0;
          NtOfsUpdateRecord(a1, v4, v16, 0LL, 0LL);
          goto LABEL_25;
        }
        NtOfsDeleteRecords(a1, v4);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      else
      {
        NtOfsDeleteRecords(a1, v4);
      }
LABEL_25:
      v10 += 4;
      v24 = v10;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 184), 0);
    v5 = v18;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v18 + 184), 0);
    NtfsReleaseVcb(a1, a2);
    *(_DWORD *)(a1 + 4) |= 0x40400u;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
    LOBYTE(v14) = 1;
    NtfsAcquireSharedVcb(a1, a2, v14);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v15 = *v7[4 * (unsigned int)(v27 - 1) + 1];
      *(_DWORD *)(a2 + 4680) = v15;
      if ( *(_DWORD *)(a2 + 4508) <= v15 )
        *(_DWORD *)(a2 + 4508) = v15 + 1;
      LODWORD(v27) = 68;
      PoolWithTag = v19;
      Records = NtOfsReadRecords(a1, v4, (__int64)DummyCompareValues, 0LL, (__int64)&v27, (__int64)v7, 4096, v19);
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A02B5u);
  PoolWithTag = v19;
LABEL_33:
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseVcb(a1, a2);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
}
