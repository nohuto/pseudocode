/*
 * XREFs of NtfsAttachCorruption_BadClusters
 * Callers:
 *     NtfsFixDataError
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack
 *     NtfsBuildCorruptionDesc_BadClusters
 *     NtfsInitializeCorruptionRecordHeader
 *     NtfsInitializeCorruptionReference
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTestCorruptionLru
 *     NtfsUninitializeCorruptionReference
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
  __int16 v9; // bx
  __int64 v10; // r13
  __int64 v11; // r14
  __int64 v12; // rcx
  int v13; // edi
  char v14; // r11
  char v16; // [rsp+50h] [rbp-58h]
  __int64 v17; // [rsp+C0h] [rbp+18h]

  v9 = 2;
  v10 = *(_QWORD *)(a1 + 104);
  v16 = 0;
  v11 = a1 + 368;
  v12 = *(_QWORD *)(a5 + 184);
  v17 = v12;
  if ( (*(_DWORD *)(v12 + 4) & 0x20100) != 0 || *(_DWORD *)(v12 + 8) < 0x10u )
  {
    v9 = 2050;
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x10000000) == 0 )
  {
    v9 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
    {
      v9 |= 0x100u;
    }
  }
  if ( (*(_DWORD *)(v11 + 8) & 1) != 0 )
  {
    v13 = -1073741823;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421962u);
    }
  }
  else
  {
    v13 = NtfsInitializeCorruptionReference(v11, 0LL, 0, 0, 1);
    if ( v13 >= 0 )
    {
      v16 = 1;
      v13 = NtfsInitializeCorruptionRecordHeader((__int64 *)v11, v9);
      if ( v13 < 0 )
      {
        goto LABEL_16;
      }
      v13 = NtfsBuildCorruptionDesc_BadClusters(
              (__int64 *)v11,
              a5,
              *(_QWORD *)(v17 + 8),
              *(_DWORD *)(a5 + 256),
              *(_WORD *)(a5 + 264) >> 1,
              *(void **)(a5 + 272),
              a6,
              a7,
              a8);
      if ( v13 >= 0 )
      {
        NtfsBuildCorruptionCtx_CallStack((__int64 *)v11, 0x3000C454CLL, 1);
        NtfsTestCorruptionLru(v10, (_DWORD **)v11);
      }
    }
  }
  v14 = v16;
LABEL_16:
  if ( v13 < 0 )
  {
    if ( v14 )
    {
      NtfsUninitializeCorruptionReference(v11);
    }
    if ( (v9 & 0x100) != 0 || (v9 & 0x800) != 0 && (*(_DWORD *)(v10 + 6904) & 0x400) != 0 )
    {
      *(_QWORD *)(a1 + 16) |= 0x1000uLL;
    }
    else
    {
      *(_QWORD *)(a1 + 16) |= 0x2000uLL;
    }
  }
  return (unsigned int)v13;
}
