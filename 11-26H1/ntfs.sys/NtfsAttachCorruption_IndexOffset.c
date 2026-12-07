/*
 * XREFs of NtfsAttachCorruption_IndexOffset
 * Callers:
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsCheckFileRecord
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack
 *     NtfsBuildCorruptionDesc_IndexOffset
 *     NtfsInitializeCorruptionRecordHeader
 *     NtfsInitializeCorruptionReference
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTestCorruptionLru
 *     NtfsUninitializeCorruptionReference
 */

__int64 __fastcall NtfsAttachCorruption_IndexOffset(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 *a5,
        __int64 a6,
        int a7,
        char a8,
        void *Src,
        __int64 a10,
        __int64 a11,
        int a12,
        int a13)
{
  __int16 v14; // bx
  __int64 v15; // r13
  __int64 *v16; // r14
  int v17; // edi
  __int64 v18; // rdx
  char v19; // r11
  int v21; // [rsp+38h] [rbp-70h]
  char v22; // [rsp+50h] [rbp-58h]

  v14 = 2;
  v15 = *(_QWORD *)(a1 + 104);
  v22 = 0;
  v16 = (__int64 *)(a1 + 368);
  if ( a6 && (*(_DWORD *)(*(_QWORD *)(a6 + 184) + 4LL) & 0x20100) != 0 || *(_DWORD *)a5 < 0x10u )
  {
    v14 = 2050;
  }
  if ( (*(_DWORD *)(v15 + 4) & 0x10000000) == 0 )
  {
    v14 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
    {
      v14 |= 0x100u;
    }
  }
  if ( (*(_DWORD *)(a1 + 376) & 1) != 0 )
  {
    v17 = -1073741823;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421CF2u);
    }
  }
  else
  {
    v17 = NtfsInitializeCorruptionReference(a1 + 368, 0LL, 0, 0, 1);
    if ( v17 >= 0 )
    {
      v22 = 1;
      v17 = NtfsInitializeCorruptionRecordHeader(v16, v14);
      if ( v17 < 0 )
      {
        goto LABEL_17;
      }
      v17 = NtfsBuildCorruptionDesc_IndexOffset(v16, v18, *a5, a7, a8, Src, a10, v21, a12, a13);
      if ( v17 >= 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(v16, a3, a4 + 1);
        NtfsTestCorruptionLru(v15, (_DWORD **)v16);
      }
    }
  }
  v19 = v22;
LABEL_17:
  if ( v17 < 0 )
  {
    if ( v19 )
    {
      NtfsUninitializeCorruptionReference((__int64)v16);
    }
    if ( (v14 & 0x100) != 0 || (v14 & 0x800) != 0 && (*(_DWORD *)(v15 + 6904) & 0x400) != 0 )
    {
      *(_QWORD *)(a1 + 16) |= 0x1000uLL;
    }
    else
    {
      *(_QWORD *)(a1 + 16) |= 0x2000uLL;
    }
  }
  return (unsigned int)v17;
}
