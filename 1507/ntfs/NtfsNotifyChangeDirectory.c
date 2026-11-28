/*
 * XREFs of NtfsNotifyChangeDirectory @ 0x1C009DA5C
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C009D930 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsEffectiveMode @ 0x1C00CA960 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsNotifyChangeDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, _DWORD *FsContext)
{
  __int64 v6; // rdi
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rbx
  __int64 v9; // rax
  ULONG CompletionFilter; // r12d
  BOOL v11; // esi
  __int64 v12; // rdx
  PACCESS_TOKEN ClientToken; // rcx
  BOOLEAN IsAdmin; // al
  __int64 (__fastcall *v15)(); // rcx
  int v16; // eax
  bool v18; // [rsp+61h] [rbp-57h]
  struct _SECURITY_SUBJECT_CONTEXT *v19; // [rsp+68h] [rbp-50h]
  BOOLEAN (__stdcall *TraverseCallback)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT); // [rsp+70h] [rbp-48h]

  v6 = a3;
  PoolWithTag = 0LL;
  v19 = 0LL;
  TraverseCallback = 0LL;
  v9 = *((_QWORD *)a2 + 23);
  CompletionFilter = *(_DWORD *)(v9 + 16);
  v11 = (*(_BYTE *)(v9 + 2) & 1) != 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, v6, a3);
  if ( !*(_WORD *)(*(_QWORD *)(a4 + 168) + 172LL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741738, 854381);
    NtfsRaiseStatusInternal(a1, -1073741738, 0, 0, 854381LL);
  }
  v18 = (*(_BYTE *)(a4 + 496) & 4) != 0;
  if ( (*(_BYTE *)(a4 + 496) & 4) == 0 && v11 )
  {
    if ( (FsContext[1] & 0x80u) != 0 )
    {
      PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x6446744Eu);
      v19 = PoolWithTag;
      SeCaptureSubjectContext(PoolWithTag);
      TraverseCallback = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))NtfsNotifyTraverseCheck;
    }
    if ( byte_1C007133E )
    {
      if ( (FsContext[26] & 0x200) == 0 )
      {
        if ( (unsigned __int8)PsIsThreadImpersonating() || (unsigned __int8)NtfsEffectiveMode(a2, v12) == 1 )
        {
          PoolWithTag = v19;
          if ( !v19 )
          {
            PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x6446744Eu);
            v19 = PoolWithTag;
            SeCaptureSubjectContext(PoolWithTag);
          }
          ClientToken = PoolWithTag->ClientToken;
          if ( !PoolWithTag->ClientToken )
            ClientToken = PoolWithTag->PrimaryToken;
          IsAdmin = SeTokenIsAdmin(ClientToken);
          v15 = (__int64 (__fastcall *)())TraverseCallback;
          if ( !IsAdmin )
            v15 = NtfsNotifyTraverseCheckEx;
          TraverseCallback = (BOOLEAN (__stdcall *)(PVOID, PVOID, PSECURITY_SUBJECT_CONTEXT))v15;
        }
        else
        {
          PoolWithTag = v19;
        }
      }
      if ( !TraverseCallback && PoolWithTag )
      {
        SeReleaseSubjectContext(PoolWithTag);
        ExFreePoolWithTag(PoolWithTag, 0);
        PoolWithTag = 0LL;
        v19 = 0LL;
      }
    }
  }
  v16 = FsContext[1];
  if ( (v16 & 0x800000) == 0 )
  {
    FsContext[1] = v16 | 0x800000;
    if ( v18 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 2392));
    else
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 2388));
    PoolWithTag = v19;
  }
  if ( v18 )
    FsRtlNotifyFilterChangeDirectory(
      *(PNOTIFY_SYNC *)(v6 + 1472),
      (PLIST_ENTRY)(v6 + 1456),
      FsContext,
      0LL,
      v11,
      0,
      CompletionFilter,
      a2,
      TraverseCallback,
      *(PSECURITY_SUBJECT_CONTEXT *)(a4 + 168),
      0LL);
  else
    FsRtlNotifyFilterChangeDirectoryLite(
      a4 + 704,
      a4 + 688,
      FsContext,
      v11,
      CompletionFilter,
      a2,
      TraverseCallback,
      PoolWithTag,
      TxfIsoReportChangeFilter);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259, 854514);
  ExReleaseResourceLite((PERESOURCE)(v6 + 2176));
  NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
  return 259LL;
}
