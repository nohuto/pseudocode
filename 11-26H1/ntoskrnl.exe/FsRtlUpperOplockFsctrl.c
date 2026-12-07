/*
 * XREFs of FsRtlUpperOplockFsctrl
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlpOplockFsctrlInternal
 *     FsRtlpOplockUpperLowerCompatible
 *     IofCompleteRequest
 */

NTSTATUS FsRtlUpperOplockFsctrl(POPLOCK Oplock, PIRP Irp, ULONG OpenCount, ULONG LowerOplockState, ULONG Flags)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  ULONG v9; // r10d
  ULONG Options; // r8d
  NTSTATUS v11; // ebx
  int v12; // eax
  struct _IRP *MasterIrp; // rdx
  char v14; // r11

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v9 = ((LowerOplockState & 1) << 12) | ((LowerOplockState & 4) != 0 ? 0x4000 : 0) | ((LowerOplockState & 2) != 0
                                                                                    ? 0x2000
                                                                                    : 0);
  if ( !CurrentStackLocation->MajorFunction )
  {
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( (Options & 0x100000) != 0
      && (((LowerOplockState & 1) << 12) & 0x4000 | ((LowerOplockState & 4) != 0 ? 0x4000 : 0)) == 0
      || (Options & 0x10000) != 0
      && (((LowerOplockState & 1) << 12) & 0x2000 | ((LowerOplockState & 2) != 0 ? 0x2000 : 0)) == 0 )
    {
      return STATUS_OPLOCK_NOT_GRANTED;
    }
    return FsRtlpOplockFsctrlInternal((__int64 **)Oplock, Irp, OpenCount, Flags, v9);
  }
  v11 = 0;
  switch ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
  {
    case 0x90000u:
      v12 = 2;
      break;
    case 0x90004u:
      v12 = 16;
      break;
    case 0x90008u:
      v12 = 4;
      break;
    case 0x9005Cu:
      v12 = 8;
      break;
    case 0x90240u:
      v12 = 0;
      if ( CurrentStackLocation->Parameters.Create.Options >= 0xC )
      {
        MasterIrp = Irp->AssociatedIrp.MasterIrp;
        if ( MasterIrp->Type <= 1u )
        {
          if ( ((__int64)MasterIrp->MdlAddress & 2) != 0 )
          {
            return FsRtlpOplockFsctrlInternal((__int64 **)Oplock, Irp, OpenCount, Flags, v9);
          }
          v12 = ((*(_DWORD *)(&MasterIrp->Size + 1) & 1) << 12) | ((*(_DWORD *)(&MasterIrp->Size + 1) & 4) != 0
                                                                 ? 0x4000
                                                                 : 0) | ((*(_DWORD *)(&MasterIrp->Size + 1) & 2) != 0
                                                                       ? 0x2000
                                                                       : 0);
        }
        else
        {
          v11 = STATUS_INVALID_PARAMETER;
        }
      }
      else
      {
        v11 = STATUS_BUFFER_TOO_SMALL;
      }
      break;
    default:
      return FsRtlpOplockFsctrlInternal((__int64 **)Oplock, Irp, OpenCount, Flags, v9);
  }
  if ( FsRtlpOplockUpperLowerCompatible(v12, v9) )
  {
    if ( !v11 )
    {
      return FsRtlpOplockFsctrlInternal((__int64 **)Oplock, Irp, OpenCount, Flags, v9);
    }
  }
  else
  {
    v11 = STATUS_OPLOCK_NOT_GRANTED;
  }
  if ( v14 == 13 )
  {
    Irp->IoStatus.Status = v11;
    IofCompleteRequest(Irp, 1);
  }
  return v11;
}
