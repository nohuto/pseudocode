/*
 * XREFs of IopAllocateFileObjectExtension
 * Callers:
 *     FsRtlInsertPerFileObjectContext
 *     IopAdjustFileObjectKeepAliveCount
 *     IopCheckInitiatorHint
 *     IopSetFileMemoryPartitionInformation
 *     IopSetFileObjectIosbRange
 *     IopSymlinkPropagateToExtensionIfNeeded
 *     IoSetIoPriorityHintIntoFileObject
 *     IoSetShadowFileInformation
 *     NtSetInformationFile
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall IopAllocateFileObjectExtension(PFILE_OBJECT a1, __int64 **a2, char a3)
{
  __int64 *FileObjectExtension; // rax
  unsigned int v8; // ebp
  __int64 *Pool2; // rcx
  __int64 *v10; // rax

  FileObjectExtension = (__int64 *)a1->FileObjectExtension;
  if ( FileObjectExtension )
  {
    if ( FileObjectExtension == qword_140019F20 )
    {
      return 3221225626LL;
    }
    else
    {
      *a2 = FileObjectExtension;
      return 0LL;
    }
  }
  else
  {
    v8 = 0;
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'EFoI');
    if ( !Pool2 )
    {
      v10 = qword_140019F20;
      v8 = -1073741670;
      if ( !a3 )
      {
        v10 = 0LL;
      }
      Pool2 = v10;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&a1->FileObjectExtension, (signed __int64)Pool2, 0LL) )
    {
      if ( Pool2 && Pool2 != qword_140019F20 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      Pool2 = (__int64 *)a1->FileObjectExtension;
    }
    *a2 = Pool2;
    return v8;
  }
}
