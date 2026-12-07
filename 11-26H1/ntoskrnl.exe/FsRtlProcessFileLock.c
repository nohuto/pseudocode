/*
 * XREFs of FsRtlProcessFileLock
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     FsRtlCompleteLockIrpReal
 *     FsRtlFastUnlockSingle
 *     FsRtlPrivateFastUnlockAll
 *     FsRtlPrivateLock
 *     IofCompleteRequest
 *     IoGetRequestorProcess
 */

NTSTATUS __stdcall FsRtlProcessFileLock(PFILE_LOCK FileLock, PIRP Irp, PVOID Context)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r14
  IRP *v7; // rcx
  UCHAR Flags; // si
  LARGE_INTEGER ByteOffset; // rax
  ULONG Key; // edi
  LARGE_INTEGER *v11; // rbp
  struct _FILE_OBJECT *v12; // r14
  struct _KPROCESS *ProcessId; // rax
  NTSTATUS v14; // ebx
  ULONG Options; // ebx
  LARGE_INTEGER *Length; // rdi
  struct _FILE_OBJECT *FileObject; // rsi
  struct _KPROCESS *RequestorProcess; // rax
  NTSTATUS v20; // eax
  PCOMPLETE_LOCK_IRP_ROUTINE v21; // rax
  struct _KPROCESS *v22; // rax
  int v23; // ebx
  struct _KPROCESS *v24; // rax
  NTSTATUS v25; // eax
  PCOMPLETE_LOCK_IRP_ROUTINE CompleteLockIrpRoutine; // rcx
  struct _IO_STATUS_BLOCK Iosb; // [rsp+60h] [rbp-58h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C8h] [rbp+10h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Iosb.Pointer = 0LL;
  Iosb.Information = 0LL;
  v7 = Irp;
  if ( CurrentStackLocation->MinorFunction != 1 )
  {
    switch ( CurrentStackLocation->MinorFunction )
    {
      case 2u:
        Options = CurrentStackLocation->Parameters.Create.Options;
        Length = CurrentStackLocation->Parameters.LockControl.Length;
        FileObject = CurrentStackLocation->FileObject;
        FileOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
        RequestorProcess = IoGetRequestorProcess(Irp);
        v20 = FsRtlFastUnlockSingle(FileLock, FileObject, &FileOffset, Length, RequestorProcess, Options, Context, 0);
        break;
      case 3u:
        v22 = IoGetRequestorProcess(Irp);
        v20 = FsRtlPrivateFastUnlockAll(
                (__int64)FileLock,
                (_RTL_SPLAY_LINKS *)CurrentStackLocation->FileObject,
                v22,
                0,
                0,
                (__int64)Context);
        break;
      case 4u:
        v23 = CurrentStackLocation->Parameters.Create.Options;
        v24 = IoGetRequestorProcess(Irp);
        v25 = FsRtlPrivateFastUnlockAll(
                (__int64)FileLock,
                (_RTL_SPLAY_LINKS *)CurrentStackLocation->FileObject,
                v24,
                v23,
                1,
                (__int64)Context);
        CompleteLockIrpRoutine = FileLock->CompleteLockIrpRoutine;
        Iosb.Status = v25;
        FsRtlCompleteLockIrpReal((__int64)CompleteLockIrpRoutine, (__int64)Context, Irp, v25, &Iosb, 0LL);
        return Iosb.Status;
      default:
        v14 = STATUS_INVALID_DEVICE_REQUEST;
        Irp->IoStatus.Status = STATUS_INVALID_DEVICE_REQUEST;
LABEL_9:
        IofCompleteRequest(v7, 1);
        return v14;
    }
    v14 = v20;
    v21 = FileLock->CompleteLockIrpRoutine;
    Irp->IoStatus.Status = v14;
    if ( v21 )
    {
      return guard_dispatch_icall_no_overrides((__int64)Context, Irp);
    }
    v7 = Irp;
    goto LABEL_9;
  }
  Flags = CurrentStackLocation->Flags;
  ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
  Key = CurrentStackLocation->Parameters.Create.Options;
  v11 = CurrentStackLocation->Parameters.LockControl.Length;
  v12 = CurrentStackLocation->FileObject;
  FileOffset = ByteOffset;
  ProcessId = IoGetRequestorProcess(Irp);
  FsRtlPrivateLock(FileLock, v12, &FileOffset, v11, ProcessId, Key, Flags & 1, (Flags & 2) != 0, &Iosb, Irp, Context, 0);
  return Iosb.Status;
}
