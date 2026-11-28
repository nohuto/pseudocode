/*
 * XREFs of NtfsNotifyChangeDirectory @ 0x14019E660
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x14019F970 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsEffectiveMode @ 0x1401ADCD0 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsNotifyChangeDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, PVOID FsContext)
{
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rsi
  BOOLEAN (__fastcall *v9)(__int64, _QWORD *, struct _SECURITY_SUBJECT_CONTEXT *); // r14
  int v10; // edi
  __int64 v11; // rdx
  int v12; // r12d
  volatile signed __int32 *v13; // rdi
  char v14; // al
  int v15; // eax
  PACCESS_TOKEN ClientToken; // rcx
  char v18; // [rsp+61h] [rbp-67h]
  BOOLEAN WatchTree[4]; // [rsp+64h] [rbp-64h]
  __int64 v21; // [rsp+80h] [rbp-48h]
  ULONG CompletionFilter; // [rsp+D8h] [rbp+10h]

  PoolWithTag = 0LL;
  v9 = 0LL;
  v18 = 0;
  v21 = *((_QWORD *)a2 + 23);
  CompletionFilter = *(_DWORD *)(v21 + 16);
  v10 = *(_BYTE *)(v21 + 2) & 1;
  *(_DWORD *)WatchTree = v10;
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsPurgeFileRecordCache(a1);
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(a3 + 2160), 1u) )
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1901753LL);
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 184) + 188LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000056, 0xD0BC0u);
    NtfsRaiseStatusInternal(a1, 3221225558LL, 0LL, 0LL, 854976LL);
  }
  v12 = *(_DWORD *)(a4 + 512) & 4;
  if ( v12 || !v10 )
  {
    v13 = (volatile signed __int32 *)FsContext;
  }
  else
  {
    v13 = (volatile signed __int32 *)FsContext;
    if ( (*((_DWORD *)FsContext + 1) & 0x80u) != 0 )
    {
      PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                          (POOL_TYPE)(PoolType | 0x10),
                                                          0x20uLL,
                                                          0x6446744Eu);
      SeCaptureSubjectContext(PoolWithTag);
      v9 = NtfsNotifyTraverseCheck;
    }
    if ( byte_140099E7E )
    {
      if ( !_bittest16((const signed __int16 *)FsContext + 52, 9u)
        && ((unsigned __int8)PsIsThreadImpersonating(KeGetCurrentThread(), v11, 0LL)
         || (unsigned __int8)NtfsEffectiveMode(a2) == 1) )
      {
        if ( !PoolWithTag )
        {
          PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                              (POOL_TYPE)(PoolType | 0x10),
                                                              0x20uLL,
                                                              0x6446744Eu);
          SeCaptureSubjectContext(PoolWithTag);
        }
        ClientToken = PoolWithTag->ClientToken;
        if ( !PoolWithTag->ClientToken )
          ClientToken = PoolWithTag->PrimaryToken;
        if ( !SeTokenIsAdmin(ClientToken) )
          v9 = NtfsNotifyTraverseCheckEx;
      }
      if ( !v9 && PoolWithTag )
      {
        SeReleaseSubjectContext(PoolWithTag);
        ExFreePoolWithTag(PoolWithTag, 0);
        PoolWithTag = 0LL;
      }
    }
  }
  if ( (v13[1] & 0x800000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 4LL * (v12 != 0) + 2436));
    v18 = 1;
  }
  v14 = *(_BYTE *)(v21 + 1);
  if ( v12 )
  {
    if ( v14 == 3 && *(_DWORD *)(v21 + 24) != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0xD0C24u);
      NtfsRaiseStatusInternal(a1, 3221225659LL, 0LL, 0LL, 855076LL);
    }
    FsRtlNotifyFilterChangeDirectory(
      *(PNOTIFY_SYNC *)(a3 + 1464),
      (PLIST_ENTRY)(a3 + 1448),
      (PVOID)v13,
      0LL,
      WatchTree[0],
      0,
      CompletionFilter,
      a2,
      0LL,
      *(PSECURITY_SUBJECT_CONTEXT *)(a4 + 184),
      0LL);
  }
  else
  {
    if ( v14 == 3 )
    {
      v15 = *(_DWORD *)(v21 + 24);
      if ( v15 < 1 || v15 >= 4 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000003, 0xD0C3Du);
        NtfsRaiseStatusInternal(a1, 3221225475LL, 0LL, 0LL, 855101LL);
      }
    }
    FsRtlNotifyFilterChangeDirectoryLite(
      a4 + 768,
      a4 + 752,
      v13,
      *(unsigned int *)WatchTree,
      CompletionFilter,
      a2,
      v9,
      PoolWithTag,
      TxfIsoReportChangeFilter);
  }
  if ( v18 && (v13[1] & 0x800000) == 0 )
    _InterlockedOr(v13 + 1, 0x800000u);
  NtfsReleaseVcb(a1, a3);
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
  return 259LL;
}
