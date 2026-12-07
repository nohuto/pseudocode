/*
 * XREFs of NtfsClearAndVerifyQuotaIndex
 * Callers:
 *     NtfsRepairQuotaIndex
 * Callees:
 *     Feature_3813129528__private_IsEnabledDeviceUsageNoInline
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsAddRecords
 *     NtOfsDeleteRecords
 *     NtOfsFindRecord
 *     NtOfsFreeReadContext
 *     NtOfsReadRecords
 *     NtOfsUpdateRecord
 *     TxfPurgeTxfQuotaReferences
 */

void __fastcall NtfsClearAndVerifyQuotaIndex(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // r15
  char *PoolWithTag; // r13
  unsigned int *v7; // r12
  int Records; // eax
  __int64 v9; // rdi
  unsigned int v10; // r13d
  __int64 v11; // r8
  _DWORD *v12; // r15
  __int64 v13; // r8
  _DWORD *v14; // rax
  unsigned int v15; // eax
  int v16; // [rsp+20h] [rbp-118h]
  __int64 v17; // [rsp+58h] [rbp-E0h]
  __int64 v18; // [rsp+60h] [rbp-D8h]
  char *v19; // [rsp+68h] [rbp-D0h]
  PVOID P; // [rsp+70h] [rbp-C8h] BYREF
  unsigned int v21; // [rsp+78h] [rbp-C0h]
  __int128 v22; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+90h] [rbp-A8h]
  _DWORD *v24; // [rsp+98h] [rbp-A0h]
  __int128 v25; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v26; // [rsp+B0h] [rbp-88h]
  int v27; // [rsp+B8h] [rbp-80h]
  unsigned int *v28; // [rsp+C0h] [rbp-78h]
  __int64 v29; // [rsp+C8h] [rbp-70h] BYREF
  __int128 v30; // [rsp+D0h] [rbp-68h]
  PVOID Bcb; // [rsp+E0h] [rbp-58h]
  __int64 v32; // [rsp+E8h] [rbp-50h]
  __int64 v33; // [rsp+F0h] [rbp-48h]
  __int64 v34; // [rsp+F8h] [rbp-40h]
  __int64 v35; // [rsp+150h] [rbp+18h] BYREF
  int v36; // [rsp+158h] [rbp+20h] BYREF

  v25 = 0uLL;
  v27 = 0;
  v22 = 0LL;
  v23 = 0LL;
  LODWORD(v24) = 0;
  v29 = 0LL;
  v30 = 0LL;
  v36 = 0;
  v4 = *(_QWORD *)(a2 + 136);
  v33 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v18 = v5;
  v34 = v5;
  P = 0LL;
  v26 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 'QFtN');
  v19 = PoolWithTag;
  LODWORD(v35) = 68;
  v7 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 'QFtN');
  v28 = v7;
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A01D6u);
    }
    goto LABEL_33;
  }
  v36 = *(_DWORD *)(a2 + 4680);
  LODWORD(v25) = 4;
  *((_QWORD *)&v25 + 1) = &v36;
  Records = NtOfsReadRecords(
              (_QWORD *)a1,
              v4,
              (__int64)&P,
              (__int64)&v25,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v35,
              v7,
              0x1000u,
              PoolWithTag);
  while ( 2 )
  {
    if ( Records < 0 )
    {
      goto LABEL_33;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
    TxfPurgeTxfQuotaReferences(a2);
    v9 = (__int64)v7;
    v32 = (__int64)v7;
    v10 = 0;
    v21 = 0;
    while ( v10 < (unsigned int)v35 )
    {
      v17 = *(_QWORD *)(v9 + 24);
      v12 = (_DWORD *)(v9 + 16);
      if ( (unsigned int)Feature_3813129528__private_IsEnabledDeviceUsageNoInline() && *v12 < 0x38u )
      {
        NtOfsDeleteRecords((_QWORD *)a1, v4, v11, v9);
      }
      else
      {
        LODWORD(v25) = RtlLengthSid((PSID)(v17 + 48));
        if ( (unsigned int)(v25 + 48) <= *v12 && RtlValidSid((PSID)(v17 + 48)) )
        {
          *((_QWORD *)&v25 + 1) = v17 + 48;
          if ( (int)NtOfsFindRecord((_QWORD *)a1, v18, (__int64)&v25, (__int64)&v22, (__int64)&v29, 0LL) < 0 )
          {
            v22 = v25;
            LODWORD(v23) = *(_DWORD *)v9;
            v24 = *(_DWORD **)(v9 + 8);
            v16 = 0;
            NtOfsAddRecords((_QWORD *)a1, v18, 1LL, (__int64)&v22);
            goto LABEL_21;
          }
          v14 = *(_DWORD **)(v9 + 8);
          if ( *v14 == *v24 )
          {
            goto LABEL_19;
          }
          if ( *v14 < *v24 )
          {
            v22 = v25;
            LODWORD(v23) = *(_DWORD *)v9;
            v24 = *(_DWORD **)(v9 + 8);
            LOBYTE(v16) = 0;
            NtOfsUpdateRecord((_QWORD *)a1, v18, 1LL, (__int64)&v22, v16, 0LL, 0LL);
LABEL_19:
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
LABEL_21:
            *(_QWORD *)(v17 + 8) = 0LL;
            *v12 = 48;
            LOBYTE(v16) = 0;
            NtOfsUpdateRecord((_QWORD *)a1, v4, 1LL, v9, v16, 0LL, 0LL);
            goto LABEL_25;
          }
          NtOfsDeleteRecords((_QWORD *)a1, v4, 0LL, v9);
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        else
        {
          NtOfsDeleteRecords((_QWORD *)a1, v4, v13, v9);
        }
      }
LABEL_25:
      v21 = ++v10;
      v9 += 32LL;
      v32 = v9;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 184), 0);
    v5 = v18;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v18 + 184), 0);
    NtfsReleaseVcb(a1, a2);
    *(_DWORD *)(a1 + 4) |= 0x40400u;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
    NtfsAcquireSharedVcb(a1, a2, 1);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v15 = **(_DWORD **)&v7[8 * (unsigned int)(v35 - 1) + 2];
      *(_DWORD *)(a2 + 4680) = v15;
      if ( *(_DWORD *)(a2 + 4508) <= v15 )
      {
        *(_DWORD *)(a2 + 4508) = v15 + 1;
      }
      LODWORD(v35) = 68;
      PoolWithTag = v19;
      Records = NtOfsReadRecords(
                  (_QWORD *)a1,
                  v4,
                  (__int64)&P,
                  0LL,
                  (__int64)DummyCompareValues,
                  0LL,
                  (unsigned int *)&v35,
                  v7,
                  0x1000u,
                  v19);
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A02B5u);
  }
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
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( P )
  {
    NtOfsFreeReadContext(P);
  }
}
