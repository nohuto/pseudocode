/*
 * XREFs of NtfsAttachCorruption_IndexSubtree @ 0x1C016A694
 * Callers:
 *     ReadIndexBuffer @ 0x1C00C4630 (ReadIndexBuffer.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C016AB44 (NtfsAttachRepairInfo_IndexOffset.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C016AFB8 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C016BCBC (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C016E458 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C016E4CC (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C017023C (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0170A5C (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexSubtree(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  unsigned __int16 v6; // bx
  __int64 v8; // r13
  char v9; // r10
  __int64 v11; // r14
  __int64 v12; // rcx
  int v13; // esi
  int v14; // r9d
  char v15; // [rsp+20h] [rbp-78h]
  char v16; // [rsp+40h] [rbp-58h]
  __int64 v17; // [rsp+48h] [rbp-50h]

  v6 = a2;
  v8 = *(_QWORD *)(a1 + 64);
  v9 = 0;
  v16 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x400000) != 0 && (a2 & 2) != 0 )
    return 0LL;
  v11 = a1 + 328;
  v12 = *(_QWORD *)(a5 + 168);
  v17 = v12;
  if ( (*(_DWORD *)(v12 + 4) & 0x20100) != 0 || *(_DWORD *)(v12 + 8) < 0x10u )
    v6 = a2 | 0x800;
  if ( (*(_DWORD *)(v8 + 4) & 0x10000000) == 0 )
  {
    v6 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v6 |= 0x100u;
  }
  if ( (*(_DWORD *)(v11 + 8) & 1) == 0 )
  {
    v15 = 1;
    v13 = NtfsInitializeCorruptionReference(v11, 0LL, 0LL, 0LL, v15);
    if ( v13 >= 0 )
    {
      v16 = 1;
      v13 = NtfsInitializeCorruptionRecordHeader(v11, v6);
      if ( v13 < 0 )
        goto LABEL_17;
      v13 = NtfsBuildCorruptionDesc_IndexSubtree(
              v11,
              *(_WORD *)(a5 + 248) >> 1,
              *(_QWORD *)(v17 + 8),
              *(_DWORD *)(a5 + 240),
              *(_WORD *)(a5 + 248) >> 1,
              *(void **)(a5 + 256),
              *(_WORD *)(a6 + 10),
              (void *)(a6 + 16));
      if ( v13 >= 0 && (v6 & 2) != 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(v11, a3, a4 + 1, v14);
        NtfsTestCorruptionLru(v8, v11);
      }
    }
    v9 = v16;
    goto LABEL_17;
  }
  v13 = -1073741823;
LABEL_17:
  if ( v13 < 0 )
  {
    if ( v9 )
      NtfsUninitializeCorruptionReference(v11);
    if ( (v6 & 2) != 0 )
    {
      if ( (v6 & 0x100) != 0 || (v6 & 0x800) != 0 && (*(_DWORD *)(v8 + 6920) & 0x400) != 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x1000u;
      }
      else if ( (v6 & 0x1000) == 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x2000u;
      }
    }
  }
  return (unsigned int)v13;
}
