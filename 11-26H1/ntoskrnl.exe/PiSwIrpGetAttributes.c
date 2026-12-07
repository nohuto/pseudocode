/*
 * XREFs of PiSwIrpGetAttributes
 * Callers:
 *     PiSwDispatch
 * Callees:
 *     ExReleaseResourceLite
 *     IofCompleteRequest
 *     KeLeaveCriticalRegion
 *     PiSwDeviceOperationsAllowed
 *     PiSwLock
 */

__int64 __fastcall PiSwIrpGetAttributes(PIRP Irp)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int v3; // ebx
  struct _IRP *MasterIrp; // r14
  __int64 FsContext2; // rsi

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Read.Length >= 4 )
  {
    MasterIrp = Irp->AssociatedIrp.MasterIrp;
    FsContext2 = (__int64)CurrentStackLocation->FileObject->FsContext2;
    PiSwLock();
    if ( PiSwDeviceOperationsAllowed(FsContext2) )
    {
      v3 = 0;
      *(_DWORD *)&MasterIrp->Type = *(_DWORD *)(FsContext2 + 204);
      Irp->IoStatus.Information = 4LL;
    }
    else
    {
      v3 = -1073741637;
    }
    ExReleaseResourceLite(&PiSwLockObj);
    KeLeaveCriticalRegion();
  }
  else
  {
    v3 = -1073741811;
  }
  Irp->IoStatus.Status = v3;
  IofCompleteRequest(Irp, 0);
  return v3;
}
