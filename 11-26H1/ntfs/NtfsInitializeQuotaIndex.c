/*
 * XREFs of NtfsInitializeQuotaIndex @ 0x1402915D0
 * Callers:
 *     NtfsInitializeQuotaFile @ 0x1402914C0 (NtfsInitializeQuotaFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     Feature_878418235__private_IsEnabledDeviceUsageNoInline @ 0x14004D3A8 (Feature_878418235__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtOfsDeleteIndex @ 0x140116B98 (NtOfsDeleteIndex.c)
 *     NtfsGetOwnerId @ 0x14011FD00 (NtfsGetOwnerId.c)
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     NtfsFixupQuota @ 0x1401212B8 (NtfsFixupQuota.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtOfsCreateIndex @ 0x140175628 (NtOfsCreateIndex.c)
 *     NtOfsAddRecords @ 0x14018A870 (NtOfsAddRecords.c)
 *     NtOfsFindLastRecord @ 0x14018ADC8 (NtOfsFindLastRecord.c)
 *     NtfsPostRepairQuotaIndex @ 0x14027E224 (NtfsPostRepairQuotaIndex.c)
 */

void __fastcall NtfsInitializeQuotaIndex(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r9
  char v7; // r12
  __int64 *v8; // rsi
  __int64 *v9; // r14
  __int64 v10; // r9
  int Record; // eax
  __int64 v12; // r8
  unsigned int v13; // ecx
  PVOID PoolWithTag; // rax
  _QWORD *v15; // rdx
  int TableContext; // [rsp+20h] [rbp-138h]
  int TableContexta; // [rsp+20h] [rbp-138h]
  int v18; // [rsp+38h] [rbp-120h]
  int v19; // [rsp+38h] [rbp-120h]
  int v20; // [rsp+50h] [rbp-108h] BYREF
  int v21[4]; // [rsp+58h] [rbp-100h] BYREF
  __int64 v22; // [rsp+68h] [rbp-F0h]
  __int128 *v23; // [rsp+70h] [rbp-E8h]
  UNICODE_STRING v24; // [rsp+78h] [rbp-E0h] BYREF
  __int64 v25[2]; // [rsp+88h] [rbp-D0h] BYREF
  PVOID Bcb[2]; // [rsp+98h] [rbp-C0h]
  __int64 v27; // [rsp+A8h] [rbp-B0h]
  _QWORD *v28; // [rsp+B0h] [rbp-A8h]
  __int128 v29; // [rsp+B8h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+C8h] [rbp-90h]
  int v31; // [rsp+D0h] [rbp-88h]
  __int128 v32; // [rsp+D8h] [rbp-80h] BYREF
  __int128 v33; // [rsp+E8h] [rbp-70h]
  __int128 v34; // [rsp+F8h] [rbp-60h]
  __int64 v35; // [rsp+108h] [rbp-50h]
  int v36; // [rsp+110h] [rbp-48h]

  v28 = a1;
  v27 = a3;
  v20 = 0;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0;
  *(_OWORD *)v21 = 0LL;
  v22 = 0LL;
  LODWORD(v23) = 0;
  *(_OWORD *)v25 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0;
  *(_QWORD *)&v24.Length = 393220LL;
  v24.Buffer = (PWCH)L"$Q";
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a3 + 4624));
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a3 + 4520),
    (PRTL_AVL_COMPARE_ROUTINE)NtfsQuotaTableCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsQuotaTableAllocate,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
    0LL);
  do
  {
    v7 = 0;
    v8 = (__int64 *)(a3 + 136);
    NtOfsCreateIndex(
      (__int64)a1,
      a2,
      &v24,
      v6,
      TableContext,
      0x10u,
      (__int64)NtOfsCollateUlong,
      v18,
      (__int64 *)(a3 + 136));
    v24.Buffer = (PWCH)L"$O";
    v9 = (__int64 *)(a3 + 144);
    NtOfsCreateIndex(
      (__int64)a1,
      a2,
      &v24,
      v10,
      TableContexta,
      0x11u,
      (__int64)NtOfsCollateSid,
      v19,
      (__int64 *)(a3 + 144));
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(a3 + 136), 0);
    Bcb[1] = 0LL;
    *(_DWORD *)(a3 + 4512) = 1;
    v20 = 1;
    LODWORD(v29) = 4;
    v21[0] = 4;
    *((_QWORD *)&v29 + 1) = &v20;
    *(_QWORD *)&v21[2] = &v20;
    v30 = 0LL;
    Record = NtOfsFindRecord((__int64)a1, *(_QWORD *)(a3 + 136), (__int64)&v29, (__int64)v21, (__int64)v25, 0LL);
    if ( Record < 0 )
    {
      if ( Record == -1073741198 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x2A0B64u);
          NtfsRaiseStatusInternal((__int64)a1, 3221225634LL, 0LL, 0LL, 2755428LL);
        }
        v20 = 1;
        v35 = 0LL;
        v36 = 0;
        v32 = 0x100000002uLL;
        *((_QWORD *)&v33 + 1) = -1LL;
        v34 = 0xFFFFFFFFFFFFFFFFuLL;
        *(_QWORD *)&v33 = MEMORY[0xFFFFF78000000014];
        v21[0] = 4;
        *(_QWORD *)&v21[2] = &v20;
        LODWORD(v22) = 48;
        v23 = &v32;
        NtOfsAddRecords(a1, *v8, v12, (__int64)v21);
        *(_DWORD *)(a3 + 4508) = 256;
        *(_DWORD *)(a3 + 4504) = DWORD1(v32);
      }
