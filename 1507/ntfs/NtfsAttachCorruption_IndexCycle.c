/*
 * XREFs of NtfsAttachCorruption_IndexCycle @ 0x1C0169BD4
 * Callers:
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C016A954 (NtfsAttachRepairInfo_IndexCycle.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C016AFB8 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C016B83C (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C016E458 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C016E4CC (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C017023C (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C0170A5C (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexCycle(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        void *a7)
{
  unsigned __int16 v8; // bx
  __int64 v9; // r12
  char v10; // r10
  __int64 v12; // r14
  __int64 v13; // r13
  int v14; // esi
  int v15; // r9d
  char v16; // [rsp+20h] [rbp-78h]
  char v17; // [rsp+40h] [rbp-58h]

  v8 = 2;
  v9 = *(_QWORD *)(a1 + 64);
  v10 = 0;
  v17 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x400000) != 0 )
    return 0LL;
  v12 = a1 + 328;
  v13 = *(_QWORD *)(a5 + 168);
  if ( (*(_DWORD *)(v13 + 4) & 0x20100) != 0 || *(_DWORD *)(v13 + 8) < 0x10u )
    v8 = 2050;
  if ( (*(_DWORD *)(v9 + 4) & 0x10000000) == 0 )
  {
    v8 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 12) & 0x10000) == 0 )
      v8 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 336) & 1) == 0 )
  {
    v16 = 1;
    v14 = NtfsInitializeCorruptionReference(v12, 0LL, 0LL, 0LL, v16);
    if ( v14 >= 0 )
    {
      v17 = 1;
      v14 = NtfsInitializeCorruptionRecordHeader(v12, v8);
      if ( v14 < 0 )
        goto LABEL_17;
      v14 = NtfsBuildCorruptionDesc_IndexCycle(
              v12,
              a5,
              *(_QWORD *)(v13 + 8),
              *(_DWORD *)(a5 + 240),
              *(_WORD *)(a5 + 248) >> 1,
              *(void **)(a5 + 256),
              a6,
              a7);
      if ( v14 >= 0 && (v8 & 2) != 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(v12, a3, 2, v15);
        NtfsTestCorruptionLru(v9, v12);
      }
    }
    v10 = v17;
    goto LABEL_17;
  }
  v14 = -1073741823;
LABEL_17:
  if ( v14 < 0 )
  {
    if ( v10 )
      NtfsUninitializeCorruptionReference(v12);
    if ( (v8 & 2) != 0 )
    {
      if ( (v8 & 0x100) != 0 || (v8 & 0x800) != 0 && (*(_DWORD *)(v9 + 6920) & 0x400) != 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x1000u;
      }
      else if ( (v8 & 0x1000) == 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x2000u;
      }
    }
  }
  return (unsigned int)v14;
}
