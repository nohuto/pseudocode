/*
 * XREFs of FsRtlMdlReadDev
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcMdlRead
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     FsRtlIsNtstatusExpected
 *     IoGetTopLevelIrp
 *     IoSetTopLevelIrp
 *     KeLeaveCriticalRegion
 */

BOOLEAN __stdcall FsRtlMdlReadDev(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG LockKey,
        PMDL *MdlChain,
        PIO_STATUS_BLOCK IoStatus,
        PDEVICE_OBJECT DeviceObject)
{
  __int64 v7; // rsi
  LONGLONG QuadPart; // r12
  char *FsContext; // r13
  struct _KTHREAD *CurrentThread; // rax
  PERESOURCE *v14; // rbx
  __int64 v15; // r9
  char v16; // al
  LONGLONG v17; // rcx

  v7 = Length;
  if ( !IoGetTopLevelIrp() )
  {
    if ( !(_DWORD)v7 )
    {
      IoStatus->Status = 0;
      IoStatus->Information = 0LL;
      return 1;
    }
    QuadPart = FileOffset->QuadPart;
    FsContext = (char *)FileObject->FsContext;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    __incgsdword(0x89C4u);
    v14 = (PERESOURCE *)(FsContext + 8);
    ExAcquireResourceSharedLite(*((PERESOURCE *)FsContext + 1), 1u);
    if ( FileObject->PrivateCacheMap )
    {
      v16 = FsContext[5];
      if ( v16 )
      {
        if ( v16 != 2
          || (LOBYTE(v15) = 1,
              (unsigned __int8)guard_dispatch_icall_no_overrides(
                                 (__int64)FileObject,
                                 FileOffset,
                                 (unsigned int)v7,
                                 v15,
                                 LockKey,
                                 1,
                                 IoStatus,
                                 DeviceObject)) )
        {
          v17 = *((_QWORD *)FsContext + 4);
          if ( QuadPart + v7 > v17 )
          {
            if ( FileOffset->QuadPart >= v17 )
            {
              IoStatus->Status = STATUS_END_OF_FILE;
              IoStatus->Information = 0LL;
LABEL_11:
              ExReleaseResourceLite(*v14);
              KeLeaveCriticalRegion();
              return 1;
            }
            LODWORD(v7) = *((_DWORD *)FsContext + 8) - FileOffset->LowPart;
          }
          IoSetTopLevelIrp((PIRP)4);
          CcMdlRead(FileObject, FileOffset, v7, MdlChain, IoStatus);
          FileObject->Flags |= 0x80000u;
          IoSetTopLevelIrp(0LL);
          goto LABEL_11;
        }
      }
    }
    ExReleaseResourceLite(*v14);
    KeLeaveCriticalRegion();
    __incgsdword(0x89C8u);
  }
  return 0;
}
