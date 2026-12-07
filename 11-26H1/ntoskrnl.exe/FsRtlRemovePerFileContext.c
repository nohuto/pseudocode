/*
 * XREFs of FsRtlRemovePerFileContext
 * Callers:
 *     FsRtlRemovePerFileContextWithReserve
 * Callees:
 *     FsRtlAcquireAutoExpandPushLockExclusive
 *     FsRtlReleaseAutoExpandPushLockExclusive
 */

PFSRTL_PER_FILE_CONTEXT __stdcall FsRtlRemovePerFileContext(
        PVOID *PerFileContextPointer,
        PVOID OwnerId,
        PVOID InstanceId)
{
  struct _KLOCK_ENTRIES *v3; // r9
  signed __int64 *v4; // rsi
  _FSRTL_PER_FILE_CONTEXT *v7; // rdi
  _FSRTL_PER_FILE_CONTEXT *v8; // rbx
  _FSRTL_PER_FILE_CONTEXT *Flink; // rax
  struct _LIST_ENTRY *v10; // rax
  struct _LIST_ENTRY *Blink; // rcx

  v4 = (signed __int64 *)*PerFileContextPointer;
  if ( !*PerFileContextPointer )
  {
    return 0LL;
  }
  v7 = (_FSRTL_PER_FILE_CONTEXT *)(v4 + 2);
  if ( (_FSRTL_PER_FILE_CONTEXT *)v7->Links.Flink == v7 )
  {
    return 0LL;
  }
  FsRtlAcquireAutoExpandPushLockExclusive((__int64)*PerFileContextPointer, (__int64)OwnerId, (__int64)InstanceId, v3);
  v8 = 0LL;
  Flink = (_FSRTL_PER_FILE_CONTEXT *)(v4 + 2);
  if ( InstanceId )
  {
    while ( 1 )
    {
      Flink = (_FSRTL_PER_FILE_CONTEXT *)Flink->Links.Flink;
      if ( Flink == v7 )
      {
        break;
      }
      if ( Flink->OwnerId == OwnerId && Flink->InstanceId == InstanceId )
      {
        goto LABEL_11;
      }
    }
  }
  else if ( OwnerId )
  {
    while ( 1 )
    {
      Flink = (_FSRTL_PER_FILE_CONTEXT *)Flink->Links.Flink;
      if ( Flink == v7 )
      {
        break;
      }
      if ( Flink->OwnerId == OwnerId )
      {
LABEL_11:
        v8 = Flink;
        goto LABEL_14;
      }
    }
  }
  else if ( (_FSRTL_PER_FILE_CONTEXT *)Flink->Links.Flink != Flink )
  {
    v8 = (_FSRTL_PER_FILE_CONTEXT *)Flink->Links.Flink;
LABEL_14:
    if ( v8 )
    {
      v10 = v8->Links.Flink;
      if ( (_FSRTL_PER_FILE_CONTEXT *)v8->Links.Flink->Blink != v8
        || (Blink = v8->Links.Blink, (_FSRTL_PER_FILE_CONTEXT *)Blink->Flink != v8) )
      {
        __fastfail(3u);
      }
      Blink->Flink = v10;
      v10->Blink = Blink;
    }
  }
  FsRtlReleaseAutoExpandPushLockExclusive(v4);
  return v8;
}
