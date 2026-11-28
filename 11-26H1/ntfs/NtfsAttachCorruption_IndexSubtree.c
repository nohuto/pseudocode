/*
 * XREFs of NtfsAttachCorruption_IndexSubtree @ 0x14026E32C
 * Callers:
 *     ReadIndexBuffer @ 0x140132930 (ReadIndexBuffer.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14026DF34 (NtfsAttachRepairInfo_IndexOffset.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1400B8640 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1400B95F0 (NtfsInitializeCorruptionReference.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400BAB94 (NtfsUninitializeCorruptionReference.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1400C9BC4 (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140262204 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsTestCorruptionLru @ 0x1402628B8 (NtfsTestCorruptionLru.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexSubtree(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int16 v7; // di
  __int64 v8; // r13
  __int64 v9; // r14
  __int64 v10; // rcx
  int v11; // ebx
  char v12; // r11
  char v14; // [rsp+40h] [rbp-68h]
  __int64 v15; // [rsp+58h] [rbp-50h]

  v7 = 2;
  v8 = *(_QWORD *)(a1 + 104);
  v14 = 0;
  v9 = a1 + 368;
  v10 = *(_QWORD *)(a5 + 184);
  v15 = v10;
  if ( (*(_DWORD *)(v10 + 4) & 0x20100) != 0 || *(_DWORD *)(v10 + 8) < 0x10u )
    v7 = 2050;
  if ( (*(_DWORD *)(v8 + 4) & 0x10000000) == 0 )
  {
    v7 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v7 |= 0x100u;
  }
  if ( (*(_DWORD *)(v9 + 8) & 1) != 0 )
  {
    v11 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421C01u);
  }
  else
  {
    v11 = NtfsInitializeCorruptionReference(v9, 0LL, 0, 0, 1);
    if ( v11 >= 0 )
    {
      v14 = 1;
      v11 = NtfsInitializeCorruptionRecordHeader((__int64 *)v9, v7);
      if ( v11 < 0 )
        goto LABEL_16;
      v11 = NtfsBuildCorruptionDesc_IndexSubtree(
              (__int64 *)v9,
              *(_WORD *)(a5 + 264) >> 1,
              *(_QWORD *)(v15 + 8),
              *(_DWORD *)(a5 + 256),
              *(_WORD *)(a5 + 264) >> 1,
              *(void **)(a5 + 272),
              *(_WORD *)(a6 + 10),
              (void *)(a6 + 16));
      if ( v11 >= 0 )
      {
        NtfsBuildCorruptionCtx_CallStack((__int64 *)v9, a3, a4 + 1);
        NtfsTestCorruptionLru(v8, (_DWORD **)v9);
      }
    }
  }
  v12 = v14;
LABEL_16:
  if ( v11 < 0 )
  {
    if ( v12 )
      NtfsUninitializeCorruptionReference(v9);
    if ( (v7 & 0x100) != 0 || (v7 & 0x800) != 0 && (*(_DWORD *)(v8 + 6904) & 0x400) != 0 )
      *(_QWORD *)(a1 + 16) |= 0x1000uLL;
    else
      *(_QWORD *)(a1 + 16) |= 0x2000uLL;
  }
  return (unsigned int)v11;
}
