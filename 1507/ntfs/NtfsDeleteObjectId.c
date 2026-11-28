/*
 * XREFs of NtfsDeleteObjectId @ 0x1C01019B4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0101AFC (NtfsDeleteObjectIdInternal.c)
 */

__int64 __fastcall NtfsDeleteObjectId(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r14
  unsigned __int32 v7; // edi
  int v9; // r8d
  __int64 v10; // [rsp+48h] [rbp-40h] BYREF
  _DWORD v11[14]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v13; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v13, &v10, (__int64)v11, (__int64)&v12, 1)
     - 2 > 1 )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3474886);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v9 = 3474887;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v9);
    return v7;
  }
  if ( (*(_DWORD *)(v13 + 4) & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741662, 3474896);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v9 = 3474897;
    goto LABEL_23;
  }
  if ( !*(_QWORD *)(v13 + 160) )
  {
    v7 = -1073741156;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741156, 3474907);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v9 = 3474908;
    goto LABEL_23;
  }
  v6 = v12;
  if ( !v12 || (*(_DWORD *)(v12 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v12 + 100);
    if ( (*(_WORD *)(v6 + 104) & 0x102) != 0 || *(_BYTE *)(v5 + 1) == 4 )
    {
      v7 = NtfsDeleteObjectIdInternal(a1);
    }
    else
    {
      v7 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 3474941);
      v6 = v12;
    }
    if ( (v7 & 0x80000000) == 0 )
      *(_DWORD *)(v6 + 4) |= 0x200000u;
    if ( v7 == -1073741072 )
      v7 = 0;
    if ( (_BYTE)NtfsStatusDebugFlags && v7 )
      NtfsStatusTraceAndDebugInternal(a1, v7, 3474968);
    LOBYTE(v4) = (v7 & 0x80000000) == 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v7, 1u, v4);
    return v7;
  }
  v7 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3474919);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v9 = 3474920;
    goto LABEL_23;
  }
  return v7;
}
