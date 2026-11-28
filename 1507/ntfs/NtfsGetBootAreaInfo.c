/*
 * XREFs of NtfsGetBootAreaInfo @ 0x1C017BD88
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetBootAreaInfo(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  unsigned int v5; // edx
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // ecx
  unsigned __int32 v12; // ebx
  int v13; // r8d
  char v15; // [rsp+30h] [rbp-28h]
  NTSTATUS v16; // [rsp+68h] [rbp+10h]
  __int64 v17; // [rsp+70h] [rbp+18h]

  v15 = 0;
  v4 = a2[23];
  v5 = *(_DWORD *)(v4 + 8);
  v6 = a2[3];
  v7 = *(_QWORD *)(v4 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v17 = v9;
    v10 = *(_QWORD *)(v7 + 32);
    if ( !v10 )
    {
LABEL_6:
      v12 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1195412);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v12;
      v13 = 1195413;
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
    v9 = v17;
  }
  if ( v11 != 4 )
    goto LABEL_6;
  if ( v5 < 0x18 )
  {
    v12 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1195418);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1195419;
    goto LABEL_10;
  }
  if ( (*(_WORD *)(v10 + 104) & 0x200) != 0 )
  {
    NtfsAcquireSharedVcb(a1, v9, 1);
    v15 = 1;
    if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
    {
      *(_DWORD *)v6 = 2;
      *(_QWORD *)(v6 + 8) = 0LL;
      *(_QWORD *)(v6 + 16) = *(_QWORD *)(v9 + 416) - 1LL;
      a2[7] = 24LL;
      v16 = 0;
      goto LABEL_27;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1195443);
    v16 = -1073741202;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1195430);
    v16 = -1073741790;
  }
  v9 = v17;
LABEL_27:
  if ( v15 )
    ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
  if ( (_BYTE)NtfsStatusDebugFlags && v16 )
    NtfsStatusTraceAndDebugInternal(a1, v16, 1195481);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v16, 1u, v16 >= 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v16 )
    NtfsStatusTraceAndDebugInternal(0LL, v16, 1195483);
  return (unsigned int)v16;
}
