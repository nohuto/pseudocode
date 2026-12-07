/*
 * XREFs of PiSwDispatch
 * Callers:
 *     <none>
 * Callees:
 *     IofCompleteRequest
 *     PiAuDoesClientHaveAccess
 *     PiSwDeviceDereference
 *     PiSwIrpCleanup
 *     PiSwIrpGetAttributes
 *     PiSwIrpGetLifetime
 *     PiSwIrpInterfacePropertySet
 *     PiSwIrpInterfaceRegister
 *     PiSwIrpInterfaceSetState
 *     PiSwIrpPropertySet
 *     PiSwIrpSetAttributes
 *     PiSwIrpSetLifetime
 *     PiSwIrpStartCreate
 */

__int64 __fastcall PiSwDispatch(__int64 a1, IRP *a2, __int64 a3)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  UCHAR MajorFunction; // al
  unsigned int v6; // ebx
  IRP *v9; // rcx
  __int64 v10; // rcx
  PVOID FsContext2; // rcx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( !CurrentStackLocation->MajorFunction )
  {
    CurrentStackLocation->FileObject->FsContext2 = 0LL;
    v6 = (unsigned __int8)PiAuDoesClientHaveAccess(0x80u) == 0 ? 0xC0000022 : 0;
LABEL_16:
    v9 = a2;
    a2->IoStatus.Status = v6;
LABEL_17:
    IofCompleteRequest(v9, 0);
    return v6;
  }
  switch ( MajorFunction )
  {
    case 0xEu:
      switch ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
      {
        case 0x470400u:
          return (unsigned int)PiSwIrpStartCreate((__int64)a2, (__int64)a2, a3);
        case 0x470404u:
          return (unsigned int)PiSwIrpPropertySet(a2, (__int64)a2, a3);
        case 0x470408u:
          return (unsigned int)PiSwIrpInterfaceRegister(a2, (__int64)a2, a3);
        case 0x47040Cu:
          return (unsigned int)PiSwIrpInterfaceSetState(a2, (__int64)a2, a3);
        case 0x470410u:
          return (unsigned int)PiSwIrpInterfacePropertySet(a2, (__int64)a2, a3);
        case 0x470414u:
          return (unsigned int)PiSwIrpSetLifetime(a2, (__int64)a2, a3);
        case 0x470418u:
          return (unsigned int)PiSwIrpGetLifetime(a2);
        case 0x47041Cu:
          return (unsigned int)PiSwIrpSetAttributes(a2, (__int64)a2, a3);
        default:
          v9 = a2;
          if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 4654112 )
          {
            v6 = -1073741637;
            a2->IoStatus.Status = STATUS_NOT_SUPPORTED;
            goto LABEL_17;
          }
          return (unsigned int)PiSwIrpGetAttributes(a2);
      }
    case 2u:
      FsContext2 = CurrentStackLocation->FileObject->FsContext2;
      if ( FsContext2 )
      {
        PiSwDeviceDereference(FsContext2);
        CurrentStackLocation->FileObject->FsContext2 = 0LL;
      }
      goto LABEL_30;
    case 0x12u:
      v10 = (__int64)CurrentStackLocation->FileObject->FsContext2;
      if ( v10 )
      {
        PiSwIrpCleanup(v10, (__int64)a2, a3);
      }
LABEL_30:
      v6 = 0;
      goto LABEL_16;
  }
  return (unsigned int)a2->IoStatus.Status;
}
