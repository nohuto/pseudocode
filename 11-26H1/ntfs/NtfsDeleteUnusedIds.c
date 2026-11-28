/*
 * XREFs of NtfsDeleteUnusedIds @ 0x1400E6340
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1400E7AB0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     Feature_3813129528__private_IsEnabledDeviceUsageNoInline @ 0x14004D2A0 (Feature_3813129528__private_IsEnabledDeviceUsageNoInline.c)
 *     NtOfsDeleteRecords @ 0x14018A738 (NtOfsDeleteRecords.c)
 *     NtOfsFreeReadContext @ 0x140195650 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1401957EC (NtOfsReadRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtOfsUpdateRecord @ 0x1402A7144 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsDeleteUnusedIds(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  __int64 v5; // rsi
  __int64 v6; // r8
  char *PoolWithTag; // r12
  char v8; // r14
  char *v9; // rsi
  unsigned int i; // r15d
  int v11; // r12d
  __int64 v12; // r12
  int v13; // edx
  __int64 v14; // rax
  int v15; // [rsp+20h] [rbp-C8h]
  PVOID P; // [rsp+70h] [rbp-78h]
  char *v17; // [rsp+78h] [rbp-70h]
  _DWORD *v18; // [rsp+88h] [rbp-60h]
  __int64 v19; // [rsp+90h] [rbp-58h]
  __int64 v20; // [rsp+108h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 136);
  v5 = *(_QWORD *)(a2 + 144);
  v19 = v5;
  P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x5146744Eu);
  LODWORD(v20) = 68;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x880uLL, 0x5146744Eu);
  v17 = PoolWithTag;
  v8 = 1;
LABEL_2:
  LOBYTE(v6) = 1;
  NtfsAcquireSharedVcb(a1, a2, v6);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    NtfsReleaseVcb(a1, a2);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A03C1u);
    v8 = 0;
    goto LABEL_23;
  }
  NtfsAcquireExclusiveScbEx(a1, v4, 0);
  NtfsAcquireExclusiveScbEx(a1, v5, 0);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  if ( *(_DWORD *)(a2 + 4512) != *(_QWORD *)(a1 + 208) )
  {
    *(_DWORD *)(a2 + 4500) &= 0xFFFFF8FF;
    *(_DWORD *)(a2 + 4500) |= 0x100u;
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 2753496LL);
  }
  if ( (int)NtOfsReadRecords(a1, v4, (__int64)DummyCompareValues, 0LL, (__int64)&v20, (__int64)PoolWithTag, 4096, P) >= 0 )
  {
    v9 = PoolWithTag;
    for ( i = 0; ; ++i )
    {
      v11 = v20;
      if ( i >= (unsigned int)v20 )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v4 + 184), 0);
        v5 = v19;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v19 + 184), 0);
        NtfsReleaseVcb(a1, a2);
        *(_DWORD *)(a1 + 4) |= 0x40400u;
        NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
        v14 = 32LL * (unsigned int)(v11 - 1);
        PoolWithTag = v17;
        *(_DWORD *)(a2 + 4680) = **(_DWORD **)&v17[v14 + 8];
        goto LABEL_2;
      }
      v12 = *((_QWORD *)v9 + 3);
      v18 = v9 + 16;
      if ( (unsigned int)Feature_3813129528__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( *((_DWORD *)v9 + 4) < 0x38u )
        {
          v13 = v4;
          goto LABEL_18;
        }
      }
      else
      {
        v18 = v9 + 16;
      }
      if ( (*(_DWORD *)(v12 + 4) & 4) == 0 )
        goto LABEL_21;
      if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4520), v9 + 4) || *(_QWORD *)(v12 + 8) )
      {
        *(_DWORD *)(v12 + 4) &= ~4u;
        *v18 = 48;
        LOBYTE(v15) = 0;
        NtOfsUpdateRecord(a1, v4, v15, 0LL, 0LL);
        goto LABEL_21;
      }
      NtOfsDeleteRecords(a1, v4);
      RtlLengthSid((PSID)(v12 + 48));
      v13 = v19;
LABEL_18:
      NtOfsDeleteRecords(a1, v13);
LABEL_21:
      v9 += 32;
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
    ExFreePoolWithTag(PoolWithTag, 0);
}
