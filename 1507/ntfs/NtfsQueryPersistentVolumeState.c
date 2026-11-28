/*
 * XREFs of NtfsQueryPersistentVolumeState @ 0x1C01809A8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsGetVolumeInformation @ 0x1C0106B88 (NtfsGetVolumeInformation.c)
 */

__int64 __fastcall NtfsQueryPersistentVolumeState(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // rbx
  unsigned __int32 v12; // ebx
  int v13; // r8d
  char v14; // r15
  __int16 v15; // [rsp+78h] [rbp+10h] BYREF
  NTSTATUS v16; // [rsp+80h] [rbp+18h]
  __int64 v17; // [rsp+88h] [rbp+20h]

  v15 = 0;
  v4 = a2[23];
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 176);
    v17 = v7;
    v8 = *(_QWORD *)(v5 + 32);
    if ( v8 )
      v9 = *(unsigned __int8 *)(v8 + 88);
    else
      v9 = 5;
  }
  else
  {
    v8 = 0LL;
    v9 = 1;
    v7 = v17;
  }
  v10 = a2[3];
  if ( v9 != 4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1213612);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1213613);
    return 3221225485LL;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u || *(_DWORD *)(v4 + 8) < 0x10u )
  {
    v12 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1213623);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1213624;
    goto LABEL_64;
  }
  if ( *(_DWORD *)(v10 + 8) != 1 )
  {
    v12 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741637, 1213629);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1213630;
LABEL_64:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  if ( (*(_WORD *)(v8 + 104) & 0x200) == 0 )
  {
    v12 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1213639);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1213640;
    goto LABEL_64;
  }
  NtfsAcquireSharedVcb(a1, v7, 1);
  if ( (*(_DWORD *)(v7 + 4) & 1) != 0 )
  {
    if ( (*(_DWORD *)(v10 + 4) & 0x7F) != 0 )
    {
      v14 = *(_DWORD *)(v10 + 4);
      *(_QWORD *)v10 = 0LL;
      *(_QWORD *)(v10 + 8) = 0LL;
      NtfsGetVolumeInformation(a1, v7, 0LL, &v15);
      if ( (v14 & 1) != 0 )
      {
        if ( (v15 & 0x80u) == 0 )
          *(_DWORD *)v10 &= ~1u;
        else
          *(_DWORD *)v10 |= 1u;
      }
      if ( (v14 & 2) != 0 )
      {
        if ( (v15 & 0x800) != 0 )
          *(_DWORD *)v10 |= 2u;
        else
          *(_DWORD *)v10 &= ~2u;
      }
      if ( (v14 & 4) != 0 )
      {
        if ( (v15 & 0x400) != 0 )
          *(_DWORD *)v10 |= 4u;
        else
          *(_DWORD *)v10 &= ~4u;
      }
      if ( (v14 & 8) != 0 )
      {
        if ( (v15 & 0x1000) != 0 )
          *(_DWORD *)v10 |= 8u;
        else
          *(_DWORD *)v10 &= ~8u;
      }
      if ( (v14 & 0x10) != 0 )
      {
        if ( (v15 & 0x2000) != 0 )
          *(_DWORD *)v10 |= 0x10u;
        else
          *(_DWORD *)v10 &= ~0x10u;
      }
      a2[7] = 16LL;
      v16 = 0;
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1213667);
      v16 = -1073741811;
    }
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1213654);
    v16 = -1073741202;
  }
  ExReleaseResourceLite((PERESOURCE)(v17 + 2176));
  if ( (_BYTE)NtfsStatusDebugFlags && v16 )
    NtfsStatusTraceAndDebugInternal(a1, v16, 1213758);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v16, 1u, v16 >= 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v16 )
    NtfsStatusTraceAndDebugInternal(0LL, v16, 1213760);
  return (unsigned int)v16;
}
