/*
 * XREFs of PmPnp @ 0x1C0013050
 * Callers:
 *     <none>
 * Callees:
 *     PmDeviceUsageNotification @ 0x1C000392C (PmDeviceUsageNotification.c)
 *     PmStartDevice @ 0x1C0003A64 (PmStartDevice.c)
 *     PmQueryPnpDeviceState @ 0x1C00047F4 (PmQueryPnpDeviceState.c)
 *     PmQueryBusRelations @ 0x1C00049D8 (PmQueryBusRelations.c)
 *     PmQueryRemovalRelations @ 0x1C0007748 (PmQueryRemovalRelations.c)
 *     PmQueryRemoveDevice @ 0x1C0007828 (PmQueryRemoveDevice.c)
 *     PmQueryStopDevice @ 0x1C000790C (PmQueryStopDevice.c)
 *     PmRemoveDevice @ 0x1C0019358 (PmRemoveDevice.c)
 *     PmSurpriseRemoval @ 0x1C0019574 (PmSurpriseRemoval.c)
 */

__int64 __fastcall PmPnp(_QWORD *DeviceObject, _QWORD *Irp)
{
  __int64 v2; // r14
  __int64 v3; // rbp
  NTSTATUS v6; // eax
  unsigned __int32 v7; // esi
  unsigned int started; // eax
  int v9; // eax
  _IRP *v10; // rdx
  unsigned int v11; // edi

  v2 = DeviceObject[8];
  v3 = Irp[23];
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 104), Irp, &byte_1C00167B0, 1u, 0x20u);
  v7 = v6;
  if ( v6 >= 0 )
  {
    switch ( *(_BYTE *)(v3 + 1) )
    {
      case 0:
        started = PmStartDevice(DeviceObject, (NTSTATUS *)Irp);
        goto LABEL_12;
      case 1:
        started = PmQueryRemoveDevice((__int64)DeviceObject, (__int64)Irp);
        goto LABEL_12;
      case 2:
        return (unsigned int)PmRemoveDevice(DeviceObject, Irp);
      case 5:
        started = PmQueryStopDevice((__int64)DeviceObject, (__int64)Irp);
        goto LABEL_12;
      case 7:
        v9 = *(_DWORD *)(v3 + 8);
        v10 = (_IRP *)Irp;
        if ( !v9 )
        {
          started = PmQueryBusRelations((__int64)DeviceObject, (__int64)Irp);
          goto LABEL_12;
        }
        if ( v9 == 3 )
        {
          started = PmQueryRemovalRelations((__int64)DeviceObject, (__int64)Irp);
          goto LABEL_12;
        }
        break;
      case 0x14:
        started = PmQueryPnpDeviceState((__int64)DeviceObject, (__int64)Irp);
LABEL_12:
        v11 = started;
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 104), Irp, 0x20u);
        return v11;
      case 0x16:
        started = PmDeviceUsageNotification((__int64)DeviceObject, (__int64)Irp);
        goto LABEL_12;
      default:
        v10 = (_IRP *)Irp;
        if ( *(_BYTE *)(v3 + 1) == 23 )
        {
          started = PmSurpriseRemoval(DeviceObject, Irp);
          goto LABEL_12;
        }
        break;
    }
    ++*((_BYTE *)Irp + 67);
    Irp[23] += 72LL;
    started = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), v10);
    goto LABEL_12;
  }
  *((_DWORD *)Irp + 12) = v6;
  IofCompleteRequest((PIRP)Irp, 0);
  return v7;
}
