/*
 * XREFs of NtfsGetRetrievalPointerBase @ 0x1C017C6A4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetRetrievalPointerBase(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  unsigned int v5; // edx
  _QWORD *v6; // r14
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // ecx
  unsigned __int32 v12; // ebx
  int v13; // r8d
  NTSTATUS v15; // [rsp+68h] [rbp+10h]
  __int64 v16; // [rsp+70h] [rbp+18h]

  v4 = a2[23];
  v5 = *(_DWORD *)(v4 + 8);
  v6 = (_QWORD *)a2[3];
  v7 = *(_QWORD *)(v4 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v16 = v9;
    v10 = *(_QWORD *)(v7 + 32);
    if ( !v10 )
    {
LABEL_6:
      v12 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1195997);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v12;
      v13 = 1195998;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
      return v12;
    }
    v11 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v11 = 1;
    v9 = v16;
  }
  if ( v11 != 4 )
    goto LABEL_6;
  if ( v5 < 8 )
  {
    v12 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1196003);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1196004;
    goto LABEL_10;
  }
  if ( (*(_WORD *)(v10 + 104) & 0x200) == 0 )
  {
    v12 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1196009);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1196010;
    goto LABEL_10;
  }
  NtfsAcquireSharedVcb(a1, v9, 1);
  if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    *v6 = 0LL;
    a2[7] = 8LL;
    v15 = 0;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1196024);
    v15 = -1073741202;
    v9 = v16;
  }
  ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
  if ( (_BYTE)NtfsStatusDebugFlags && v15 )
    NtfsStatusTraceAndDebugInternal(a1, v15, 1196043);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v15, 1u, v15 >= 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v15 )
    NtfsStatusTraceAndDebugInternal(0LL, v15, 1196045);
  return (unsigned int)v15;
}
