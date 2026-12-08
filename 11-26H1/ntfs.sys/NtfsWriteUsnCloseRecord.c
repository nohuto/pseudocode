/*
 * XREFs of NtfsWriteUsnCloseRecord
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireFcbWithPaging
 *     NtfsCheckpointCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushUserStream
 *     NtfsMapUserBuffer
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbWithPaging
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 *     NtfsWriteUsnJournalChanges
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall NtfsWriteUsnCloseRecord(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  PFILE_OBJECT FileObject; // rcx
  __int64 FsContext; // r14
  __int64 *v7; // r12
  _DWORD *FsContext2; // rcx
  __int64 v9; // r15
  __int64 v10; // r13
  int v11; // eax
  unsigned int v12; // r8d
  int v13; // ebx
  _QWORD *v15; // rbx
  int v16; // eax
  unsigned int v17; // r8d
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  _ERESOURCE *v21; // rcx
  _IO_STACK_LOCATION *v22; // [rsp+98h] [rbp+10h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+18h]

  *(_DWORD *)(a1 + 12) |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v22 = CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v23 = FsContext;
  v7 = (__int64 *)(FsContext + 184);
  if ( !FsContext )
  {
    v9 = 0LL;
    FsContext2 = 0LL;
    v10 = 0LL;
    v11 = 1;
LABEL_5:
    if ( (unsigned int)(v11 - 2) > 1 )
    {
      goto LABEL_6;
    }
    if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    {
      v13 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1230C7u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741662, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x1230C8u);
      }
      return (unsigned int)v13;
    }
    if ( CurrentStackLocation->Parameters.Read.Length < 8 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1230D1u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v12 = 1192146;
      goto LABEL_27;
    }
    if ( FsContext2 && (FsContext2[1] & 0x2000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1230DDu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v12 = 1192158;
      goto LABEL_27;
    }
    v15 = NtfsMapUserBuffer(a2, 16);
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *v7, FsContext, 0);
    v16 = *(_DWORD *)(FsContext + 512);
    if ( (v16 & 0x10000) != 0 )
    {
      v13 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v17 = 1192174;
LABEL_60:
        NtfsStatusTraceAndDebugInternal(0LL, v13, v17);
      }
    }
    else
    {
      if ( (v16 & 0x40) != 0 || (*(_DWORD *)(v10 + 4) & 1) != 0 )
      {
        v13 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          v17 = 1192185;
          goto LABEL_60;
        }
        goto LABEL_61;
      }
      v18 = *(_DWORD *)(v9 + 4);
      if ( (v18 & 0x100000) != 0 || *(int *)(v9 + 24) < 0 )
      {
        v13 = -1073741129;
        if ( NtfsStatusDebugFlags )
        {
          v17 = 1192200;
          goto LABEL_60;
        }
        goto LABEL_61;
      }
      if ( (v18 & 0x80000) != 0 )
      {
        v19 = *(_QWORD *)(*v7 + 328);
        if ( v19 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 136), 1u);
          v20 = *(_QWORD *)(*v7 + 328);
          v21 = *(_ERESOURCE **)(v20 + 136);
          if ( *(_QWORD *)(v20 + 24) )
          {
            ExReleaseResourceLite(v21);
            v13 = -1072103334;
            if ( NtfsStatusDebugFlags )
            {
              v17 = 1192224;
              goto LABEL_60;
            }
            goto LABEL_61;
          }
          ExReleaseResourceLite(v21);
        }
        if ( a2->RequestorMode )
        {
          ProbeForWrite(v15, v22->Parameters.Read.Length, 4u);
        }
        else if ( v15 != (_QWORD *)(((unsigned __int64)v15 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          v13 = -1073741592;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x12313Bu);
          }
          LODWORD(v22) = -1073741592;
          goto LABEL_62;
        }
        LODWORD(v22) = NtfsFlushUserStream(a1, FsContext, 0LL, 0, 0);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v22);
        NtfsPostUsnChangeWithOverrideOption(a1, FsContext, 0x80000000, 0, 0LL, 0LL, 0LL);
        if ( *(_QWORD *)(a1 + 240) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        if ( a2->RequestorMode )
        {
          RtlWriteULong64ToUser(v15, *(_QWORD *)(v10 + 288));
        }
        else
        {
          *v15 = *(_QWORD *)(v10 + 288);
        }
        v13 = (int)v22;
LABEL_62:
        NtfsReleaseFcbWithPaging(a1, *v7);
        if ( v13 >= 0 )
        {
          a2->IoStatus.Information = 8LL;
        }
        if ( NtfsStatusDebugFlags
          && v13
          && v13 != 294
          && (unsigned int)(v13 - 298) > 1
          && (unsigned int)v13 < 0xFFFFFFED
          && v13 != -1073741608
          && v13 != -1073741802
          && v13 != -1073741807
          && (unsigned int)(v13 + 2147483643) > 1
          && v13 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v13, 0x123185u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v13, a2 != 0LL, v13 >= 0);
        return (unsigned int)v13;
      }
      v13 = -1073741128;
      if ( NtfsStatusDebugFlags )
      {
        v17 = 1192206;
        goto LABEL_60;
      }
    }
LABEL_61:
    LODWORD(v22) = v13;
    goto LABEL_62;
  }
  FsContext2 = FileObject->FsContext2;
  v9 = *(_QWORD *)(FsContext + 192);
  v10 = *v7;
  if ( FsContext2 )
  {
    v11 = *((unsigned __int8 *)FsContext2 + 88);
    goto LABEL_5;
  }
LABEL_6:
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1230C1u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
  {
    return 3221225485LL;
  }
  v12 = 1192130;
LABEL_27:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v12);
  return 3221225485LL;
}
