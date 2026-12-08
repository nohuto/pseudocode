/*
 * XREFs of RawReadWriteDeviceControl
 * Callers:
 *     RawDispatch
 * Callees:
 *     ExAcquireFastMutex
 *     IofCallDriver
 *     IofCompleteRequest
 *     KeReleaseGuardedMutex
 *     RawBeginOperation
 *     RawEndOperation
 *     RawInitiateDeleteVolume
 */

NTSTATUS __fastcall RawReadWriteDeviceControl(PFSRTL_ADVANCED_FCB_HEADER AdvancedHeader, PIRP Irp, char *a3)
{
  BOOLEAN v6; // al
  char v7; // cl
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IO_STACK_LOCATION *v9; // rax
  NTSTATUS v11; // ebx

  v6 = RawBeginOperation((__int64)AdvancedHeader, *((_QWORD *)a3 + 6));
  v7 = *a3;
  if ( v6 )
  {
    if ( (unsigned __int8)(v7 - 3) > 1u || *((_DWORD *)a3 + 2) )
    {
      CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)a3;
      *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *((_OWORD *)a3 + 1);
      *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *((_OWORD *)a3 + 2);
      *(_OWORD *)&CurrentStackLocation[-1].FileObject = *((_OWORD *)a3 + 3);
      CurrentStackLocation[-1].Context = (PVOID)*((_QWORD *)a3 + 8);
      CurrentStackLocation[-1].Flags |= 2u;
      v9 = Irp->Tail.Overlay.CurrentStackLocation;
      v9[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)RawCompletionRoutine;
      v9[-1].Context = AdvancedHeader;
      v9[-1].Control = -32;
      return IofCallDriver((PDEVICE_OBJECT)AdvancedHeader[1].PushLock.Value, Irp);
    }
    RawEndOperation((__int64)AdvancedHeader, *((_QWORD *)a3 + 6));
    v11 = 0;
    Irp->IoStatus.Status = 0;
  }
  else
  {
    if ( v7 == 27 )
    {
      ExAcquireFastMutex((PKGUARDED_MUTEX)&AdvancedHeader[2]);
      --LODWORD(AdvancedHeader[1].Resource);
      if ( *(_DWORD *)&AdvancedHeader[1].Flags || !RawInitiateDeleteVolume(AdvancedHeader, 0, 0) )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)&AdvancedHeader[2]);
      }
    }
    v11 = STATUS_VOLUME_DISMOUNTED;
    Irp->IoStatus.Status = STATUS_VOLUME_DISMOUNTED;
  }
  IofCompleteRequest(Irp, 1);
  return v11;
}