LABEL_18:
      v20 = -1;
      v21[0] = 4;
      *(_QWORD *)&v21[2] = &v20;
      if ( (int)NtOfsFindLastRecord((__int64)a1, *v8, (__int64)v21, (__int64)v21, (__int64)v25) >= 0 )
      {
        v13 = **(_DWORD **)&v21[2] + 1;
        v20 = v13;
        if ( v13 < 0x100 )
        {
          v13 = 256;
          v20 = 256;
        }
        *(_DWORD *)(a3 + 4508) = v13;
        if ( Bcb[1] )
        {
          CcUnpinData(Bcb[1]);
          Bcb[1] = 0LL;
        }
        *(_DWORD *)(a3 + 4688) = NtfsGetOwnerId((__int64)a1, SeExports->SeAliasAdminsSid, 1, 0LL);
        if ( (*(_DWORD *)(a3 + 4504) & 0x70) != 0 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x68uLL, 0x5166744Eu);
          *(_QWORD *)(a3 + 4696) = PoolWithTag;
          memset(PoolWithTag, 0, 0x68uLL);
          **(_WORD **)(a3 + 4696) = 1805;
          *(_WORD *)(*(_QWORD *)(a3 + 4696) + 2LL) = 104;
        }
        v15 = *(_QWORD **)(*(_QWORD *)(a3 + 32) + 184LL);
        if ( (*(_DWORD *)(v15[12] + 4504LL) & 0x10) != 0 )
          NtfsFixupQuota((__int64)a1, v15);
      }
      else
      {
        *(_DWORD *)(a3 + 4504) |= 0x400u;
      }
      goto LABEL_28;
    }
    if ( (!(unsigned int)Feature_878418235__private_IsEnabledDeviceUsageNoInline() || (unsigned int)v22 >= 0x30)
      && *(_DWORD *)v23 <= 2u )
    {
      if ( *(_DWORD *)v23 < 2u )
      {
        if ( Bcb[1] )
        {
          CcUnpinData(Bcb[1]);
          Bcb[1] = 0LL;
        }
        ++*(_DWORD *)(a2 + 20);
        NtOfsDeleteIndex((__int64)a1, a2, *v8);
        NtfsDecrementCloseCounts((int)a1, *v8, 0LL, 1, 0, 0, 0LL);
        *v8 = 0LL;
        NtOfsDeleteIndex((__int64)a1, a2, *v9);
        NtfsDecrementCloseCounts((int)a1, *v9, 0LL, 1, 0, 0, 0LL);
        *v9 = 0LL;
        NtfsCommitCurrentTransaction((__int64)a1);
        --*(_DWORD *)(a2 + 20);
        v24.Buffer = (PWCH)L"$Q";
        v7 = 1;
        goto LABEL_28;
      }
      *(_DWORD *)(a3 + 4504) = *((_DWORD *)v23 + 1);
      if ( Bcb[1] )
      {
        CcUnpinData(Bcb[1]);
        Bcb[1] = 0LL;
      }
      goto LABEL_18;
    }
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
      Bcb[1] = 0LL;
    }
    NtfsDecrementCloseCounts((int)a1, *v8, 0LL, 1, 0, 0, 0LL);
    *v8 = 0LL;
LABEL_28:
    if ( *v8 )
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*v8 + 184), 0);
  }
  while ( v7 );
  if ( (*(_DWORD *)(a3 + 4504) & 0xE00) != 0 && (*(_DWORD *)(a3 + 4504) & 0x40) != 0 )
    NtfsPostRepairQuotaIndex((__int64)a1, a3);
}
