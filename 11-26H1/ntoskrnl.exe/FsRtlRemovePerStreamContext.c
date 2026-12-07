/*
 * XREFs of FsRtlRemovePerStreamContext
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

PFSRTL_PER_STREAM_CONTEXT __stdcall FsRtlRemovePerStreamContext(
        PFSRTL_ADVANCED_FCB_HEADER StreamContext,
        PVOID OwnerId,
        PVOID InstanceId)
{
  struct _KLOCK_ENTRIES *v3; // r9
  unsigned __int8 v7; // al
  void *v8; // rcx
  _FSRTL_PER_STREAM_CONTEXT *v9; // rdi
  _LIST_ENTRY *p_FilterContexts; // rcx
  struct _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v12; // rax
  struct _LIST_ENTRY *Blink; // rcx
  unsigned __int8 v14; // al
  signed __int64 *AePushLock; // rcx

  if ( StreamContext && (StreamContext->Flags2 & 2) != 0 )
  {
    v7 = *((_BYTE *)StreamContext + 7) >> 4;
    if ( v7 < 3u )
    {
      if ( !v7 )
      {
        ExAcquireFastMutex(StreamContext->FastMutex);
LABEL_6:
        v9 = 0LL;
        p_FilterContexts = &StreamContext->FilterContexts;
        Flink = StreamContext->FilterContexts.Flink;
        if ( InstanceId )
        {
          while ( Flink != p_FilterContexts )
          {
            if ( Flink[1].Flink == OwnerId && Flink[1].Blink == InstanceId )
            {
              goto LABEL_10;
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
              goto LABEL_10;
            }
            Flink = Flink->Flink;
          }
        }
        else if ( Flink != p_FilterContexts )
        {
LABEL_10:
          v9 = (_FSRTL_PER_STREAM_CONTEXT *)Flink;
          if ( Flink )
          {
            v12 = Flink->Flink;
            if ( (_FSRTL_PER_STREAM_CONTEXT *)v12->Blink != v9
              || (Blink = v9->Links.Blink, (_FSRTL_PER_STREAM_CONTEXT *)Blink->Flink != v9) )
            {
              __fastfail(3u);
            }
            Blink->Flink = v12;
            v12->Blink = Blink;
          }
        }
        v14 = *((_BYTE *)StreamContext + 7) >> 4;
        if ( v14 < 3u )
        {
          if ( !v14 )
          {
            KeReleaseGuardedMutex(StreamContext->FastMutex);
            return v9;
          }
        }
        else
        {
          AePushLock = (signed __int64 *)StreamContext->AePushLock;
          if ( AePushLock )
          {
            FsRtlReleaseAutoExpandPushLockExclusive(AePushLock);
            return v9;
          }
        }
        FsRtlReleasePushLock((signed __int64 *)&StreamContext->PushLock);
        return v9;
      }
    }
    else
    {
      v8 = StreamContext->AePushLock;
      if ( v8 )
      {
        FsRtlAcquireAutoExpandPushLockExclusive((__int64)v8, (__int64)OwnerId, (__int64)InstanceId, v3);
        goto LABEL_6;
      }
    }
    FsRtlAcquirePushLockExclusive(
      (unsigned __int64 *)&StreamContext->PushLock,
      (__int64)OwnerId,
      (__int64)InstanceId,
      v3);
    goto LABEL_6;
  }
  return 0LL;
}
