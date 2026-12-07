/*
 * XREFs of NtfsMoveAllocationRange
 * Callers:
 *     NtfsRearrangeFile
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAddAttributeAllocation
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsMoveMcbPartition
 *     NtfsPartitionNtfsMcb
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 */

void __fastcall NtfsMoveAllocationRange(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // r14
  __int64 v10; // r15
  __int64 v11; // r12
  bool v12; // zf
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // r13
  __int64 v16; // rax
  __int64 v17; // rax
  LONGLONG v18; // r9
  unsigned int i; // ecx
  unsigned int j; // ecx
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rcx
  int v24; // eax
  char v25; // r14
  __int64 v26; // rcx
  LONGLONG v27; // [rsp+A0h] [rbp-110h] BYREF
  int v28; // [rsp+A8h] [rbp-108h]
  unsigned int v29; // [rsp+ACh] [rbp-104h]
  unsigned int v30; // [rsp+B0h] [rbp-100h]
  __int64 v31; // [rsp+B8h] [rbp-F8h]
  __int64 v32; // [rsp+C0h] [rbp-F0h] BYREF
  __int64 v33; // [rsp+C8h] [rbp-E8h]
  __int64 v34; // [rsp+D0h] [rbp-E0h]
  _QWORD v35[12]; // [rsp+D8h] [rbp-D8h] BYREF
  __int64 v36; // [rsp+138h] [rbp-78h] BYREF
  _QWORD v37[2]; // [rsp+140h] [rbp-70h]
  int v38; // [rsp+150h] [rbp-60h]
  __int64 v39; // [rsp+158h] [rbp-58h]
  signed int v40; // [rsp+160h] [rbp-50h]

  v6 = a3;
  v34 = a2;
  v27 = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  v10 = a5;
  v11 = a3 + a5;
  v31 = *(_QWORD *)(a2 + 192);
  memset(v35, 0, 0x58uLL);
  v28 = 0;
  v12 = a3 == a4;
  if ( a3 < a4 )
  {
    v27 = a3;
    v13 = a4 - v11;
    if ( v11 <= a4 )
    {
      v10 = a4 - v11;
      v6 = v11;
      v11 = a4;
      a4 = a3;
    }
    else
    {
      a4 = v13 + a3;
      if ( v13 + a3 < 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x10CC5u);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 68805LL);
      }
    }
    v12 = v6 == a4;
  }
  if ( !v12 && v10 )
  {
    v14 = *(__int64 *)(a2 + 24) >> *(_BYTE *)(a1[13] + 488LL);
    if ( *(_DWORD *)(a2 + 452) || a2 == *(_QWORD *)(v31 + 48) || a2 == *(_QWORD *)(v31 + 208) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000BB, 0x10CEDu);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741637, 0, 0, 68845LL);
    }
    v27 = a4;
    v15 = v14 - 1;
    v33 = v14 - 1;
    if ( v6 + v10 > v14 || !v6 && v10 >= v14 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x10CFCu);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 68860LL);
    }
    NtfsSnapshotScb(a1, a2);
    v16 = *(_QWORD *)(a2 + 496);
    if ( !v16 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000009A, 0x10D06u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741670, 0, 0, 68870LL);
    }
    *(_QWORD *)(v16 + 72) = v15;
    v17 = *(_QWORD *)(a2 + 496);
    v18 = v27;
    if ( v27 < *(_QWORD *)(v17 + 64) )
    {
      *(_QWORD *)(v17 + 64) = v27;
      v18 = v27;
    }
    NtfsPreloadAllocationInternal((__int64)a1, a2, 0, v18, v15, 0LL);
    ExAcquireAutoExpandPushLockExclusive(a2 + 432, 0LL);
    for ( i = 0; ; ++i )
    {
      v29 = i;
      if ( i >= 3 )
      {
        break;
      }
      LODWORD(v37[2 * i]) = -1;
    }
    v36 = v6;
    v37[1] = v6 + v10;
    v39 = a4;
    if ( !NtfsPartitionNtfsMcb(a2 + 400, (__int64)&v36) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000009A, 0x10D31u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741670, 0, 0, 68913LL);
    }
    for ( j = 0; ; ++j )
    {
      v30 = j;
      if ( j >= 3 )
      {
        break;
      }
      v21 = v37[2 * j];
      if ( v21 == -1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x10D3Eu);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 68926LL);
      }
      if ( v21 == -2 )
      {
        if ( j != 1 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x10D49u);
          }
          NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 68937LL);
        }
        LODWORD(v37[2 * j]) = *(_DWORD *)(a2 + 412);
      }
    }
    if ( SLODWORD(v37[0]) >= v38 || v40 >= SLODWORD(v37[0]) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x10D50u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 68944LL);
    }
    if ( !NtfsMoveMcbPartition(a2 + 400, v37[0], v38 - 1, v40) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000009A, 0x10D5Du);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741670, 0, 0, 68957LL);
    }
    if ( (*(_DWORD *)(v31 + 4) & 0x80000) != 0 )
    {
      NtfsPostUsnChangeWithOverrideOption(
        (__int64)a1,
        a2,
        1,
        0,
        v27 << *(_BYTE *)(v31 + 488),
        (v11 << *(_BYTE *)(v31 + 488)) - (v27 << *(_BYTE *)(v31 + 488)),
        0LL);
    }
    ExReleaseAutoExpandPushLockExclusive(a2 + 432, 0LL);
    v32 = v15 - v27 + 1;
    memset(v35, 0, 0x58uLL);
    v28 = 1;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(unsigned int *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v35)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA900010D85LL,
        v22,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, 0xA900010D85LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x10D85u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 68997LL);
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
    NtfsAddAttributeAllocation(a1, a2, (__int64)v35, &v27, &v32, 0);
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 400), 0LL, v15, 0, 0);
    NtfsCleanupAttributeContext(v26, v35);
    if ( v25 )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) &= ~2u;
    }
  }
}
