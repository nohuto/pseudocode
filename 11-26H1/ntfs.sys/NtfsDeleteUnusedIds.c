/*
 * XREFs of NtfsDeleteUnusedIds
 * Callers:
 *     NtfsRepairQuotaIndex
 * Callees:
 *     Feature_3813129528__private_IsEnabledDeviceUsageNoInline
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsDeleteRecords
 *     NtOfsFreeReadContext
 *     NtOfsReadRecords
 *     NtOfsUpdateRecord
 */

void __fastcall NtfsDeleteUnusedIds(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  __int64 v5; // rsi
  unsigned int *PoolWithTag; // r12
  __int64 *v7; // r15
  char v8; // r14
  __int64 v9; // rsi
  unsigned int v10; // r15d
  int v11; // r12d
  __int64 v12; // r12
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rax
  int v19; // [rsp+20h] [rbp-C8h]
  __int64 v20; // [rsp+58h] [rbp-90h] BYREF
  int *v21; // [rsp+60h] [rbp-88h]
  unsigned int v22; // [rsp+68h] [rbp-80h]
  PVOID P; // [rsp+70h] [rbp-78h]
  unsigned int *v24; // [rsp+78h] [rbp-70h]
  PVOID v25; // [rsp+80h] [rbp-68h] BYREF
  _DWORD *v26; // [rsp+88h] [rbp-60h]
  __int64 v27; // [rsp+90h] [rbp-58h]
  __int64 v28; // [rsp+98h] [rbp-50h]
  __int64 v29; // [rsp+A0h] [rbp-48h]
  __int64 v30; // [rsp+A8h] [rbp-40h]
  int v31; // [rsp+100h] [rbp+18h] BYREF
  __int64 v32; // [rsp+108h] [rbp+20h] BYREF

  LODWORD(v21) = 0;
  v20 = 0LL;
  v31 = 0;
  v4 = *(_QWORD *)(a2 + 136);
  v29 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v27 = v5;
  v30 = v5;
  v25 = 0LL;
  P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 'QFtN');
  LODWORD(v32) = 68;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 'QFtN');
  v24 = PoolWithTag;
  v31 = *(_DWORD *)(a2 + 4680);
  LODWORD(v20) = 4;
  v21 = &v31;
  v7 = &v20;
  v8 = 1;
LABEL_2:
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    NtfsReleaseVcb(a1, a2);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A03C1u);
    }
    v8 = 0;
    goto LABEL_23;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  if ( *(_DWORD *)(a2 + 4512) != *(_QWORD *)(a1 + 208) )
  {
    *(_DWORD *)(a2 + 4500) &= 0xFFFFF8FF;
    *(_DWORD *)(a2 + 4500) |= 0x100u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2753496LL);
  }
  if ( (int)NtOfsReadRecords(
              (_QWORD *)a1,
              v4,
              (__int64)&v25,
              (__int64)v7,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v32,
              PoolWithTag,
              0x1000u,
              (char *)P) >= 0 )
  {
    v9 = (__int64)PoolWithTag;
    v28 = (__int64)PoolWithTag;
    v10 = 0;
    v22 = 0;
    while ( 1 )
    {
      v11 = v32;
      if ( v10 >= (unsigned int)v32 )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 184), 0);
        v5 = v27;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v27 + 184), 0);
        NtfsReleaseVcb(a1, a2);
        *(_DWORD *)(a1 + 4) |= 0x40400u;
        NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
        v18 = 8LL * (unsigned int)(v11 - 1);
        PoolWithTag = v24;
        *(_DWORD *)(a2 + 4680) = **(_DWORD **)&v24[v18 + 2];
        v7 = 0LL;
        goto LABEL_2;
      }
      v12 = *(_QWORD *)(v9 + 24);
      IsEnabledDeviceUsageNoInline = Feature_3813129528__private_IsEnabledDeviceUsageNoInline();
      v26 = (_DWORD *)(v9 + 16);
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( *(_DWORD *)(v9 + 16) < 0x38u )
        {
          v16 = (__int64 *)v9;
          v17 = v4;
          goto LABEL_18;
        }
      }
      else
      {
        v26 = (_DWORD *)(v9 + 16);
      }
      if ( (*(_DWORD *)(v12 + 4) & 4) == 0 )
      {
        goto LABEL_21;
      }
      if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4520), (PVOID)(v9 + 4)) || *(_QWORD *)(v12 + 8) )
      {
        *(_DWORD *)(v12 + 4) &= ~4u;
        *v26 = 48;
        LODWORD(v20) = 4;
        v21 = &v31;
        LOBYTE(v19) = 0;
        NtOfsUpdateRecord((_QWORD *)a1, v4, 1LL, v9, v19, 0LL, 0LL);
        goto LABEL_21;
      }
      LODWORD(v20) = 4;
      v21 = &v31;
      NtOfsDeleteRecords((_QWORD *)a1, v4, v15, v9);
      v21 = (int *)(v12 + 48);
      LODWORD(v20) = RtlLengthSid((PSID)(v12 + 48));
      v16 = &v20;
      v17 = v27;
LABEL_18:
      NtOfsDeleteRecords((_QWORD *)a1, v17, v14, (__int64)v16);
LABEL_21:
      v22 = ++v10;
      v9 += 32LL;
      v28 = v9;
    }
  }
LABEL_23:
  ExFreePoolWithTag(P, 0);
  if ( v8 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 184), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
    NtfsReleaseVcb(a1, a2);
  }
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( v25 )
  {
    NtOfsFreeReadContext(v25);
  }
}
