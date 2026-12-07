/*
 * XREFs of FsRtlCopyRead
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcCopyReadEx
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     FsRtlIsNtstatusExpected
 *     IoGetTopLevelIrp
 *     IoSetTopLevelIrp
 *     KeLeaveCriticalRegion
 */

BOOLEAN __stdcall FsRtlCopyRead(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN Wait,
        ULONG LockKey,
        PVOID Buffer,
        PIO_STATUS_BLOCK IoStatus,
        PDEVICE_OBJECT DeviceObject)
{
  __int64 v9; // rsi
  char *FsContext; // r14
  struct _KTHREAD *CurrentThread; // rax
  PERESOURCE *v14; // rdi
  BOOLEAN v15; // bl
  __int64 v16; // r9
  char v17; // al
  LONGLONG v18; // rcx
  LONGLONG QuadPart; // [rsp+58h] [rbp-40h]

  v9 = Length;
  if ( IoGetTopLevelIrp() )
  {
    return 0;
  }
  if ( !(_DWORD)v9 )
  {
    IoStatus->Status = 0;
    IoStatus->Information = 0LL;
    return 1;
  }
  QuadPart = FileOffset->QuadPart;
  if ( 0x7FFFFFFFFFFFFFFFLL - FileOffset->QuadPart < v9 )
  {
    IoStatus->Status = STATUS_INVALID_PARAMETER;
    IoStatus->Information = 0LL;
    return 0;
  }
  FsContext = (char *)FileObject->FsContext;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v14 = (PERESOURCE *)(FsContext + 8);
  if ( Wait )
  {
    __incgsdword(0x2F48u);
    v15 = 1;
    ExAcquireResourceSharedLite(*v14, 1u);
  }
  else
  {
    __incgsdword(0x2F44u);
    if ( !ExAcquireResourceSharedLite(*v14, 0) )
    {
      KeLeaveCriticalRegion();
      __incgsdword(0x8A00u);
      return 0;
    }
    v15 = 1;
  }
  if ( FileObject->PrivateCacheMap )
  {
    v17 = FsContext[5];
    if ( v17 )
    {
      if ( v17 != 2
        || (LOBYTE(v16) = Wait,
            (unsigned __int8)guard_dispatch_icall_no_overrides(
                               (__int64)FileObject,
                               FileOffset,
                               (unsigned int)v9,
                               v16,
                               LockKey,
                               1,
                               IoStatus,
                               DeviceObject)) )
      {
        v18 = *((_QWORD *)FsContext + 4);
        if ( v9 + QuadPart > v18 )
        {
          if ( FileOffset->QuadPart >= v18 )
          {
            IoStatus->Status = STATUS_END_OF_FILE;
            IoStatus->Information = 0LL;
LABEL_13:
            ExReleaseResourceLite(*v14);
            KeLeaveCriticalRegion();
            return v15;
          }
          LODWORD(v9) = *((_DWORD *)FsContext + 8) - FileOffset->LowPart;
        }
        IoSetTopLevelIrp((PIRP)4);
        v15 = CcCopyReadEx(FileObject, FileOffset, v9, Wait, Buffer, IoStatus, 0LL);
        FileObject->Flags |= 0x80000u;
        if ( v15 )
        {
          FileObject->CurrentByteOffset.QuadPart = FileOffset->QuadPart + IoStatus->Information;
        }
        IoSetTopLevelIrp(0LL);
        goto LABEL_13;
      }
    }
  }
  ExReleaseResourceLite(*v14);
  KeLeaveCriticalRegion();
  __incgsdword(0x2F4Cu);
  return 0;
}
