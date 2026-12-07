/*
 * XREFs of HalpDispatchPnp
 * Callers:
 *     <none>
 * Callees:
 *     HalpInitializeLateSystemActions
 *     HalpInitSystemHelper
 *     HalpPassIrpFromFdoToPdo
 *     HalpQueryAcpiResourceRequirements
 *     HalpQueryCapabilities
 *     HalpQueryDeviceRelations
 *     HalpQueryIdFdo
 *     HalpQueryIdPdo
 *     HalpQueryInterface
 *     HalpQueryResources
 *     IofCompleteRequest
 */

NTSTATUS __fastcall HalpDispatchPnp(_QWORD *SiloContext, PIRP Irp, __int64 a3, __int64 a4)
{
  _DWORD *v4; // r8
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int MinorFunction; // ecx
  int Status; // ebx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  IO_STATUS_BLOCK *p_IoStatus; // rax
  int DeviceRelations; // eax
  NTSTATUS Interface; // eax
  int v19; // ecx
  __int64 v20; // rcx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx

  v4 = (_DWORD *)SiloContext[8];
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( *v4 == 192 )
  {
    MinorFunction = CurrentStackLocation->MinorFunction;
    if ( (_BYTE)MinorFunction == 7 )
    {
      DeviceRelations = HalpQueryDeviceRelations(
                          SiloContext,
                          CurrentStackLocation->Parameters.Read.Length,
                          &Irp->IoStatus.Information);
LABEL_13:
      Status = DeviceRelations;
      goto LABEL_14;
    }
    if ( (unsigned __int8)MinorFunction <= 7u )
    {
      Status = 0;
      if ( CurrentStackLocation->MinorFunction )
      {
        v10 = MinorFunction - 1;
        if ( !v10 )
        {
          p_IoStatus = &Irp->IoStatus;
          if ( v4[8] != 132 )
          {
            Status = -1073741823;
          }
          goto LABEL_11;
        }
        v11 = v10 - 1;
        if ( !v11 )
        {
          goto LABEL_10;
        }
        v12 = v11 - 1;
        if ( !v12 )
        {
          goto LABEL_10;
        }
        v13 = v12 - 1;
        if ( !v13 )
        {
          goto LABEL_10;
        }
        v14 = v13 - 1;
        if ( !v14 || v14 == 1 )
        {
          goto LABEL_10;
        }
        goto LABEL_46;
      }
      if ( v4[8] == 129 )
      {
        HalpInitializeLateSystemActions();
        HalpInitSystemHelper(0x19u, 26, 0LL);
      }
      goto LABEL_10;
    }
    v19 = MinorFunction - 8;
    if ( !v19 )
    {
      DeviceRelations = HalpQueryInterface(
                          (__int64)SiloContext,
                          &CurrentStackLocation->Parameters.Create.SecurityContext->SecurityQos,
                          CurrentStackLocation->Parameters.QueryInterface.Version,
                          (__int64)CurrentStackLocation->Parameters.CreatePipe.Parameters,
                          CurrentStackLocation->Parameters.QueryInterface.Size,
                          CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart,
                          &Irp->IoStatus.Information);
      goto LABEL_13;
    }
    v20 = (unsigned int)(v19 - 1);
    if ( !(_DWORD)v20 )
    {
      DeviceRelations = HalpQueryCapabilities(v20, (__int64)CurrentStackLocation->Parameters.Create.SecurityContext);
      goto LABEL_13;
    }
    v21 = v20 - 1;
    if ( !v21 )
    {
      DeviceRelations = HalpQueryResources((__int64)SiloContext, &Irp->IoStatus.Information, (__int64)v4, a4);
      goto LABEL_13;
    }
    v22 = v21 - 1;
    if ( v22 )
    {
      v23 = v22 - 8;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( v24 && v24 != 2 )
        {
LABEL_46:
          p_IoStatus = &Irp->IoStatus;
          goto LABEL_15;
        }
        Status = 0;
LABEL_10:
        p_IoStatus = &Irp->IoStatus;
LABEL_11:
        p_IoStatus->Status = Status;
LABEL_16:
        IofCompleteRequest(Irp, 0);
        return Status;
      }
      DeviceRelations = HalpQueryIdPdo(
                          (__int64)SiloContext,
                          CurrentStackLocation->Parameters.Read.Length,
                          &Irp->IoStatus.Information);
      goto LABEL_13;
    }
    if ( v4[8] == 129 )
    {
      DeviceRelations = HalpQueryAcpiResourceRequirements(
                          &Irp->IoStatus.Information,
                          (__int64)CurrentStackLocation,
                          (__int64)v4,
                          a4);
      goto LABEL_13;
    }
    if ( v4[8] == 130 || (unsigned int)(v4[8] - 131) < 2 )
    {
      Status = 0;
    }
    else
    {
      Status = -1073741637;
    }
LABEL_14:
    p_IoStatus = &Irp->IoStatus;
    if ( Status != -1073741637 )
    {
      goto LABEL_11;
    }
LABEL_15:
    Status = p_IoStatus->Status;
    goto LABEL_16;
  }
  if ( *v4 != 193 )
  {
    Status = -1073741808;
    goto LABEL_10;
  }
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 7u:
      Interface = HalpQueryDeviceRelations(
                    SiloContext,
                    CurrentStackLocation->Parameters.Read.Length,
                    &Irp->IoStatus.Information);
      break;
    case 8u:
      Interface = HalpQueryInterface(
                    (__int64)SiloContext,
                    &CurrentStackLocation->Parameters.Create.SecurityContext->SecurityQos,
                    CurrentStackLocation->Parameters.QueryInterface.Version,
                    (__int64)CurrentStackLocation->Parameters.CreatePipe.Parameters,
                    CurrentStackLocation->Parameters.QueryInterface.Size,
                    CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart,
                    &Irp->IoStatus.Information);
      break;
    case 0x13u:
      Interface = HalpQueryIdFdo(
                    (unsigned int)CurrentStackLocation->MinorFunction - 8,
                    CurrentStackLocation->Parameters.Read.Length,
                    &Irp->IoStatus.Information);
      break;
    default:
      return HalpPassIrpFromFdoToPdo((__int64)SiloContext, Irp);
  }
  Status = Interface;
  if ( (int)(Interface + 0x80000000) >= 0 && Interface != STATUS_NOT_SUPPORTED )
  {
    goto LABEL_14;
  }
  if ( Interface != STATUS_NOT_SUPPORTED )
  {
    Irp->IoStatus.Status = Interface;
  }
  return HalpPassIrpFromFdoToPdo((__int64)SiloContext, Irp);
}
