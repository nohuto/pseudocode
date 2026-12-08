/*
 * XREFs of NtfsWriteUsnReason
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireFcbWithPaging
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsReleaseFcbWithPaging
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteUsnJournalChanges
 */

__int64 __fastcall NtfsWriteUsnReason(__int64 a1, PIRP a2)
{
  int v4; // edi
  unsigned int v5; // r8d
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 v7; // r15
  _IRP *MasterIrp; // r12
  __int64 v10; // r14
  int v11; // eax
  unsigned int v12; // r8d
  __int64 v13; // r13
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  _ERESOURCE *v17; // rcx
  _QWORD v18[9]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v19; // [rsp+98h] [rbp+10h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  v20 = 0LL;
  v18[0] = 0LL;
  v19 = 0LL;
  v21 = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( !a2->RequestorMode )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    if ( (unsigned int)NtfsDecodeFileObject(
                         a1,
                         CurrentStackLocation->FileObject,
                         &v20,
                         (_IO_STATUS_BLOCK *)v18,
                         &v19,
                         &v21,
                         0)
       - 2 > 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1231D7u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v5 = 1192408;
      goto LABEL_38;
    }
    v7 = v20;
    if ( (*(_DWORD *)(v20 + 4) & 0x2000000) != 0 )
    {
      v4 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1231DDu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741662, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x1231DEu);
      }
      return (unsigned int)v4;
    }
    if ( CurrentStackLocation->Parameters.Create.Options < 8 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1231E7u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v5 = 1192424;
      goto LABEL_38;
    }
    if ( CurrentStackLocation->Parameters.Read.Length < 8 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1231F1u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v5 = 1192434;
      goto LABEL_38;
    }
    if ( v21 && (*(_DWORD *)(v21 + 4) & 0x2000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1231FBu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v5 = 1192444;
      goto LABEL_38;
    }
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( !*(_DWORD *)(&MasterIrp->Size + 1) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123207u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v5 = 1192456;
      goto LABEL_38;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v10 = v19;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v19 + 184), v19, 0);
    v11 = *(_DWORD *)(v10 + 512);
    if ( (v11 & 0x10000) != 0 )
    {
      v4 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1192474;
LABEL_63:
        NtfsStatusTraceAndDebugInternal(0LL, v4, v12);
      }
    }
    else
    {
      if ( (v11 & 0x40) != 0 || (v13 = v18[0], (*(_DWORD *)(v18[0] + 4LL) & 1) != 0) )
      {
        v4 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          v12 = 1192485;
          goto LABEL_63;
        }
        goto LABEL_64;
      }
      v14 = *(_DWORD *)(v7 + 4);
      if ( (v14 & 0x100000) != 0 || *(int *)(v7 + 24) < 0 )
      {
        v4 = -1073741129;
        if ( NtfsStatusDebugFlags )
        {
          v12 = 1192496;
          goto LABEL_63;
        }
        goto LABEL_64;
      }
      if ( (v14 & 0x80000) != 0 )
      {
        v15 = *(_QWORD *)(*(_QWORD *)(v10 + 184) + 328LL);
        if ( v15 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
          v16 = *(_QWORD *)(*(_QWORD *)(v10 + 184) + 328LL);
          v17 = *(_ERESOURCE **)(v16 + 136);
          if ( *(_QWORD *)(v16 + 24) )
          {
            ExReleaseResourceLite(v17);
            v4 = -1072103334;
            if ( NtfsStatusDebugFlags )
            {
              v12 = 1192520;
              goto LABEL_63;
            }
            goto LABEL_64;
          }
          ExReleaseResourceLite(v17);
        }
        if ( (*(_DWORD *)(&MasterIrp->Size + 1) & 0x80000001) != 0 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v10, *(_DWORD *)(&MasterIrp->Size + 1) & 0x80000001, 0, 0LL, 0LL, 0LL);
          if ( *(_QWORD *)(a1 + 240) )
          {
            NtfsWriteUsnJournalChanges(a1);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        *(_QWORD *)a2->AssociatedIrp.MasterIrp = *(_QWORD *)(v13 + 288);
        goto LABEL_64;
      }
      v4 = -1073741128;
      if ( NtfsStatusDebugFlags )
      {
        v12 = 1192502;
        goto LABEL_63;
      }
    }
LABEL_64:
    NtfsReleaseFcbWithPaging(a1, *(_QWORD *)(v10 + 184));
    if ( v4 >= 0 )
    {
      a2->IoStatus.Information = 8LL;
    }
    if ( NtfsStatusDebugFlags && v4 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v4, 0x123286u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v4, a2 != 0LL, v4 >= 0);
    return (unsigned int)v4;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1231C3u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
  {
    return 3221225485LL;
  }
  v5 = 1192388;
LABEL_38:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v5);
  return 3221225485LL;
}
