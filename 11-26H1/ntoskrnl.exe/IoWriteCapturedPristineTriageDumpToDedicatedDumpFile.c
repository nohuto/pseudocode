/*
 * XREFs of IoWriteCapturedPristineTriageDumpToDedicatedDumpFile
 * Callers:
 *     KiDeferredBugcheckRecoveryWorker
 * Callees:
 *     __security_check_cookie
 *     IoFreeMdl
 *     IopAllocateMdl
 *     IoSynchronousPageWriteEx
 *     KeWaitForSingleObject
 *     MmBuildMdlForNonPagedPool
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     ZwQueryInformationFile
 */

__int64 IoWriteCapturedPristineTriageDumpToDedicatedDumpFile()
{
  __int64 v0; // rdi
  __int64 v1; // rdi
  NTSTATUS Status; // ebx
  void *v3; // rcx
  __int64 v4; // r9
  struct _FILE_OBJECT *v5; // rsi
  struct _MDL *Mdl; // rax
  struct _MDL *v7; // rdi
  void *v8; // rcx
  PVOID Object; // [rsp+40h] [rbp-19h] BYREF
  struct _KEVENT v11; // [rsp+48h] [rbp-11h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp+7h] BYREF
  __int128 FileInformation; // [rsp+70h] [rbp+17h] BYREF
  __int64 v14; // [rsp+80h] [rbp+27h]

  v0 = KiPristineTriageDump;
  v14 = 0LL;
  memset(&v11, 0, sizeof(v11));
  FileInformation = 0LL;
  IoStatusBlock = 0LL;
  if ( !KiPristineTriageDump )
  {
    if ( *(_DWORD *)(CrashdmpDumpBlock + 1336) != 4 || (v1 = *(_QWORD *)(CrashdmpDumpBlock + 1328)) == 0 )
    {
      return (unsigned int)-1073741670;
    }
    v0 = v1 - 0x2000;
  }
  if ( (void *)(v0 + 0x2000) == IoPreparedTriageDumpData )
  {
    v3 = *(void **)(CrashdmpDumpBlock + 1352);
    if ( v3 )
    {
      Object = 0LL;
      Status = ObReferenceObjectByHandle(v3, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
      if ( Status >= 0 )
      {
        v5 = (struct _FILE_OBJECT *)Object;
        Mdl = (struct _MDL *)IopAllocateMdl(v0, *(_DWORD *)(v0 + 8196), 0, v4, 0LL, 0);
        v7 = Mdl;
        if ( Mdl )
        {
          MmBuildMdlForNonPagedPool(Mdl);
          v11.Header.WaitListHead.Blink = &v11.Header.WaitListHead;
          LOWORD(v11.Header.Lock) = 0;
          v11.Header.WaitListHead.Flink = &v11.Header.WaitListHead;
          v11.Header.Size = 6;
          v11.Header.SignalState = 0;
          v8 = *(void **)(CrashdmpDumpBlock + 1352);
          Object = 0LL;
          if ( ZwQueryInformationFile(v8, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation) == STATUS_PENDING )
          {
            KeWaitForSingleObject(&v5->Event, Executive, 0, 0, 0LL);
          }
          Status = IoSynchronousPageWriteEx(v5, v7, (LARGE_INTEGER *)&Object, &v11, 0, 0LL, &IoStatusBlock);
          if ( Status == STATUS_PENDING )
          {
            KeWaitForSingleObject(&v11, Executive, 0, 0, 0LL);
            Status = IoStatusBlock.Status;
          }
          IoFreeMdl(v7);
        }
        else
        {
          Status = STATUS_INSUFFICIENT_RESOURCES;
        }
        ObfDereferenceObjectWithTag(v5, 'tlfD');
      }
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  else
  {
    return (unsigned int)-1073741585;
  }
  return (unsigned int)Status;
}
