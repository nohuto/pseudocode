/*
 * XREFs of PiSwIrpSetLifetime
 * Callers:
 *     PiSwDispatch
 * Callees:
 *     ExReleaseResourceLite
 *     IofCompleteRequest
 *     KeLeaveCriticalRegion
 *     McTemplateK0zz_EtwWriteTransfer
 *     McTemplateK0zzd_EtwWriteTransfer
 *     McTemplateK0zztt_EtwWriteTransfer
 *     PiSwDeviceOperationsAllowed
 *     PiSwLock
 */

__int64 __fastcall PiSwIrpSetLifetime(PIRP Irp, __int64 a2, __int64 a3)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  struct _IRP *MasterIrp; // rsi
  __int64 FsContext2; // rdi
  __int64 v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  FsContext2 = (__int64)CurrentStackLocation->FileObject->FsContext2;
  if ( (byte_140EF466C & 0x40) != 0 )
  {
    McTemplateK0zz_EtwWriteTransfer(
      (__int64)Irp,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_LifetimeChange_Start,
      a3,
      *(const wchar_t **)(FsContext2 + 8),
      *(const wchar_t **)(FsContext2 + 16));
  }
  if ( CurrentStackLocation->Parameters.Create.Options == 4 && *(_DWORD *)&MasterIrp->Type <= 1u )
  {
    PiSwLock();
    if ( PiSwDeviceOperationsAllowed(FsContext2) )
    {
      v9 = *(unsigned int *)&MasterIrp->Type;
      if ( (_DWORD)v9 == 1 && (*(_DWORD *)(FsContext2 + 204) & 1) != 0 )
      {
        v8 = -1073741436;
      }
      else
      {
        v8 = 0;
        if ( (byte_140EF466C & 0x40) != 0 )
        {
          McTemplateK0zztt_EtwWriteTransfer(
            v9,
            (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_LifetimeChanged,
            v7,
            *(const wchar_t **)(FsContext2 + 8),
            *(const wchar_t **)(FsContext2 + 16),
            *(_DWORD *)(FsContext2 + 180),
            *(_DWORD *)&MasterIrp->Type);
        }
        *(_DWORD *)(FsContext2 + 180) = *(_DWORD *)&MasterIrp->Type;
      }
    }
    else
    {
      v8 = -1073741637;
    }
    ExReleaseResourceLite(&PiSwLockObj);
    KeLeaveCriticalRegion();
  }
  else
  {
    v8 = -1073741811;
  }
  Irp->IoStatus.Status = v8;
  IofCompleteRequest(Irp, 0);
  if ( (byte_140EF466C & 0x40) != 0 )
  {
    McTemplateK0zzd_EtwWriteTransfer(
      *(_QWORD *)(FsContext2 + 16),
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_LifetimeChange_Stop,
      v10,
      *(const wchar_t **)(FsContext2 + 8),
      *(const wchar_t **)(FsContext2 + 16),
      v8);
  }
  return v8;
}
