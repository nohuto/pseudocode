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

NTSTATUS __fastcall HalpDispatchPnp(_QWORD *SiloContext, PIRP Irp)
{
  _DWORD *v2; // r8
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int MinorFunction; // ecx
  NTSTATUS Status; // ebx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  IO_STATUS_BLOCK *p_IoStatus; // rax
  NTSTATUS DeviceRelations; // eax
  NTSTATUS Interface; // eax
  int v17; // ecx
  __int64 v18; // rcx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx

  v2 = (_DWORD *)SiloContext[8];
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( *v2 == 192 )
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
        v8 = MinorFunction - 1;
        if ( !v8 )
        {
          p_IoStatus = &Irp->IoStatus;
          if ( v2[8] != 132 )
          {
            Status = STATUS_UNSUCCESSFUL;
          }
          goto LABEL_11;
        }
        v9 = v8 - 1;
        if ( !v9 )
        {
          goto LABEL_10;
        }
        v10 = v9 - 1;
        if ( !v10 )
        {
          goto LABEL_10;
        }
        v11 = v10 - 1;
        if ( !v11 )
        {
          goto LABEL_10;
        }
        v12 = v11 - 1;
        if ( !v12 || v12 == 1 )
        {
          goto LABEL_10;
        }
        goto LABEL_46;
      }
      if ( v2[8] == 129 )
      {
        HalpInitializeLateSystemActions();
        HalpInitSystemHelper(0x19u, 26, 0LL);
      }
      goto LABEL_10;
    }
    v17 = MinorFunction - 8;
    if ( !v17 )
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
    v18 = (unsigned int)(v17 - 1);
    if ( !(_DWORD)v18 )
    {
      DeviceRelations = HalpQueryCapabilities(v18, (__int64)CurrentStackLocation->Parameters.Create.SecurityContext);
      goto LABEL_13;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      DeviceRelations = HalpQueryResources((__int64)SiloContext, &Irp->IoStatus.Information);
      goto LABEL_13;
    }
    v20 = v19 - 1;
    if ( v20 )
    {
      v21 = v20 - 8;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( v22 && v22 != 2 )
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
    if ( v2[8] == 129 )
    {
      DeviceRelations = HalpQueryAcpiResourceRequirements(&Irp->IoStatus.Information);
      goto LABEL_13;
    }
    if ( v2[8] == 130 || (unsigned int)(v2[8] - 131) < 2 )
    {
      Status = 0;
    }
    else
    {
      Status = STATUS_NOT_SUPPORTED;
    }
LABEL_14:
    p_IoStatus = &Irp->IoStatus;
    if ( Status != STATUS_NOT_SUPPORTED )
    {
      goto LABEL_11;
    }
LABEL_15:
    Status = p_IoStatus->Status;
    goto LABEL_16;
  }
  if ( *v2 != 193 )
  {
    Status = STATUS_INVALID_DEVICE_REQUEST;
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
