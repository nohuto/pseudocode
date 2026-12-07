/*
 * XREFs of FsRtlInsertPerFileObjectContext
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExpReleaseFannedOutPushLockExclusive
 *     FsRtlAcquireAutoExpandPushLockExclusive
 *     IopAllocateFileObjectExtension
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

NTSTATUS __stdcall FsRtlInsertPerFileObjectContext(PFILE_OBJECT FileObject, PFSRTL_PER_FILEOBJECT_CONTEXT Ptr)
{
  __int64 v2; // r8
  struct _KLOCK_ENTRIES *v3; // r9
  _QWORD *FileObjectExtension; // rbx
  struct _LIST_ENTRY *v7; // rbx
  struct _LIST_ENTRY *Pool2; // rax
  struct _LIST_ENTRY *v9; // rax
  __int64 *v10; // rcx
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *v12; // rax
  _QWORD *v13; // rbx
  NTSTATUS result; // eax
  int Blink; // ecx
  signed __int64 v16; // rax
  signed __int64 v17; // r8
  struct _LIST_ENTRY *v18; // rtt
  __int64 *v19; // [rsp+30h] [rbp+8h] BYREF

  if ( !FileObject )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( FileObject->FileObjectExtension
    || (result = IopAllocateFileObjectExtension((__int64)FileObject, &v19, 0), result >= 0) )
  {
    FileObjectExtension = FileObject->FileObjectExtension;
    if ( FileObjectExtension )
    {
      v7 = (struct _LIST_ENTRY *)FileObjectExtension[4];
    }
    else
    {
      v7 = 0LL;
    }
    if ( !v7 )
    {
      Pool2 = (struct _LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x20uLL, 'XCOF');
      v7 = Pool2;
      if ( !Pool2 )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      Pool2->Blink = 0LL;
      Pool2->Flink = 0LL;
      v9 = Pool2 + 1;
      v7[1].Blink = v9;
      v9->Flink = v9;
      v10 = (__int64 *)FileObject->FileObjectExtension;
      if ( !v10 || v10 == qword_140019F20 || _InterlockedCompareExchange64(v10 + 4, (signed __int64)v7, 0LL) )
      {
        ExFreePoolWithTag(v7, 0);
        if ( !FileObject->FileObjectExtension )
        {
          return STATUS_UNSUCCESSFUL;
        }
        v13 = FileObject->FileObjectExtension;
        if ( !v13 )
        {
          return STATUS_UNSUCCESSFUL;
        }
        v7 = (struct _LIST_ENTRY *)v13[4];
        if ( !v7 )
        {
          return STATUS_UNSUCCESSFUL;
        }
      }
    }
    FsRtlAcquireAutoExpandPushLockExclusive((__int64)v7, (__int64)Ptr, v2, v3);
    Flink = v7[1].Flink;
    v12 = v7 + 1;
    if ( Flink->Blink != &v7[1] )
    {
      __fastfail(3u);
    }
    Ptr->Links.Flink = Flink;
    Ptr->Links.Blink = v12;
    Flink->Blink = &Ptr->Links;
    v12->Flink = &Ptr->Links;
    Blink = (int)v7->Blink;
    if ( (Blink & 1) != 0 )
    {
      ExpReleaseFannedOutPushLockExclusive(Blink & 0xFFFFFFF8);
    }
    else if ( (HIDWORD(v7->Blink) & 0xF0000u) < 0xF0000 )
    {
      HIDWORD(v7->Blink) += 0x10000;
    }
    _m_prefetchw(v7);
    v16 = (signed __int64)v7->Flink;
    v17 = (signed __int64)&v7->Flink[-1];
    if ( (unsigned __int64)v7->Flink >> 4 <= 1 )
    {
      v17 = 0LL;
    }
    if ( (v16 & 2) != 0
      || (v18 = v7->Flink,
          v18 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v7, v17, v16)) )
    {
      ExfReleasePushLock(v7);
    }
    KeAbPostRelease((ULONG_PTR)v7);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    return 0;
  }
  return result;
}
