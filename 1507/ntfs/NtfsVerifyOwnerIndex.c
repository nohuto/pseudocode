/*
 * XREFs of NtfsVerifyOwnerIndex @ 0x1C0195288
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C0193E60 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C00DDE80 (NtOfsFindRecord.c)
 *     NtOfsFreeReadContext @ 0x1C00F3EF8 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00F3F40 (NtOfsReadRecords.c)
 *     NtOfsDeleteRecords @ 0x1C01E34E4 (NtOfsDeleteRecords.c)
 */

__int64 __fastcall NtfsVerifyOwnerIndex(_DWORD *a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // r13
  __int64 v6; // r15
  char *PoolWithTag; // r12
  int v8; // r8d
  int i; // eax
  unsigned int *v10; // rbx
  unsigned int *P; // [rsp+58h] [rbp-D0h]
  unsigned int v13; // [rsp+60h] [rbp-C8h]
  unsigned int v14; // [rsp+64h] [rbp-C4h]
  unsigned int *v15; // [rsp+68h] [rbp-C0h]
  int v16; // [rsp+78h] [rbp-B0h] BYREF
  unsigned int *v17; // [rsp+80h] [rbp-A8h]
  __int64 v18; // [rsp+88h] [rbp-A0h]
  __int64 v19; // [rsp+98h] [rbp-90h]
  __int64 v20[3]; // [rsp+A0h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+B8h] [rbp-70h]
  char *v22; // [rsp+C0h] [rbp-68h]
  char v23[16]; // [rsp+C8h] [rbp-60h] BYREF
  int v24; // [rsp+D8h] [rbp-50h]
  __int64 v25; // [rsp+E0h] [rbp-48h]
  __int64 v26; // [rsp+140h] [rbp+18h] BYREF
  _QWORD *v27; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0;
  v14 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v19 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v27 = 0LL;
  v18 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v22 = PoolWithTag;
  LODWORD(v26) = 341;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x2AA0uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    *(_QWORD *)P = 0LL;
    P[2] = 0;
    v16 = 12;
    v17 = P;
    for ( i = NtOfsReadRecords(
                a1,
                v6,
                (__int64)&v27,
                (__int64)&v16,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v26,
                P,
                0x1000u,
                PoolWithTag);
          i >= 0;
          i = NtOfsReadRecords(
                a1,
                v6,
                (__int64)&v27,
                0LL,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v26,
                P,
                0x1000u,
                PoolWithTag) )
    {
      NtfsAcquireExclusiveScbEx((__int64)a1, v5);
      NtfsAcquireExclusiveScbEx((__int64)a1, v6);
      v10 = P;
      v15 = P;
      v13 = 0;
      while ( v4 < (unsigned int)v26 )
      {
        v16 = v10[4];
        v17 = (unsigned int *)*((_QWORD *)v10 + 3);
        if ( (int)NtOfsFindRecord(a1, v5, (__int64)&v16, (__int64)v23, (__int64)v20, 0LL) >= 0 )
        {
          if ( *v10 != v24 - 48 || memcmp(*((const void **)v10 + 1), (const void *)(v25 + 48), *v10) )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            NtOfsDeleteRecords((int)a1, v6);
            NtOfsDeleteRecords((int)a1, v5);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741210, 2758291);
            v14 = -1073741210;
            v10 = v15;
            v4 = v13;
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        else
        {
          NtOfsDeleteRecords((int)a1, v6);
        }
        v13 = ++v4;
        v10 += 8;
        v15 = v10;
      }
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v5 + 168));
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v6 + 168));
      v4 = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
      a1[1] |= 0x40400u;
      NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0, 1);
      NtfsAcquireSharedVcb((__int64)a1, a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          break;
        v8 = 2758332;
        goto LABEL_4;
      }
      LODWORD(v26) = 341;
    }
  }
  else if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v8 = 2758195;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741202, v8);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v27 )
    NtOfsFreeReadContext(v27);
  return v14;
}
