/*
 * XREFs of NtfsAttachCorruption_IndexCycle @ 0x1400C8DCC
 * Callers:
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1400C91D4 (NtfsAttachRepairInfo_IndexCycle.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1400B8640 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1400B95F0 (NtfsInitializeCorruptionReference.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400BAB94 (NtfsUninitializeCorruptionReference.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1400C9770 (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140262204 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsTestCorruptionLru @ 0x1402628B8 (NtfsTestCorruptionLru.c)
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
  __int16 v8; // di
  __int64 v9; // r13
  __int64 v10; // r14
  __int64 v11; // rcx
  int v12; // ebx
  char v13; // r11
  int v14; // r9d
  int v16; // [rsp+20h] [rbp-78h]
  __int16 Src; // [rsp+28h] [rbp-70h]
  char v18; // [rsp+40h] [rbp-58h]
  __int64 v19; // [rsp+58h] [rbp-40h]

  v8 = 2;
  v9 = *(_QWORD *)(a1 + 104);
  v18 = 0;
  v10 = a1 + 368;
  v11 = *(_QWORD *)(a5 + 184);
  v19 = v11;
  if ( (*(_DWORD *)(v11 + 4) & 0x20100) != 0 || *(_DWORD *)(v11 + 8) < 0x10u )
    v8 = 2050;
  if ( (*(_DWORD *)(v9 + 4) & 0x10000000) == 0 )
  {
    v8 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v8 |= 0x100u;
  }
  if ( (*(_DWORD *)(v10 + 8) & 1) != 0 )
  {
    v12 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x422176u);
  }
  else
  {
    v12 = NtfsInitializeCorruptionReference(v10, 0LL, 0, 0, 1);
    if ( v12 >= 0 )
    {
      v18 = 1;
      v12 = NtfsInitializeCorruptionRecordHeader((__int64 *)v10, v8);
      if ( v12 < 0 )
        goto LABEL_16;
      v12 = NtfsBuildCorruptionDesc_IndexCycle(
              v10,
              a5,
              *(_QWORD *)(v19 + 8),
              *(_DWORD *)(a5 + 256),
              *(_WORD *)(a5 + 264) >> 1,
              *(void **)(a5 + 272),
              a6,
              a7);
      if ( v12 >= 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(v10, a3, 2, v14, v16, Src);
        NtfsTestCorruptionLru(v9, v10);
      }
    }
  }
  v13 = v18;
LABEL_16:
  if ( v12 < 0 )
  {
    if ( v13 )
      NtfsUninitializeCorruptionReference(v10);
    if ( (v8 & 0x100) != 0 || (v8 & 0x800) != 0 && (*(_DWORD *)(v9 + 6904) & 0x400) != 0 )
      *(_QWORD *)(a1 + 16) |= 0x1000uLL;
    else
      *(_QWORD *)(a1 + 16) |= 0x2000uLL;
  }
  return (unsigned int)v12;
}
