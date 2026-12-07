/*
 * XREFs of FsRtlInsertPerStreamContext
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     FsRtlAcquireAutoExpandPushLockExclusive
 *     FsRtlAcquirePushLockExclusive
 *     FsRtlReleaseAutoExpandPushLockExclusive
 *     FsRtlReleasePushLock
 *     KeReleaseGuardedMutex
 */

NTSTATUS __stdcall FsRtlInsertPerStreamContext(
        PFSRTL_ADVANCED_FCB_HEADER PerStreamContext,
        PFSRTL_PER_STREAM_CONTEXT Ptr)
{
  __int64 v2; // r8
  struct _KLOCK_ENTRIES *v3; // r9
  unsigned __int8 v6; // al
  void *AePushLock; // rcx
  struct _LIST_ENTRY *p_FilterContexts; // rax
  struct _LIST_ENTRY *Flink; // rdx
  unsigned __int8 v11; // al
  signed __int64 *v12; // rcx

  if ( !PerStreamContext || (PerStreamContext->Flags2 & 2) == 0 )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  v6 = *((_BYTE *)PerStreamContext + 7) >> 4;
  if ( v6 >= 3u )
  {
    AePushLock = PerStreamContext->AePushLock;
    if ( AePushLock )
    {
      FsRtlAcquireAutoExpandPushLockExclusive((__int64)AePushLock, (__int64)Ptr, v2, v3);
      goto LABEL_6;
    }
    goto LABEL_16;
  }
  if ( v6 )
  {
LABEL_16:
    FsRtlAcquirePushLockExclusive((unsigned __int64 *)&PerStreamContext->PushLock, (__int64)Ptr, v2, v3);
    goto LABEL_6;
  }
  ExAcquireFastMutex(PerStreamContext->FastMutex);
LABEL_6:
  p_FilterContexts = &PerStreamContext->FilterContexts;
  Flink = PerStreamContext->FilterContexts.Flink;
  if ( Flink->Blink != &PerStreamContext->FilterContexts )
  {
    __fastfail(3u);
  }
  Ptr->Links.Blink = p_FilterContexts;
  Ptr->Links.Flink = Flink;
  Flink->Blink = &Ptr->Links;
  p_FilterContexts->Flink = &Ptr->Links;
  v11 = *((_BYTE *)PerStreamContext + 7) >> 4;
  if ( v11 < 3u )
  {
    if ( !v11 )
    {
      KeReleaseGuardedMutex(PerStreamContext->FastMutex);
      return 0;
    }
    goto LABEL_14;
  }
  v12 = (signed __int64 *)PerStreamContext->AePushLock;
  if ( !v12 )
  {
LABEL_14:
    FsRtlReleasePushLock((signed __int64 *)&PerStreamContext->PushLock);
    return 0;
  }
  FsRtlReleaseAutoExpandPushLockExclusive(v12);
  return 0;
}
