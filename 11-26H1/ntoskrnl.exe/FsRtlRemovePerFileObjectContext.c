/*
 * XREFs of FsRtlRemovePerFileObjectContext
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlAcquireAutoExpandPushLockExclusive
 *     FsRtlReleaseAutoExpandPushLockExclusive
 */

PFSRTL_PER_FILEOBJECT_CONTEXT __stdcall FsRtlRemovePerFileObjectContext(
        PFILE_OBJECT FileObject,
        PVOID OwnerId,
        PVOID InstanceId)
{
  struct _KLOCK_ENTRIES *v3; // r9
  PVOID FileObjectExtension; // rdi
  signed __int64 *v7; // rdi
  _FSRTL_PER_FILEOBJECT_CONTEXT *v8; // rbx
  _FSRTL_PER_FILEOBJECT_CONTEXT *Flink; // rax
  signed __int64 *v10; // rcx
  struct _LIST_ENTRY *v11; // rax
  struct _LIST_ENTRY *Blink; // rcx

  if ( !FileObject )
  {
    return 0LL;
  }
  if ( !FileObject->FileObjectExtension )
  {
    return 0LL;
  }
  FileObjectExtension = FileObject->FileObjectExtension;
  if ( !FileObjectExtension )
  {
    return 0LL;
  }
  v7 = (signed __int64 *)*((_QWORD *)FileObjectExtension + 4);
  if ( !v7 )
  {
    return 0LL;
  }
  v8 = 0LL;
  FsRtlAcquireAutoExpandPushLockExclusive((__int64)v7, (__int64)OwnerId, (__int64)InstanceId, v3);
  Flink = (_FSRTL_PER_FILEOBJECT_CONTEXT *)v7[2];
  v10 = v7 + 2;
  if ( InstanceId )
  {
    while ( Flink != (_FSRTL_PER_FILEOBJECT_CONTEXT *)v10 )
    {
      if ( Flink->OwnerId == OwnerId && Flink->InstanceId == InstanceId )
      {
        goto LABEL_9;
      }
      Flink = (_FSRTL_PER_FILEOBJECT_CONTEXT *)Flink->Links.Flink;
    }
  }
  else if ( OwnerId )
  {
    while ( Flink != (_FSRTL_PER_FILEOBJECT_CONTEXT *)v10 )
    {
      if ( Flink->OwnerId == OwnerId )
      {
        goto LABEL_9;
      }
      Flink = (_FSRTL_PER_FILEOBJECT_CONTEXT *)Flink->Links.Flink;
    }
  }
  else if ( Flink != (_FSRTL_PER_FILEOBJECT_CONTEXT *)v10 )
  {
LABEL_9:
    v8 = Flink;
    if ( Flink )
    {
      v11 = Flink->Links.Flink;
      if ( (_FSRTL_PER_FILEOBJECT_CONTEXT *)v11->Blink != v8
        || (Blink = v8->Links.Blink, (_FSRTL_PER_FILEOBJECT_CONTEXT *)Blink->Flink != v8) )
      {
        __fastfail(3u);
      }
      Blink->Flink = v11;
      v11->Blink = Blink;
    }
  }
  FsRtlReleaseAutoExpandPushLockExclusive(v7);
  return v8;
}
