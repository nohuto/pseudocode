/*
 * XREFs of ?PmSystemControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140024620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PmSystemControl(_DEVICE_OBJECT *DeviceObject, _QWORD *Irp)
{
  __int64 v2; // rsi
  __int64 v4; // rax
  NTSTATUS v5; // edi
  __int64 v7; // rax
  _SYSCTL_IRP_DISPOSITION IrpDisposition; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)DeviceObject + 8);
  IrpDisposition = IrpForward;
  v4 = Irp[23];
  if ( *(_BYTE *)(v4 + 1) == 13 )
  {
    if ( *(_DWORD *)(v4 + 24) == 16 )
    {
      v7 = *(_QWORD *)(v4 + 32);
      if ( *(_DWORD *)v7 == 1 )
      {
        v5 = 0;
        *(_QWORD *)(v2 + 712) = *(_QWORD *)(v7 + 8);
      }
      else
      {
        v5 = -1073741637;
      }
    }
    else
    {
      v5 = -1073741820;
    }
    Irp[7] = 0LL;
    *((_DWORD *)Irp + 12) = v5;
    goto LABEL_9;
  }
  v5 = WmiSystemControl((PWMILIB_CONTEXT)(v2 + 728), DeviceObject, (PIRP)Irp, &IrpDisposition);
  if ( IrpDisposition == IrpProcessed )
    return v5;
  if ( IrpDisposition == IrpNotCompleted )
  {
LABEL_9:
    IofCompleteRequest((PIRP)Irp, 0);
    return v5;
  }
  ++*((_BYTE *)Irp + 67);
  Irp[23] += 72LL;
  return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), (PIRP)Irp);
}
