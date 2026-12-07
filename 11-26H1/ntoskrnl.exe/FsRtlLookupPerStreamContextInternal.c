/*
 * XREFs of FsRtlLookupPerStreamContextInternal
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseAutoExpandPushLockShared
 *     FsRtlAcquireAutoExpandPushLockShared
 *     FsRtlReleasePushLock
 *     KeLeaveCriticalRegionThread
 *     KeReleaseGuardedMutex
 *     PfLockSharedAcquire
 */

PFSRTL_PER_STREAM_CONTEXT __stdcall FsRtlLookupPerStreamContextInternal(
        PFSRTL_ADVANCED_FCB_HEADER StreamContext,
        PVOID OwnerId,
        PVOID InstanceId)
{
  struct _KLOCK_ENTRIES *v3; // r9
  unsigned __int8 v5; // al
  void *AePushLock; // rcx
  ULONG_PTR v9; // r8
  struct _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *p_FilterContexts; // rcx
  _FSRTL_PER_STREAM_CONTEXT *v12; // rbp
  unsigned __int8 v13; // cl

  v5 = *((_BYTE *)StreamContext + 7) >> 4;
  if ( v5 < 3u )
  {
    if ( !v5 )
    {
      ExAcquireFastMutex(StreamContext->FastMutex);
      goto LABEL_22;
    }
  }
  else
  {
    AePushLock = StreamContext->AePushLock;
    if ( AePushLock )
    {
      v9 = FsRtlAcquireAutoExpandPushLockShared((__int64)AePushLock, (__int64)OwnerId, (__int64)InstanceId, v3);
      goto LABEL_4;
    }
  }
  PfLockSharedAcquire((struct _KTHREAD *)&StreamContext->PushLock);
LABEL_22:
  v9 = 0LL;
LABEL_4:
  Flink = StreamContext->FilterContexts.Flink;
  p_FilterContexts = &StreamContext->FilterContexts;
  v12 = 0LL;
  if ( InstanceId )
  {
    while ( Flink != p_FilterContexts )
    {
      if ( Flink[1].Flink == OwnerId && Flink[1].Blink == InstanceId )
      {
        goto LABEL_12;
      }
      Flink = Flink->Flink;
    }
  }
  else if ( OwnerId )
  {
    while ( Flink != p_FilterContexts )
    {
      if ( Flink[1].Flink == OwnerId )
      {
        goto LABEL_12;
      }
      Flink = Flink->Flink;
    }
  }
  else if ( Flink != p_FilterContexts )
  {
LABEL_12:
    v12 = (_FSRTL_PER_STREAM_CONTEXT *)Flink;
  }
  v13 = *((_BYTE *)StreamContext + 7) >> 4;
  if ( v13 < 3u )
  {
    if ( !v13 )
    {
      KeReleaseGuardedMutex(StreamContext->FastMutex);
      return v12;
    }
  }
  else if ( StreamContext->AePushLock )
  {
    ExReleaseAutoExpandPushLockShared(v9, 0LL);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    return v12;
  }
  FsRtlReleasePushLock((signed __int64 *)&StreamContext->PushLock);
  return v12;
}
