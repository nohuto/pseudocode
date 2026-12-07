/*
 * XREFs of FsRtlLookupPerFileContext
 * Callers:
 *     FsRtlRemovePerFileContextWithReserve
 * Callees:
 *     FsRtlAcquireAutoExpandPushLockShared
 *     FsRtlReleaseAutoExpandPushLockShared
 */

PFSRTL_PER_FILE_CONTEXT __stdcall FsRtlLookupPerFileContext(
        PVOID *PerFileContextPointer,
        PVOID OwnerId,
        PVOID InstanceId)
{
  struct _KLOCK_ENTRIES *v3; // r9
  char *v4; // rbx
  PFSRTL_PER_FILE_CONTEXT result; // rax
  _FSRTL_PER_FILE_CONTEXT *v8; // rbp
  _FSRTL_PER_FILE_CONTEXT *v9; // r14
  _FSRTL_PER_FILE_CONTEXT **v10; // rbx
  ULONG_PTR v11; // rdx
  _FSRTL_PER_FILE_CONTEXT *Flink; // rax
  _FSRTL_PER_FILE_CONTEXT *i; // rcx

  v4 = (char *)*PerFileContextPointer;
  if ( !*PerFileContextPointer )
  {
    return 0LL;
  }
  result = (PFSRTL_PER_FILE_CONTEXT)*((_QWORD *)v4 + 4);
  if ( !result || result->OwnerId != OwnerId || InstanceId && result->InstanceId != InstanceId )
  {
    v8 = (_FSRTL_PER_FILE_CONTEXT *)(v4 + 16);
    if ( (_FSRTL_PER_FILE_CONTEXT *)v8->Links.Flink == v8 )
    {
      return 0LL;
    }
    v9 = 0LL;
    v10 = (_FSRTL_PER_FILE_CONTEXT **)(v4 + 16);
    v11 = FsRtlAcquireAutoExpandPushLockShared(
            (__int64)*PerFileContextPointer,
            (__int64)OwnerId,
            (__int64)InstanceId,
            v3);
    if ( InstanceId )
    {
      for ( i = *v10; i != v8; i = (_FSRTL_PER_FILE_CONTEXT *)i->Links.Flink )
      {
        if ( i->OwnerId == OwnerId && i->InstanceId == InstanceId )
        {
          v9 = i;
          break;
        }
      }
    }
    else
    {
      Flink = *v10;
      if ( OwnerId )
      {
        while ( Flink != v8 )
        {
          if ( Flink->OwnerId == OwnerId )
          {
            goto LABEL_15;
          }
          Flink = (_FSRTL_PER_FILE_CONTEXT *)Flink->Links.Flink;
        }
      }
      else if ( Flink != (_FSRTL_PER_FILE_CONTEXT *)v10 )
      {
LABEL_15:
        v9 = Flink;
      }
    }
    FsRtlReleaseAutoExpandPushLockShared(v11);
    return v9;
  }
  return result;
}
