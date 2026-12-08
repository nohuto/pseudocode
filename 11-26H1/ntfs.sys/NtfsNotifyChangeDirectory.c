/*
 * XREFs of NtfsNotifyChangeDirectory
 * Callers:
 *     NtfsCommonDirectoryControl
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsEffectiveMode
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsNotifyChangeDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, PVOID FsContext)
{
  _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rsi
  BOOLEAN (__fastcall *v9)(__int64, _QWORD *, _SECURITY_SUBJECT_CONTEXT *); // r14
  int v10; // edi
  int v11; // r12d
  volatile signed __int32 *v12; // rdi
  UCHAR MinorFunction; // al
  int LowPart; // eax
  PACCESS_TOKEN ClientToken; // rcx
  __int64 WatchTree; // [rsp+20h] [rbp-A8h]
  char v18; // [rsp+61h] [rbp-67h]
  BOOLEAN v19[4]; // [rsp+64h] [rbp-64h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+80h] [rbp-48h]
  ULONG CompletionFilter; // [rsp+D8h] [rbp+10h]

  PoolWithTag = 0LL;
  v9 = 0LL;
  v18 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  CompletionFilter = CurrentStackLocation->Parameters.Create.Options;
  v10 = CurrentStackLocation->Flags & 1;
  *(_DWORD *)v19 = v10;
  *(_DWORD *)(a1 + 12) |= 1u;
  NtfsPurgeFileRecordCache(a1);
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(a3 + 2160), 1u) )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901753LL);
  }
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 184) + 188LL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000056, 0xD0BC0u);
    }
    NtfsRaiseStatusInternal(a1, -1073741738, 0, 0, 854976LL);
  }
  v11 = *(_DWORD *)(a4 + 512) & 4;
  if ( v11 || !v10 )
  {
    v12 = (volatile signed __int32 *)FsContext;
  }
  else
  {
    v12 = (volatile signed __int32 *)FsContext;
    if ( (*((_DWORD *)FsContext + 1) & 0x80u) != 0 )
    {
      PoolWithTag = (_SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 'dFtN');
      SeCaptureSubjectContext(PoolWithTag);
      v9 = NtfsNotifyTraverseCheck;
    }
    if ( byte_140099E7E )
    {
      if ( !_bittest16((const signed __int16 *)FsContext + 52, 9u)
        && ((unsigned __int8)PsIsThreadImpersonating((__int64)KeGetCurrentThread()) || NtfsEffectiveMode(a2) == 1) )
      {
        if ( !PoolWithTag )
        {
          PoolWithTag = (_SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                       (POOL_TYPE)(PoolType | 0x10),
                                                       0x20uLL,
                                                       'dFtN');
          SeCaptureSubjectContext(PoolWithTag);
        }
        ClientToken = PoolWithTag->ClientToken;
        if ( !PoolWithTag->ClientToken )
        {
          ClientToken = PoolWithTag->PrimaryToken;
        }
        if ( !SeTokenIsAdmin(ClientToken) )
        {
          v9 = NtfsNotifyTraverseCheckEx;
        }
      }
      if ( !v9 && PoolWithTag )
      {
        SeReleaseSubjectContext(PoolWithTag);
        ExFreePoolWithTag(PoolWithTag, 0);
        PoolWithTag = 0LL;
      }
    }
  }
  if ( (v12[1] & 0x800000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 4LL * (v11 != 0) + 2436));
    v18 = 1;
  }
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( v11 )
  {
    if ( MinorFunction == 3 && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0xD0C24u);
      }
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 855076LL);
    }
    FsRtlNotifyFilterChangeDirectory(
      *(PNOTIFY_SYNC *)(a3 + 1464),
      (PLIST_ENTRY)(a3 + 1448),
      (PVOID)v12,
      0LL,
      v19[0],
      0,
      CompletionFilter,
      a2,
      0LL,
      *(PSECURITY_SUBJECT_CONTEXT *)(a4 + 184),
      0LL);
  }
  else
  {
    if ( MinorFunction == 3 )
    {
      LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      if ( LowPart < 1 || LowPart >= 4 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000003, 0xD0C3Du);
        }
        NtfsRaiseStatusInternal(a1, -1073741821, 0, 0, 855101LL);
      }
    }
    LODWORD(WatchTree) = CompletionFilter;
    FsRtlNotifyFilterChangeDirectoryLite(
      a4 + 768,
      a4 + 752,
      (__int64)v12,
      *(unsigned int *)v19,
      WatchTree,
      (__int64)a2,
      (__int64)v9,
      (__int64)PoolWithTag,
      (__int64)TxfIsoReportChangeFilter);
  }
  if ( v18 && (v12[1] & 0x800000) == 0 )
  {
    _InterlockedOr(v12 + 1, 0x800000u);
  }
  NtfsReleaseVcb(a1, a3);
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
  return 259LL;
}
