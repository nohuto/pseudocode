/*
 * XREFs of RaValidateProtocolCommandIoctl
 * Callers:
 *     RaAdapterProtocolCommandIoctl
 *     RaUnitProtocolCommandIoctl
 * Callees:
 *     <none>
 */

__int64 __fastcall RaValidateProtocolCommandIoctl(__int64 a1, _IRP *a2)
{
  unsigned int v2; // r8d
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _IRP *MasterIrp; // r9
  int v5; // ecx
  unsigned __int64 Options; // rax
  __int64 SystemBuffer_high; // rcx
  unsigned __int64 Blink_high; // rax
  __int64 Flink_low; // r11
  unsigned __int64 Status; // rcx
  __int64 Flink_high; // r10
  unsigned __int64 Pointer_high; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  int Information; // r10d
  int UserEvent; // ecx
  char v19; // al

  v2 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v5 = **(_DWORD **)(a1 + 64);
  if ( v5 != 1431193940 && v5 != 1094997074 )
  {
    return (unsigned int)-1073741811;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( (unsigned int)Options < 0x54 )
  {
    if ( (unsigned int)Options >= 0x14 )
    {
      MasterIrp->Flags = 3;
    }
    return (unsigned int)-1073741820;
  }
  if ( *(_DWORD *)&MasterIrp->Type != 1
    || *(_DWORD *)(&MasterIrp->Size + 1) != 84
    || LODWORD(MasterIrp->MdlAddress) != 3
    || MasterIrp->AssociatedIrp.IrpCount != 64 )
  {
LABEL_36:
    MasterIrp->Flags = 3;
    return (unsigned int)-1073741811;
  }
  if ( Options >= 0x90 )
  {
    SystemBuffer_high = HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer);
    if ( (_DWORD)SystemBuffer_high )
    {
      Blink_high = HIDWORD(MasterIrp->ThreadListEntry.Blink);
      if ( Blink_high < 0x90
        || (Blink_high & 7) != 0
        || CurrentStackLocation->Parameters.Read.Length < Blink_high + SystemBuffer_high )
      {
        goto LABEL_36;
      }
    }
    Flink_low = LODWORD(MasterIrp->ThreadListEntry.Flink);
    if ( (_DWORD)Flink_low )
    {
      Status = (unsigned int)MasterIrp->IoStatus.Status;
      if ( Status < 0x90 || (Status & 7) != 0 || CurrentStackLocation->Parameters.Create.Options < Status + Flink_low )
      {
        goto LABEL_36;
      }
    }
    Flink_high = HIDWORD(MasterIrp->ThreadListEntry.Flink);
    if ( (_DWORD)Flink_high )
    {
      Pointer_high = HIDWORD(MasterIrp->IoStatus.Pointer);
      if ( Pointer_high < 0x90
        || (Pointer_high & 7) != 0
        || CurrentStackLocation->Parameters.Read.Length < Pointer_high + Flink_high )
      {
        goto LABEL_36;
      }
    }
    if ( (_DWORD)Flink_low )
    {
      v13 = HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer);
      if ( (_DWORD)v13 )
      {
        if ( (unsigned int)MasterIrp->IoStatus.Status < v13
                                                      + (unsigned __int64)HIDWORD(MasterIrp->ThreadListEntry.Blink) )
        {
          goto LABEL_36;
        }
      }
    }
    if ( (_DWORD)Flink_high )
    {
      v14 = HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer);
      if ( (_DWORD)v14 )
      {
        if ( HIDWORD(MasterIrp->IoStatus.Pointer) < v14 + (unsigned __int64)HIDWORD(MasterIrp->ThreadListEntry.Blink) )
        {
          goto LABEL_36;
        }
      }
      v15 = LODWORD(MasterIrp->ThreadListEntry.Flink);
      if ( (_DWORD)v15 )
      {
        if ( HIDWORD(MasterIrp->IoStatus.Pointer) < v15 + (unsigned __int64)(unsigned int)MasterIrp->IoStatus.Status )
        {
          goto LABEL_36;
        }
      }
    }
    if ( LODWORD(MasterIrp->MdlAddress) != 3 )
    {
      return v2;
    }
    Information = MasterIrp->IoStatus.Information;
    if ( Information == 1 )
    {
      if ( (unsigned __int8)LODWORD(MasterIrp->UserEvent) == 2
        && 4
         * (*(unsigned __int16 *)&MasterIrp->Tail.Apc.Size | (unsigned __int64)(MasterIrp->Tail.Apc.SpareLong0 << 16))
         + 4 > HIDWORD(MasterIrp->ThreadListEntry.Flink) )
      {
        goto LABEL_36;
      }
    }
    else if ( Information != 2 )
    {
      goto LABEL_36;
    }
    if ( g_InWinPE )
    {
      return v2;
    }
    if ( Information == 1 )
    {
      UserEvent = (int)MasterIrp->UserEvent;
      if ( (unsigned __int8)UserEvent >= 0xC0u )
      {
        return v2;
      }
    }
    else
    {
      UserEvent = (int)MasterIrp->UserEvent;
      if ( (unsigned __int8)UserEvent >= 0x80u )
      {
        return v2;
      }
    }
    if ( (unsigned __int8)UserEvent != 2 )
    {
      if ( (unsigned __int8)UserEvent == 4 )
      {
        v19 = StorageTestFlags & 1;
LABEL_50:
        if ( v19 )
        {
          return v2;
        }
LABEL_51:
        MasterIrp->Flags = 3;
        return (unsigned int)-1056964602;
      }
      if ( (unsigned __int8)UserEvent != 20 )
      {
        goto LABEL_51;
      }
    }
    v19 = 1;
    goto LABEL_50;
  }
  MasterIrp->Flags = 3;
  return (unsigned int)-1073741820;
}
