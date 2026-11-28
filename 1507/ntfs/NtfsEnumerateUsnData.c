/*
 * XREFs of NtfsEnumerateUsnData @ 0x1C017B0FC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003A9C4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsIterateMft @ 0x1C008D698 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsEnumerateUsnData(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // ebx
  _WORD *v6; // r13
  unsigned __int16 v7; // r15
  unsigned __int16 v8; // r12
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int32 v12; // edi
  int v13; // r8d
  NTSTATUS v15; // [rsp+30h] [rbp-98h]
  __int64 v16; // [rsp+40h] [rbp-88h]
  __int64 v17; // [rsp+78h] [rbp-50h] BYREF
  unsigned __int16 v18; // [rsp+80h] [rbp-48h]
  unsigned __int16 v19; // [rsp+82h] [rbp-46h]
  __int64 v20; // [rsp+E8h] [rbp+20h]

  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v6 = *(_WORD **)(v4 + 32);
  v7 = 2;
  v8 = 2;
  *(_DWORD *)(a1 + 8) |= 1u;
  v9 = *(_QWORD *)(v4 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  if ( v10 )
  {
    v20 = *(_QWORD *)(v10 + 176);
    v11 = *(_QWORD *)(v9 + 32);
  }
  else
  {
    v11 = 0LL;
    v20 = v16;
  }
  if ( !v11 || (*(_WORD *)(v11 + 104) & 0x200) == 0 )
  {
    v12 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1200591);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1200592;
    goto LABEL_51;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x18u )
  {
    v12 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1200601);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1200602;
LABEL_51:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  if ( *(_DWORD *)(v4 + 8) < 8u )
  {
    v12 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1200607);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1200608;
    goto LABEL_51;
  }
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v6, *(unsigned int *)(v4 + 16), 4u);
    ProbeForWrite(*(volatile void **)(a2 + 112), *(unsigned int *)(v4 + 8), 4u);
  }
  else if ( *(_QWORD *)(v4 + 32) != ((*(_QWORD *)(v4 + 32) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)
         || *(_QWORD *)(a2 + 112) != ((*(_QWORD *)(a2 + 112) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741592, 1200631);
    v15 = -1073741592;
    goto LABEL_43;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x20u )
    goto LABEL_34;
  v8 = v6[12];
  v7 = v6[13];
  if ( v8 > v7 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1200646);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1200647);
    return 3221225485LL;
  }
  if ( v8 <= 3u && v7 >= 2u )
  {
LABEL_34:
    v17 = *(_QWORD *)v6;
    if ( (v17 & 0xFFFFFFFFFFFFuLL) < 0x10 )
    {
      WORD2(v17) = 0;
      LODWORD(v17) = 16;
    }
    v18 = v8;
    v19 = v7;
    v15 = NtfsIterateMft(a1, v20, &v17);
    if ( v15 == -1073741789 )
      v15 = 0;
    if ( v15 >= 0 )
    {
      *(_QWORD *)(a2 + 56) = 8LL;
      **(_QWORD **)(a2 + 112) = v17;
    }
LABEL_43:
    if ( (_BYTE)NtfsStatusDebugFlags && v15 )
      NtfsStatusTraceAndDebugInternal(a1, v15, 1200720);
    v12 = v15;
    LOBYTE(v5) = v15 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v15, 1u, v5);
    return v12;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1200656);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1200657);
  return 3221225485LL;
}
