/*
 * XREFs of NtfsSetValidDataLengthInfo @ 0x1C0103AC0
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C009F590 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000FB80 (NtfsUpdateScbFromFileObject.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014C20 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00D9F08 (NtfsFlushAndPurgeScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsSetValidDataLengthInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  unsigned __int32 v7; // ebx
  int v9; // r8d
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // r14
  char v14; // al

  v4 = *(_QWORD *)(a2 + 184);
  if ( (*(_WORD *)(a4 + 104) & 0x200) == 0
    && (*(_BYTE *)(a2 + 64) || *(_BYTE *)(v4 + 1) != 4)
    && (*(__int16 *)(a3 + 444) >= 0 || (*(_DWORD *)(a3 + 184) & 8) == 0 && *(_QWORD *)(a3 + 456)) )
  {
    v7 = -1073741727;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v9 = 996238;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v9);
    return v7;
  }
  if ( *(_BYTE *)(a3 + 444) && *(_BYTE *)(v4 + 1) != 4 )
  {
    v7 = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v9 = 996253;
    goto LABEL_33;
  }
  if ( *(_QWORD *)(a1 + 360) || (v10 = *(_QWORD *)(a3 + 512)) != 0 && *(_QWORD *)(*(_QWORD *)(v10 + 64) + 24LL) )
  {
    v7 = -1073741637;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v9 = 996264;
    goto LABEL_33;
  }
  v11 = **(_QWORD **)(a2 + 24);
  v12 = *(_QWORD *)(a3 + 40);
  if ( v11 < v12 || v11 > *(_QWORD *)(a3 + 32) || v11 < 0 )
  {
    v7 = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v9 = 996278;
    goto LABEL_33;
  }
  if ( v11 != v12 && (*(_DWORD *)(a3 + 184) & 8) == 0 )
  {
    NtfsSnapshotScb(a1, a3);
    NtfsFlushAndPurgeScb(a1, a3);
    v13 = *(_QWORD *)(a3 + 40);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 996316);
    v14 = *(_BYTE *)(a3 + 444);
    *(_QWORD *)(a3 + 40) = v11;
    if ( v14 )
      *(_QWORD *)(a3 + 448) = v11;
    NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 1);
    NtfsUpdateScbFromFileObject(*(_QWORD *)(v4 + 48), a3, 0);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v4 + 48), (struct _CC_FILE_SIZES *)(a3 + 24), a3);
    _InterlockedAnd((volatile signed __int32 *)(a3 + 184), 0xFFFFFFFB);
    NtfsPostUsnChangeWithOverrideOption(a1, a3, 1, 0, v13, v11 - v13, 0LL);
  }
  return 0LL;
}
