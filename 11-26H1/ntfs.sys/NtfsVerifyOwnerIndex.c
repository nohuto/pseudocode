/*
 * XREFs of NtfsVerifyOwnerIndex
 * Callers:
 *     NtfsRepairQuotaIndex
 * Callees:
 *     Feature_3813129528__private_IsEnabledDeviceUsageNoInline
 *     Feature_878418235__private_IsEnabledDeviceUsageNoInline
 *     memcmp
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsDeleteRecords
 *     NtOfsFindRecord
 *     NtOfsFreeReadContext
 *     NtOfsReadRecords
 */

__int64 __fastcall NtfsVerifyOwnerIndex(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  unsigned int v4; // esi
  __int64 v5; // r13
  __int64 v6; // r14
  unsigned int *PoolWithTag; // r15
  unsigned int v8; // r8d
  int Records; // eax
  unsigned int *v10; // rdi
  unsigned int v11; // r12d
  __int64 v12; // r8
  unsigned int v13; // r8d
  __int64 v14; // r8
  __int64 v15; // r13
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // r8
  PVOID v20; // [rsp+58h] [rbp-D0h] BYREF
  unsigned int v21; // [rsp+60h] [rbp-C8h]
  int v22[2]; // [rsp+68h] [rbp-C0h]
  __int64 v23; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v24; // [rsp+78h] [rbp-B0h]
  PVOID Bcb; // [rsp+88h] [rbp-A0h]
  __int64 v26; // [rsp+90h] [rbp-98h] BYREF
  unsigned int *v27; // [rsp+98h] [rbp-90h]
  __int64 v28; // [rsp+A0h] [rbp-88h]
  int v29; // [rsp+A8h] [rbp-80h]
  unsigned int *v30; // [rsp+B0h] [rbp-78h]
  unsigned int *v31; // [rsp+B8h] [rbp-70h]
  __int64 v32; // [rsp+C0h] [rbp-68h]
  __int64 v33; // [rsp+C8h] [rbp-60h]
  __int128 v34; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v35; // [rsp+E0h] [rbp-48h]
  __int64 v36; // [rsp+E8h] [rbp-40h]
  __int64 v38; // [rsp+140h] [rbp+18h] BYREF
  PVOID P; // [rsp+148h] [rbp+20h]

  v2 = a2;
  v26 = 0LL;
  v27 = 0LL;
  v29 = 0;
  v34 = 0LL;
  v35 = 0LL;
  LODWORD(v36) = 0;
  v23 = 0LL;
  v24 = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  *(_QWORD *)v22 = v5;
  v32 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v33 = v6;
  v20 = 0LL;
  v28 = 0LL;
  Bcb = 0LL;
  P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 'QFtN');
  LODWORD(v38) = 341;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x2AA0uLL, 'QFtN');
  v30 = PoolWithTag;
  NtfsAcquireSharedVcb(a1, v2, 1);
  if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2758362;
      goto LABEL_4;
    }
    goto LABEL_38;
  }
  *(_QWORD *)PoolWithTag = 0LL;
  PoolWithTag[2] = 0;
  LODWORD(v26) = 12;
  v27 = PoolWithTag;
  Records = NtOfsReadRecords(
              (_QWORD *)a1,
              v6,
              (__int64)&v20,
              (__int64)&v26,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v38,
              PoolWithTag,
              0x1000u,
              (char *)P);
  while ( 2 )
  {
    if ( Records < 0 )
    {
      goto LABEL_38;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 0);
    v10 = PoolWithTag;
    v31 = PoolWithTag;
    v11 = 0;
    v21 = 0;
    while ( v11 < (unsigned int)v38 )
    {
      if ( (unsigned int)Feature_878418235__private_IsEnabledDeviceUsageNoInline() && v10[4] != 4 )
      {
        NtOfsDeleteRecords((_QWORD *)a1, v6, v12, (__int64)v10);
        if ( NtfsStatusDebugFlags )
        {
          v13 = 2758401;
          goto LABEL_13;
        }
        goto LABEL_14;
      }
      LODWORD(v26) = v10[4];
      v27 = (unsigned int *)*((_QWORD *)v10 + 3);
      if ( (int)NtOfsFindRecord((_QWORD *)a1, v5, (__int64)&v26, (__int64)&v34, (__int64)&v23, 0LL) >= 0 )
      {
        v15 = v36;
        if ( (unsigned int)Feature_3813129528__private_IsEnabledDeviceUsageNoInline() && (unsigned int)v35 < 0x38 )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtOfsDeleteRecords((_QWORD *)a1, v6, v16, (__int64)v10);
          v5 = *(_QWORD *)v22;
          NtOfsDeleteRecords((_QWORD *)a1, *(__int64 *)v22, v17, (__int64)&v26);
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
        if ( *v10 == (_DWORD)v35 - 48 && !memcmp(*((const void **)v10 + 1), (const void *)(v15 + 48), *v10) )
        {
          v5 = *(_QWORD *)v22;
        }
        else
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtOfsDeleteRecords((_QWORD *)a1, v6, v16, (__int64)v10);
          v5 = *(_QWORD *)v22;
          NtOfsDeleteRecords((_QWORD *)a1, *(__int64 *)v22, v18, (__int64)&v26);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000266, 0x2A1757u);
          }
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
        NtOfsDeleteRecords((_QWORD *)a1, v6, v14, (__int64)v10);
      }
LABEL_33:
      v21 = ++v11;
      v10 += 8;
      v31 = v10;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 184), 0);
    v2 = a2;
    NtfsReleaseVcb(a1, a2);
    *(_DWORD *)(a1 + 4) |= 0x40400u;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
    NtfsAcquireSharedVcb(a1, a2, 1);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      LODWORD(v38) = 341;
      Records = NtOfsReadRecords(
                  (_QWORD *)a1,
                  v6,
                  (__int64)&v20,
                  0LL,
                  (__int64)DummyCompareValues,
                  0LL,
                  (unsigned int *)&v38,
                  PoolWithTag,
                  0x1000u,
                  (char *)P);
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags )
  {
    v8 = 2758528;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v8);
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
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( v20 )
  {
    NtOfsFreeReadContext(v20);
  }
  return v4;
}
