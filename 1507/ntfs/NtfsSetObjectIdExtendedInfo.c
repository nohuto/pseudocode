/*
 * XREFs of NtfsSetObjectIdExtendedInfo @ 0x1C01901A0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C019042C (NtfsSetObjectIdExtendedInfoInternal.c)
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfo(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // rdi
  NTSTATUS v6; // edi
  int v7; // r8d
  __int64 v8; // rbp
  bool v9; // sf
  _BYTE v11[56]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+88h] [rbp+10h] BYREF
  __int64 v13; // [rsp+90h] [rbp+18h] BYREF
  __int64 v14; // [rsp+98h] [rbp+20h] BYREF

  v2 = 0;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 3473770);
  v5 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v12, &v14, (__int64)v11, (__int64)&v13, 1)
     - 2 > 1
    || *(_DWORD *)(v5 + 16) != 48 )
  {
    v6 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3473778);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v7 = 3473779;
      goto LABEL_36;
    }
    return (unsigned int)v6;
  }
  if ( (*(_DWORD *)(v12 + 4) & 0x2000000) != 0 )
  {
    v6 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741662, 3473788);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v7 = 3473789;
LABEL_36:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
      return (unsigned int)v6;
    }
    return (unsigned int)v6;
  }
  if ( *(_QWORD *)(v12 + 160) )
  {
    v8 = v13;
    if ( v13 && (*(_DWORD *)(v13 + 4) & 0x2000) != 0 )
    {
      v6 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3473811);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v7 = 3473812;
        goto LABEL_36;
      }
      return (unsigned int)v6;
    }
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v13 + 100);
    if ( (*(_WORD *)(v8 + 104) & 0x102) != 0 || *(_BYTE *)(v5 + 1) == 4 )
    {
      v6 = NtfsSetObjectIdExtendedInfoInternal(a1);
      if ( v6 >= 0 )
        *(_DWORD *)(v8 + 4) |= 0x200000u;
    }
    else
    {
      v6 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 3473844);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v9 = v6 < 0;
      if ( !v6 )
      {
LABEL_31:
        LOBYTE(v2) = !v9;
        NtfsExtendedCompleteRequestInternal(a1, a2, v6, 1u, v2);
        return (unsigned int)v6;
      }
      NtfsStatusTraceAndDebugInternal(a1, v6, 3473847);
    }
    v9 = v6 < 0;
    goto LABEL_31;
  }
  v6 = -1073741156;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741156, 3473799);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v7 = 3473800;
    goto LABEL_36;
  }
  return (unsigned int)v6;
}
