/*
 * XREFs of NtfsAttachCorruption_Connect
 * Callers:
 *     NtfsCheckFileRecord
 *     NtfsDeleteIndexEntry
 *     NtfsRestartIndexEnumeration
 *     NtfsUpdateFileNameInIndex
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack
 *     NtfsBuildCorruptionDesc_Connect
 *     NtfsInitializeCorruptionRecordHeader
 *     NtfsInitializeCorruptionReference
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTestCorruptionLru
 *     NtfsUninitializeCorruptionReference
 */

__int64 __fastcall NtfsAttachCorruption_Connect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        int a7,
        char a8,
        void *Src,
        __int64 *a10,
        int a11,
        _QWORD *a12)
{
  __int16 v13; // di
  __int64 v14; // r13
  __int64 v15; // r14
  __int64 i; // rcx
  int v17; // ebx
  __int64 v18; // rdx
  char v19; // r11
  int v21; // [rsp+38h] [rbp-60h]
  char v22; // [rsp+50h] [rbp-48h]

  v13 = 2;
  v14 = *(_QWORD *)(a1 + 104);
  v22 = 0;
  v15 = a1 + 368;
  for ( i = 0LL; !(_DWORD)i; i = 1LL )
  {
    if ( LODWORD(a12[i]) < 0x10 )
    {
      v13 = 2050;
      break;
    }
  }
  if ( (*(_DWORD *)(v14 + 4) & 0x10000000) == 0 )
  {
    v13 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
    {
      v13 |= 0x100u;
    }
  }
  if ( (*(_DWORD *)(v15 + 8) & 1) != 0 )
  {
    v17 = -1073741823;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421FAEu);
    }
  }
  else
  {
    v17 = NtfsInitializeCorruptionReference(v15, 0LL, 0, 0, 1);
    if ( v17 >= 0 )
    {
      v22 = 1;
      v17 = NtfsInitializeCorruptionRecordHeader((__int64 *)v15, v13);
      if ( v17 < 0 )
      {
        goto LABEL_18;
      }
      v17 = NtfsBuildCorruptionDesc_Connect((__int64 *)v15, v18, *a5, a7, a8, Src, a10, v21, a12);
      if ( v17 >= 0 )
      {
        NtfsBuildCorruptionCtx_CallStack((__int64 *)v15, a3, 1);
        NtfsTestCorruptionLru(v14, (_DWORD **)v15);
      }
    }
  }
  v19 = v22;
LABEL_18:
  if ( v17 < 0 )
  {
    if ( v19 )
    {
      NtfsUninitializeCorruptionReference(v15);
    }
    if ( (v13 & 0x100) != 0 || (v13 & 0x800) != 0 && (*(_DWORD *)(v14 + 6904) & 0x400) != 0 )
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
