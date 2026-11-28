/*
 * XREFs of NtfsWriteUsnReason @ 0x14028EDA0
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x14000F260 (NtfsAcquireFcbWithPaging.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001D060 (NtfsReleaseFcbWithPaging.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnReason(__int64 a1, __int64 a2)
{
  int v4; // edi
  unsigned int v5; // r8d
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 v9; // r12
  __int64 v10; // r14
  int v11; // eax
  unsigned int v12; // r8d
  __int64 v13; // r13
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  struct _ERESOURCE *v17; // rcx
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
  if ( !*(_BYTE *)(a2 + 64) )
  {
    v6 = *(_QWORD *)(a2 + 184);
    if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), &v20, v18, &v19, &v21, 0) - 2 > 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1231D7u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v5 = 1192408;
      goto LABEL_38;
    }
    v7 = v20;
    if ( (*(_DWORD *)(v20 + 4) & 0x2000000) != 0 )
    {
      v4 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1231DDu);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x1231DEu);
      return (unsigned int)v4;
    }
    if ( *(_DWORD *)(v6 + 16) < 8u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1231E7u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v5 = 1192424;
      goto LABEL_38;
    }
    if ( *(_DWORD *)(v6 + 8) < 8u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1231F1u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v5 = 1192434;
      goto LABEL_38;
    }
    if ( v21 && (*(_DWORD *)(v21 + 4) & 0x2000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1231FBu);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v5 = 1192444;
      goto LABEL_38;
    }
    v9 = *(_QWORD *)(a2 + 24);
    if ( !*(_DWORD *)(v9 + 4) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123207u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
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
          v17 = *(struct _ERESOURCE **)(v16 + 136);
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
        if ( (*(_DWORD *)(v9 + 4) & 0x80000001) != 0 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v10, *(_DWORD *)(v9 + 4) & 0x80000001, 0, 0LL, 0LL, 0LL);
          if ( *(_QWORD *)(a1 + 240) )
          {
            NtfsWriteUsnJournalChanges(a1);
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        **(_QWORD **)(a2 + 24) = *(_QWORD *)(v13 + 288);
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
      *(_QWORD *)(a2 + 56) = 8LL;
    if ( NtfsStatusDebugFlags && v4 )
      NtfsStatusTraceAndDebugInternal(a1, v4, 0x123286u);
    NtfsExtendedCompleteRequestInternal(a1, a2, v4, a2 != 0, v4 >= 0);
    return (unsigned int)v4;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1231C3u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
  if ( !NtfsStatusDebugFlags )
    return 3221225485LL;
  v5 = 1192388;
LABEL_38:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v5);
  return 3221225485LL;
}
