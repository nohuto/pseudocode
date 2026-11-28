/*
 * XREFs of NtfsWriteUsnCloseRecord @ 0x1C01013BC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0006C18 (NtfsMapUserBuffer.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000D640 (NtfsReleaseFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003A9C4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnCloseRecord(__int64 a1, __int64 a2)
{
  int v4; // ebx
  NTSTATUS v5; // edi
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r14
  __int64 v9; // r13
  __int64 v10; // rcx
  int v11; // eax
  _QWORD *v12; // r12
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // r8d
  __int64 v17; // rcx
  bool v18; // zf
  struct _ERESOURCE *v19; // rcx
  unsigned __int32 v20; // edi
  int v22; // r8d
  NTSTATUS v23; // [rsp+44h] [rbp-54h]
  __int64 v24; // [rsp+48h] [rbp-50h]
  __int64 v25; // [rsp+50h] [rbp-48h]
  __int64 v26; // [rsp+A8h] [rbp+10h]
  __int64 v27; // [rsp+B8h] [rbp+20h]

  v4 = 0;
  v5 = 0;
  v23 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v6 = *(_QWORD *)(a2 + 184);
  v25 = v6;
  v7 = *(_QWORD *)(v6 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v10 = *(_QWORD *)(v7 + 32);
    v26 = *(_QWORD *)(v8 + 168);
    if ( !v10 )
    {
LABEL_44:
      v20 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1201548);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v20;
      v22 = 1201549;
LABEL_48:
      NtfsStatusTraceAndDebugInternal(0LL, v20, v22);
      return v20;
    }
    v11 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v11 = 1;
    v26 = v27;
    v9 = v24;
  }
  if ( (unsigned int)(v11 - 2) > 1 )
    goto LABEL_44;
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    v20 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741662, 1201554);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v20;
    v22 = 1201555;
    goto LABEL_48;
  }
  if ( *(_DWORD *)(v6 + 8) < 8u )
  {
    v20 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1201564);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v20;
    v22 = 1201565;
    goto LABEL_48;
  }
  if ( !v10 || (*(_DWORD *)(v10 + 4) & 0x2000) == 0 )
  {
    v12 = NtfsMapUserBuffer(a2, 16);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v8 + 168), v8, 0);
    v13 = *(_DWORD *)(v8 + 496);
    if ( (v13 & 0x10000) != 0 )
    {
      v5 = -1073741202;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_37;
      v16 = 1201593;
    }
    else
    {
      if ( (v13 & 0x40) != 0 || (*(_DWORD *)(v26 + 4) & 1) != 0 )
      {
        v5 = -1073741533;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v16 = 1201604;
          goto LABEL_36;
        }
        goto LABEL_37;
      }
      v14 = *(_DWORD *)(v9 + 4);
      if ( (v14 & 0x100000) != 0 )
      {
        v5 = -1073741129;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_37;
        v16 = 1201618;
      }
      else
      {
        if ( (v14 & 0x80000) != 0 )
        {
          v15 = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 296LL);
          if ( !v15 )
          {
LABEL_15:
            if ( *(_BYTE *)(a2 + 64) )
            {
              ProbeForWrite(v12, *(unsigned int *)(v25 + 8), 4u);
            }
            else if ( v12 != (_QWORD *)(((unsigned __int64)v12 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741592, 1201669);
              v23 = -1073741592;
              v5 = -1073741592;
              goto LABEL_38;
            }
            NtfsPostUsnChangeWithOverrideOption(a1, v8, 0x80000000, 0, 0LL, 0LL, 0LL);
            if ( *(_QWORD *)(a1 + 200) )
            {
              NtfsWriteUsnJournalChanges((_DWORD *)a1);
              NtfsCheckpointCurrentTransaction(a1);
            }
            *v12 = *(_QWORD *)(v26 + 256);
LABEL_38:
            NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v8 + 168));
            if ( v5 >= 0 )
              *(_QWORD *)(a2 + 56) = 8LL;
            if ( (_BYTE)NtfsStatusDebugFlags && v23 )
              NtfsStatusTraceAndDebugInternal(a1, v23, 1201730);
            v20 = v23;
            LOBYTE(v4) = v23 >= 0;
            NtfsExtendedCompleteRequestInternal(a1, a2, v23, 1u, v4);
            return v20;
          }
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
          v17 = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 296LL);
          v18 = *(_QWORD *)(v17 + 24) == 0LL;
          v19 = *(struct _ERESOURCE **)(v17 + 136);
          if ( v18 )
          {
            ExReleaseResourceLite(v19);
            goto LABEL_15;
          }
          ExReleaseResourceLite(v19);
          v5 = -1072103334;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v16 = 1201642;
            goto LABEL_36;
          }
LABEL_37:
          v23 = v5;
          goto LABEL_38;
        }
        v5 = -1073741128;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_37;
        v16 = 1201624;
      }
    }
LABEL_36:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v16);
    goto LABEL_37;
  }
  v20 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1201576);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v22 = 1201577;
    goto LABEL_48;
  }
  return v20;
}
