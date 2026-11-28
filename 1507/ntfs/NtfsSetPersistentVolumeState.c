/*
 * XREFs of NtfsSetPersistentVolumeState @ 0x1C0187D44
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0022024 (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsSetPersistentVolumeState(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // ecx
  _DWORD *v10; // rsi
  unsigned __int32 v12; // ebx
  int v13; // r8d
  int v14; // eax
  int v15; // eax
  unsigned __int16 v16; // r9
  NTSTATUS v17; // [rsp+68h] [rbp+10h]
  __int64 v18; // [rsp+70h] [rbp+18h]

  v4 = a2[23];
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 176);
    v18 = v7;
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
    v7 = v18;
  }
  v10 = (_DWORD *)a2[3];
  if ( v9 != 4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1213340);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1213341);
    return 3221225485LL;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    v12 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1213350);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1213351;
LABEL_17:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  if ( v10[2] != 1 )
  {
    v12 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741637, 1213356);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1213357;
    goto LABEL_17;
  }
  if ( (*(_WORD *)(v8 + 104) & 0x200) == 0 )
  {
    v12 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1213366);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v12;
    v13 = 1213367;
    goto LABEL_17;
  }
  NtfsAcquireExclusiveVcb(a1, v7, 1);
  v14 = *(_DWORD *)(v7 + 4);
  if ( (v14 & 1) != 0 )
  {
    if ( (v14 & 0x2000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 1213387);
      v17 = -1073741662;
    }
    else if ( (v14 & 0x20) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741431, 1213393);
      v17 = -1073741431;
    }
    else
    {
      v15 = v10[1];
      if ( (v15 & 0x1F) != 0 )
      {
        if ( (v15 & 1) != 0 )
        {
          if ( dword_1C0070C70 != 2 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741410, 1213446);
            v17 = -1073741410;
            goto LABEL_71;
          }
          if ( (*v10 & 1) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v7, 0x80u, 0x80u, 0, 0LL);
            *(_DWORD *)(v7 + 4) |= 0x80000000;
            FsRtlDeleteTunnelCache((TUNNEL *)(v7 + 4664));
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v7, 0x80u, 0, 0, 0LL);
            *(_DWORD *)(v7 + 4) &= ~0x80000000;
          }
        }
        if ( (v10[1] & 2) != 0 )
        {
          if ( (*v10 & 2) != 0 )
            v16 = 2048;
          else
            v16 = 0;
          NtfsSetVolumeInformationFlags(a1, v7, 0x800u, v16, 0, 0LL);
        }
        if ( (v10[1] & 4) != 0 )
        {
          if ( (*v10 & 4) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v7, 0x400u, 0x400u, 0, 0LL);
            *(_DWORD *)(v7 + 24) |= 0x1000u;
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v7, 0x400u, 0, 0, 0LL);
            *(_DWORD *)(v7 + 24) &= ~0x1000u;
          }
        }
        if ( (v10[1] & 8) != 0 )
        {
          if ( (*v10 & 8) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v7, 0x1000u, 0x1000u, 0, 0LL);
            *(_DWORD *)(v7 + 24) |= 0x2000u;
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v7, 0x1000u, 0, 0, 0LL);
            *(_DWORD *)(v7 + 24) &= ~0x2000u;
          }
        }
        if ( (v10[1] & 0x10) != 0 )
        {
          if ( (*v10 & 0x10) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v7, 0x2000u, 0x2000u, 0, 0LL);
            *(_DWORD *)(v7 + 24) |= 0x4000u;
            *(_DWORD *)(v7 + 8164) &= 0xFFFFFFF8;
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v7, 0x2000u, 0, 0, 0LL);
            *(_DWORD *)(v7 + 24) &= ~0x4000u;
            *(_DWORD *)(v7 + 8164) |= *(_DWORD *)(v7 + 8168);
          }
        }
        a2[7] = 0LL;
        v17 = 0;
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1213404);
        v17 = -1073741811;
      }
    }
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1213381);
    v17 = -1073741202;
  }
LABEL_71:
  ExReleaseResourceLite((PERESOURCE)(v18 + 2176));
  if ( (_BYTE)NtfsStatusDebugFlags && v17 )
    NtfsStatusTraceAndDebugInternal(a1, v17, 1213538);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v17, 1u, v17 >= 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v17 )
    NtfsStatusTraceAndDebugInternal(0LL, v17, 1213540);
  return (unsigned int)v17;
}
