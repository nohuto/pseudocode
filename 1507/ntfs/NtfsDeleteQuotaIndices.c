/*
 * XREFs of NtfsDeleteQuotaIndices @ 0x1C0191A14
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C003B504 (NtfsCleanQuotaFileMetadata.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C00DDE80 (NtOfsFindRecord.c)
 *     NtOfsFreeReadContext @ 0x1C00F3EF8 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00F3F40 (NtOfsReadRecords.c)
 *     NtfsSaveQuotaFlags @ 0x1C019466C (NtfsSaveQuotaFlags.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C01B4060 (TxfPurgeTxfQuotaReferences.c)
 *     NtOfsDeleteRecords @ 0x1C01E34E4 (NtOfsDeleteRecords.c)
 */

void __fastcall NtfsDeleteQuotaIndices(_DWORD *a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // r13
  unsigned int v6; // r15d
  PVOID PoolWithTag; // rbx
  int i; // eax
  _QWORD *v9; // r14
  NTSTATUS v10; // edx
  int v11; // r8d
  char v12; // [rsp+50h] [rbp-D8h]
  _QWORD *v13; // [rsp+58h] [rbp-D0h] BYREF
  PVOID P; // [rsp+60h] [rbp-C8h]
  void *v15; // [rsp+68h] [rbp-C0h]
  unsigned int v16; // [rsp+70h] [rbp-B8h]
  __int64 v17; // [rsp+78h] [rbp-B0h]
  int v18; // [rsp+80h] [rbp-A8h] BYREF
  int *v19; // [rsp+88h] [rbp-A0h]
  __int64 v20; // [rsp+90h] [rbp-98h]
  PVOID v21; // [rsp+A0h] [rbp-88h]
  __int64 v22; // [rsp+A8h] [rbp-80h]
  __int64 v23[3]; // [rsp+B0h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+C8h] [rbp-60h]
  _BYTE v25[88]; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v26; // [rsp+140h] [rbp+18h] BYREF
  int v27; // [rsp+148h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 136);
  v17 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v22 = v5;
  v6 = 0;
  v13 = 0LL;
  v12 = 0;
  v20 = 0LL;
  Bcb = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v15 = PoolWithTag;
  LODWORD(v26) = 68;
  P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x880uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v27 = 256;
    v18 = 4;
    v19 = &v27;
    NtfsAcquireExclusiveScbEx((__int64)a1, v4);
    NtfsAcquireExclusiveScbEx((__int64)a1, v5);
    v12 = 1;
    for ( i = NtOfsReadRecords(
                a1,
                v4,
                (__int64)&v13,
                (__int64)&v18,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v26,
                (unsigned int *)P,
                0x1000u,
                (char *)PoolWithTag);
          i >= 0;
          i = NtOfsReadRecords(
                a1,
                v4,
                (__int64)&v13,
                (__int64)&v18,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v26,
                (unsigned int *)P,
                0x1000u,
                (char *)v15) )
    {
      TxfPurgeTxfQuotaReferences(a2);
      v9 = P;
      v21 = P;
      v16 = 0;
      while ( v6 < (unsigned int)v26 )
      {
        if ( *(_DWORD *)v9[1] == *(_DWORD *)(a2 + 4640) )
        {
          if ( (unsigned int)v26 <= 1 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v10 = -1073741197;
              v11 = 2758753;
              goto LABEL_12;
            }
            goto LABEL_13;
          }
        }
        else
        {
          NtOfsDeleteRecords((int)a1, v4);
          if ( (*(_DWORD *)(a2 + 4456) & 0x400) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4576));
            *(_DWORD *)(a2 + 4456) |= 0x400u;
            *(_DWORD *)(a2 + 4452) |= 0x1000u;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4576));
            NtfsSaveQuotaFlags((int)a1);
          }
          v19 = (int *)(v9[3] + 48LL);
          if ( (int)NtOfsFindRecord(a1, v5, (__int64)&v18, (__int64)v25, (__int64)v23, 0LL) >= 0 )
          {
            NtOfsDeleteRecords((int)a1, v5);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
          }
        }
        v16 = ++v6;
        v9 += 4;
        v21 = v9;
      }
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v4 + 168));
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v5 + 168));
      v6 = 0;
      v12 = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
      a1[1] |= 0x40400u;
      NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0, 1);
      NtfsAcquireSharedVcb((__int64)a1, a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v10 = -1073741202;
          v11 = 2758858;
LABEL_12:
          NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
        }
LABEL_13:
        PoolWithTag = v15;
        break;
      }
      if ( v13 )
      {
        NtOfsFreeReadContext(v13);
        v13 = 0LL;
      }
      v27 = 256;
      v19 = &v27;
      LODWORD(v26) = 68;
      NtfsAcquireExclusiveScbEx((__int64)a1, v4);
      NtfsAcquireExclusiveScbEx((__int64)a1, v5);
      v12 = 1;
      PoolWithTag = v15;
    }
  }
  else if ( (_BYTE)NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2758689);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v12 )
  {
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v4 + 168));
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v5 + 168));
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v13 )
    NtOfsFreeReadContext(v13);
}
