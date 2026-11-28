/*
 * XREFs of NtfsMoveAllocationRange @ 0x1400BD5DC
 * Callers:
 *     NtfsRearrangeFile @ 0x1400D83C0 (NtfsRearrangeFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000A450 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsMoveMcbPartition @ 0x14004AF94 (NtfsMoveMcbPartition.c)
 *     NtfsPartitionNtfsMcb @ 0x14004B27C (NtfsPartitionNtfsMcb.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 */

char *__fastcall NtfsMoveAllocationRange(__int64 a1, __int64 a2, char *a3, __int64 a4, __int64 a5)
{
  char *v6; // r14
  __int64 v10; // r15
  __int64 v11; // r12
  char *result; // rax
  bool v13; // zf
  __int64 v14; // rax
  __int64 v15; // r13
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // r9d
  unsigned int i; // ecx
  unsigned int j; // ecx
  int v21; // eax
  int v22; // r9d
  __int64 v23; // rcx
  int v24; // eax
  char v25; // r14
  __int64 v26; // rcx
  __int64 v27; // [rsp+B8h] [rbp-F8h]
  __int64 v28; // [rsp+C0h] [rbp-F0h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-E8h]
  __int64 v30; // [rsp+D0h] [rbp-E0h]
  _BYTE v31[96]; // [rsp+D8h] [rbp-D8h] BYREF
  char *v32; // [rsp+138h] [rbp-78h] BYREF
  _QWORD v33[2]; // [rsp+140h] [rbp-70h]
  int v34; // [rsp+150h] [rbp-60h]
  __int64 v35; // [rsp+158h] [rbp-58h]
  signed int v36; // [rsp+160h] [rbp-50h]

  v6 = a3;
  v30 = a2;
  v29 = 0LL;
  v28 = 0LL;
  v10 = a5;
  v11 = (__int64)&a3[a5];
  v27 = *(_QWORD *)(a2 + 192);
  result = (char *)memset(v31, 0, 0x58uLL);
  v13 = a3 == (char *)a4;
  if ( (__int64)a3 < a4 )
  {
    result = (char *)(a4 - v11);
    if ( v11 <= a4 )
    {
      v10 = a4 - v11;
      v6 = (char *)v11;
      v11 = a4;
      a4 = (__int64)a3;
    }
    else
    {
      a4 = (__int64)&a3[(_QWORD)result];
      if ( (__int64)&a3[(_QWORD)result] < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x10CC5u);
        NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 68805LL);
      }
    }
    v13 = v6 == (char *)a4;
  }
  if ( !v13 && v10 )
  {
    v14 = *(__int64 *)(a2 + 24) >> *(_BYTE *)(*(_QWORD *)(a1 + 104) + 488LL);
    if ( *(_DWORD *)(a2 + 452) || a2 == *(_QWORD *)(v27 + 48) || a2 == *(_QWORD *)(v27 + 208) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x10CEDu);
      NtfsRaiseStatusInternal(a1, 3221225659LL, 0LL, 0LL, 68845LL);
    }
    v15 = v14 - 1;
    v29 = v14 - 1;
    if ( (__int64)&v6[v10] > v14 || !v6 && v10 >= v14 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x10CFCu);
      NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 68860LL);
    }
    NtfsSnapshotScb(a1, a2);
    v16 = *(_QWORD *)(a2 + 496);
    if ( !v16 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x10D06u);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 68870LL);
    }
    *(_QWORD *)(v16 + 72) = v15;
    v17 = *(_QWORD *)(a2 + 496);
    v18 = a4;
    if ( a4 < *(_QWORD *)(v17 + 64) )
    {
      *(_QWORD *)(v17 + 64) = a4;
      v18 = a4;
    }
    NtfsPreloadAllocationInternal(a1, a2, 0, v18, v15, 0LL);
    ExAcquireAutoExpandPushLockExclusive(a2 + 432, 0LL);
    for ( i = 0; i < 3; ++i )
      LODWORD(v33[2 * i]) = -1;
    v32 = v6;
    v33[1] = &v6[v10];
    v35 = a4;
    if ( !NtfsPartitionNtfsMcb(a2 + 400, (__int64)&v32) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x10D31u);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 68913LL);
    }
    for ( j = 0; j < 3; ++j )
    {
      v21 = v33[2 * j];
      if ( v21 == -1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x10D3Eu);
        NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 68926LL);
      }
      if ( v21 == -2 )
      {
        if ( j != 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x10D49u);
          NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 68937LL);
        }
        LODWORD(v33[2 * j]) = *(_DWORD *)(a2 + 412);
      }
    }
    if ( SLODWORD(v33[0]) >= v34 || v36 >= SLODWORD(v33[0]) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x10D50u);
      NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 68944LL);
    }
    if ( !NtfsMoveMcbPartition(a2 + 400, v33[0], v34 - 1, v36) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x10D5Du);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 68957LL);
    }
    if ( (*(_DWORD *)(v27 + 4) & 0x80000) != 0 )
      NtfsPostUsnChangeWithOverrideOption(
        a1,
        a2,
        1,
        0,
        a4 << *(_BYTE *)(v27 + 488),
        (v11 << *(_BYTE *)(v27 + 488)) - (a4 << *(_BYTE *)(v27 + 488)),
        0LL);
    ExReleaseAutoExpandPushLockExclusive(a2 + 432, 0LL);
    v28 = v15 - a4 + 1;
    memset(v31, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 184),
                             (PCUNICODE_STRING)(a2 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v31)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 68997, v22, *(_QWORD *)(a2 + 184) + 8LL, *(_QWORD *)(a2 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900010D85LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x10D85u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        68997LL);
    }
    v23 = *(_QWORD *)(a2 + 184);
    v24 = *(_DWORD *)(v23 + 16);
    if ( (v24 & 2) != 0 )
    {
      v25 = 0;
    }
    else
    {
      *(_DWORD *)(v23 + 16) = v24 | 2;
      v25 = 1;
    }
    NtfsAddAttributeAllocation(a1, (__int64)&v28, 0);
    NtfsUnloadNtfsMcbRange(a2 + 400, 0LL, v15, 0, 0);
    result = (char *)NtfsCleanupAttributeContext(v26, v31);
    if ( v25 )
    {
      result = *(char **)(a2 + 184);
      *((_DWORD *)result + 4) &= ~2u;
    }
  }
  return result;
}
