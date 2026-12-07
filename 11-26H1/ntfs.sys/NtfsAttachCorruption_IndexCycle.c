/*
 * XREFs of NtfsAttachCorruption_IndexCycle
 * Callers:
 *     NtfsAttachRepairInfo_IndexCycle
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack
 *     NtfsBuildCorruptionDesc_IndexCycle
 *     NtfsInitializeCorruptionRecordHeader
 *     NtfsInitializeCorruptionReference
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTestCorruptionLru
 *     NtfsUninitializeCorruptionReference
 */

__int64 __fastcall NtfsAttachCorruption_IndexCycle(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        void *a7)
{
  __int16 v8; // di
  __int64 v9; // r13
  __int64 v10; // r14
  __int64 v11; // rcx
  int v12; // ebx
  char v13; // r11
  char v15; // [rsp+40h] [rbp-58h]
  __int64 v16; // [rsp+58h] [rbp-40h]

  v8 = 2;
  v9 = *(_QWORD *)(a1 + 104);
  v15 = 0;
  v10 = a1 + 368;
  v11 = *(_QWORD *)(a5 + 184);
  v16 = v11;
  if ( (*(_DWORD *)(v11 + 4) & 0x20100) != 0 || *(_DWORD *)(v11 + 8) < 0x10u )
  {
    v8 = 2050;
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x10000000) == 0 )
  {
    v8 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
    {
      v8 |= 0x100u;
    }
  }
  if ( (*(_DWORD *)(v10 + 8) & 1) != 0 )
  {
    v12 = -1073741823;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x422176u);
    }
  }
  else
  {
    v12 = NtfsInitializeCorruptionReference(v10, 0LL, 0, 0, 1);
    if ( v12 >= 0 )
    {
      v15 = 1;
      v12 = NtfsInitializeCorruptionRecordHeader((__int64 *)v10, v8);
      if ( v12 < 0 )
      {
        goto LABEL_16;
      }
      v12 = NtfsBuildCorruptionDesc_IndexCycle(
              (__int64 *)v10,
              a5,
              *(_QWORD *)(v16 + 8),
              *(_DWORD *)(a5 + 256),
              *(_WORD *)(a5 + 264) >> 1,
              *(void **)(a5 + 272),
              a6,
              a7);
      if ( v12 >= 0 )
      {
        NtfsBuildCorruptionCtx_CallStack((__int64 *)v10, a3, 2);
        NtfsTestCorruptionLru(v9, (_DWORD **)v10);
      }
    }
  }
  v13 = v15;
LABEL_16:
  if ( v12 < 0 )
  {
    if ( v13 )
    {
      NtfsUninitializeCorruptionReference(v10);
    }
    if ( (v8 & 0x100) != 0 || (v8 & 0x800) != 0 && (*(_DWORD *)(v9 + 6904) & 0x400) != 0 )
    {
      *(_QWORD *)(a1 + 16) |= 0x1000uLL;
    }
    else
    {
      *(_QWORD *)(a1 + 16) |= 0x2000uLL;
    }
  }
  return (unsigned int)v12;
}
