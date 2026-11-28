/*
 * XREFs of NtfsWriteUsnReason @ 0x1C018C964
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C000D640 (NtfsReleaseFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnReason(__int64 a1, __int64 a2)
{
  int v4; // edi
  NTSTATUS v5; // ebx
  unsigned __int32 v6; // ebx
  int v7; // r8d
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // r13
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // r12
  int v16; // eax
  int v17; // r8d
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  bool v21; // zf
  struct _ERESOURCE *v22; // rcx
  __int64 v23; // [rsp+40h] [rbp-48h]
  NTSTATUS v24; // [rsp+98h] [rbp+10h]
  __int64 v25; // [rsp+A0h] [rbp+18h]

  v4 = 0;
  v5 = 0;
  v24 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( *(_BYTE *)(a2 + 64) )
  {
    v6 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1201791);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v7 = 1201792;
LABEL_6:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
      return v6;
    }
    return v6;
  }
  v9 = *(_QWORD *)(a2 + 184);
  v10 = *(_QWORD *)(v9 + 48);
  v11 = *(_QWORD *)(v10 + 24);
  if ( v11 )
  {
    v12 = *(_QWORD *)(v11 + 176);
    v13 = *(_QWORD *)(v10 + 32);
    v25 = *(_QWORD *)(v11 + 168);
    if ( !v13 )
      goto LABEL_13;
    v14 = *(unsigned __int8 *)(v13 + 88);
  }
  else
  {
    v13 = 0LL;
    v14 = 1;
    v12 = v23;
  }
  if ( (unsigned int)(v14 - 2) <= 1 )
  {
    if ( (*(_DWORD *)(v12 + 4) & 0x2000000) != 0 )
    {
      v6 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741662, 1201817);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v7 = 1201818;
        goto LABEL_6;
      }
      return v6;
    }
    if ( *(_DWORD *)(v9 + 16) < 8u )
    {
      v6 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1201827);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v7 = 1201828;
        goto LABEL_6;
      }
      return v6;
    }
    if ( *(_DWORD *)(v9 + 8) < 8u )
    {
      v6 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1201837);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v7 = 1201838;
        goto LABEL_6;
      }
      return v6;
    }
    if ( v13 && (*(_DWORD *)(v13 + 4) & 0x2000) != 0 )
    {
      v6 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1201847);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v7 = 1201848;
        goto LABEL_6;
      }
      return v6;
    }
    v15 = *(_QWORD *)(a2 + 24);
    if ( !*(_DWORD *)(v15 + 4) )
    {
      v6 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1201859);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v7 = 1201860;
        goto LABEL_6;
      }
      return v6;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v11 + 168), v11, 0);
    v16 = *(_DWORD *)(v11 + 496);
    if ( (v16 & 0x10000) != 0 )
    {
      v5 = -1073741202;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v17 = 1201878;
LABEL_65:
        NtfsStatusTraceAndDebugInternal(0LL, v5, v17);
      }
    }
    else
    {
      if ( (v16 & 0x40) != 0 || (*(_DWORD *)(v25 + 4) & 1) != 0 )
      {
        v5 = -1073741533;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v17 = 1201889;
          goto LABEL_65;
        }
        goto LABEL_66;
      }
      v18 = *(_DWORD *)(v12 + 4);
      if ( (v18 & 0x100000) != 0 )
      {
        v5 = -1073741129;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v17 = 1201899;
          goto LABEL_65;
        }
      }
      else
      {
        if ( (v18 & 0x80000) != 0 )
        {
          v19 = *(_QWORD *)(*(_QWORD *)(v11 + 168) + 296LL);
          if ( v19 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 136), 1u);
            v20 = *(_QWORD *)(*(_QWORD *)(v11 + 168) + 296LL);
            v21 = *(_QWORD *)(v20 + 24) == 0LL;
            v22 = *(struct _ERESOURCE **)(v20 + 136);
            if ( !v21 )
            {
              ExReleaseResourceLite(v22);
              v5 = -1072103334;
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v17 = 1201923;
                goto LABEL_65;
              }
              goto LABEL_66;
            }
            ExReleaseResourceLite(v22);
          }
          if ( (*(_DWORD *)(v15 + 4) & 0x80000001) != 0 )
          {
            NtfsPostUsnChangeWithOverrideOption(a1, v11, *(_DWORD *)(v15 + 4) & 0x80000001, 0, 0LL, 0LL, 0LL);
            if ( *(_QWORD *)(a1 + 200) )
            {
              NtfsWriteUsnJournalChanges((_DWORD *)a1);
              NtfsCheckpointCurrentTransaction(a1);
            }
          }
          **(_QWORD **)(a2 + 24) = *(_QWORD *)(v25 + 256);
          goto LABEL_67;
        }
        v5 = -1073741128;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v17 = 1201905;
          goto LABEL_65;
        }
      }
    }
LABEL_66:
    v24 = v5;
LABEL_67:
    NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v11 + 168));
    if ( v5 >= 0 )
      *(_QWORD *)(a2 + 56) = 8LL;
    if ( (_BYTE)NtfsStatusDebugFlags && v24 )
      NtfsStatusTraceAndDebugInternal(a1, v24, 1201985);
    v6 = v24;
    LOBYTE(v4) = v24 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v24, 1u, v4);
    return v6;
  }
LABEL_13:
  v6 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1201811);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v7 = 1201812;
    goto LABEL_6;
  }
  return v6;
}
