/*
 * XREFs of NtfsAttachCorruption_BadClusters @ 0x1C0169150
 * Callers:
 *     NtfsFixDataError @ 0x1C002080C (NtfsFixDataError.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C016AFB8 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C016B5A0 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C016E458 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C016E4CC (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C017023C (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0170A5C (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_BadClusters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8)
{
  unsigned __int16 v9; // bx
  __int64 v10; // r13
  char v11; // r10
  __int64 v13; // r14
  __int64 v14; // r12
  int v15; // esi
  int v16; // r9d
  char v17; // [rsp+20h] [rbp-78h]
  char v18; // [rsp+50h] [rbp-48h]

  v9 = 2;
  v10 = *(_QWORD *)(a1 + 64);
  v11 = 0;
  v18 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x400000) != 0 )
    return 0LL;
  v13 = a1 + 328;
  v14 = *(_QWORD *)(a5 + 168);
  if ( (*(_DWORD *)(v14 + 4) & 0x20100) != 0 || *(_DWORD *)(v14 + 8) < 0x10u )
    v9 = 2050;
  if ( (*(_DWORD *)(v10 + 4) & 0x10000000) == 0 )
  {
    v9 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v9 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 336) & 1) == 0 )
  {
    v17 = 1;
    v15 = NtfsInitializeCorruptionReference(v13, 0LL, 0LL, 0LL, v17);
    if ( v15 >= 0 )
    {
      v18 = 1;
      v15 = NtfsInitializeCorruptionRecordHeader(v13, v9);
      if ( v15 < 0 )
        goto LABEL_17;
      v15 = NtfsBuildCorruptionDesc_BadClusters(
              v13,
              a5,
              *(_QWORD *)(v14 + 8),
              *(_DWORD *)(a5 + 240),
              *(_WORD *)(a5 + 248) >> 1,
              *(void **)(a5 + 256),
              a6,
              a7,
              a8);
      if ( v15 >= 0 && (v9 & 2) != 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(v13, 802397, 1, v16);
        NtfsTestCorruptionLru(v10, v13);
      }
    }
    v11 = v18;
    goto LABEL_17;
  }
  v15 = -1073741823;
LABEL_17:
  if ( v15 < 0 )
  {
    if ( v11 )
      NtfsUninitializeCorruptionReference(v13);
    if ( (v9 & 2) != 0 )
    {
      if ( (v9 & 0x100) != 0 || (v9 & 0x800) != 0 && (*(_DWORD *)(v10 + 6920) & 0x400) != 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x1000u;
      }
      else if ( (v9 & 0x1000) == 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x2000u;
      }
    }
  }
  return (unsigned int)v15;
}
