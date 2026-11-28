/*
 * XREFs of NtfsQueryStorageClasses @ 0x1C00920F8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C00D84CC (NtfsCallQueryStorageTieringClassesIoctl.c)
 */

__int64 __fastcall NtfsQueryStorageClasses(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rax
  __int64 v6; // r14
  int v7; // ecx
  unsigned __int32 v8; // edi
  _DWORD *v9; // rax
  int v11; // r8d
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h] BYREF
  __int64 v15; // [rsp+98h] [rbp+38h] BYREF
  _DWORD *v16; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+48h] BYREF

  v2 = a2[23];
  v15 = 0LL;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v2 + 48), (__int64)&v12, &v14, (__int64)v13, (__int64)&v17, 1);
  v5 = v17;
  a2[7] = 0LL;
  if ( !v5 || (*(_WORD *)(v5 + 104) & 0x200) == 0 )
  {
    v8 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1225086);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v11 = 1225087;
      goto LABEL_34;
    }
    return v8;
  }
  v6 = v12;
  v7 = *(_DWORD *)(v12 + 4);
  if ( (v7 & 0x8000021) != 1 )
  {
    if ( (v7 & 0x20) != 0 )
    {
      v8 = -1073741431;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741431, 1225102);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741431, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v8;
      v11 = 1225103;
    }
    else
    {
      if ( (v7 & 0x8000001) == 1 )
        goto LABEL_4;
      v8 = -1073741202;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741202, 1225114);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v8;
      v11 = 1225115;
    }
LABEL_34:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v11);
    return v8;
  }
LABEL_4:
  v16 = (_DWORD *)a2[3];
  if ( !v16 )
  {
    v8 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1225123);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v11 = 1225124;
    goto LABEL_34;
  }
  v8 = NtfsCallQueryStorageTieringClassesIoctl(a1, *(unsigned int *)(v2 + 8), &v16, &v15);
  v9 = v16;
  a2[7] = v15;
  *v9 = 1088;
  if ( (*(_DWORD *)(v6 + 8164) & 2) != 0 )
    v9[2] |= 0x80000000;
  if ( (*(_DWORD *)(v6 + 8164) & 1) != 0 )
    v9[2] |= 0x40000000u;
  if ( (_BYTE)NtfsStatusDebugFlags && v8 )
    NtfsStatusTraceAndDebugInternal(a1, v8, 1225160);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v8, 1u, (v8 & 0x80000000) == 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v8 )
  {
    v11 = 1225161;
    goto LABEL_34;
  }
  return v8;
}
