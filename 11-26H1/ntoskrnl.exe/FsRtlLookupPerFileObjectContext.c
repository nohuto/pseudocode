/*
 * XREFs of FsRtlLookupPerFileObjectContext
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExReleaseAutoExpandPushLockShared
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

PFSRTL_PER_FILEOBJECT_CONTEXT __stdcall FsRtlLookupPerFileObjectContext(
        PFILE_OBJECT FileObject,
        PVOID OwnerId,
        PVOID InstanceId)
{
  struct _KLOCK_ENTRIES *v3; // r9
  _QWORD *FileObjectExtension; // rax
  __int64 v7; // rdi
  struct _KTHREAD *CurrentThread; // rax
  _FSRTL_PER_FILEOBJECT_CONTEXT *v10; // r15
  AutoBoost *v11; // rax
  unsigned __int64 v12; // r9
  AutoBoost *v13; // r14
  __int64 v14; // rbx
  ULONG_PTR v15; // rbx
  _FSRTL_PER_FILEOBJECT_CONTEXT **v16; // rdi
  _FSRTL_PER_FILEOBJECT_CONTEXT *i; // rax
  unsigned int v18; // edx
  unsigned int v19; // ecx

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
  v7 = FileObjectExtension[4];
  if ( !v7 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v10 = 0LL;
  --CurrentThread->KernelApcDisable;
  v11 = (AutoBoost *)KeAbPreAcquire(v7, 0LL, 0LL, v3);
  v12 = *(unsigned int *)(v7 + 8);
  v13 = v11;
  if ( (v12 & 1) != 0 )
  {
    v18 = ((unsigned int)v12 >> 13) & 0x3FFFF;
    _BitScanReverse(&v19, v18);
    v14 = *(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v19 - 2) + 8LL * (v18 ^ (1 << v19)) + 8)
        + 8 * ((v12 >> 4) & 0x1FF);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v14, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((unsigned __int64 *)v14, 0, v11, (struct _KLOCK_ENTRIES *)v7);
    }
  }
  else
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((unsigned __int64 *)v7, 0, v11, (struct _KLOCK_ENTRIES *)v7);
    }
    v14 = v7 | 1;
  }
  v15 = v14 | 2;
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v13 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  v16 = (_FSRTL_PER_FILEOBJECT_CONTEXT **)(v7 + 16);
  if ( InstanceId )
  {
    for ( i = *v16; i != (_FSRTL_PER_FILEOBJECT_CONTEXT *)v16; i = (_FSRTL_PER_FILEOBJECT_CONTEXT *)i->Links.Flink )
    {
      if ( i->OwnerId == OwnerId && i->InstanceId == InstanceId )
      {
LABEL_18:
        v10 = i;
        break;
      }
    }
  }
  else if ( OwnerId )
  {
    for ( i = *v16; i != (_FSRTL_PER_FILEOBJECT_CONTEXT *)v16; i = (_FSRTL_PER_FILEOBJECT_CONTEXT *)i->Links.Flink )
    {
      if ( i->OwnerId == OwnerId )
      {
        goto LABEL_18;
      }
    }
  }
  else if ( *v16 != (_FSRTL_PER_FILEOBJECT_CONTEXT *)v16 )
  {
    v10 = *v16;
  }
  ExReleaseAutoExpandPushLockShared(v15, 0LL);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v10;
}
