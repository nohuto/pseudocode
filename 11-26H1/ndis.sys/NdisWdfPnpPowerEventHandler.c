/*
 * XREFs of NdisWdfPnpPowerEventHandler
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisPnPIrpRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpStopDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpSurpriseRemoval@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisSelectiveSuspendClearStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisStartDeviceSynchronous@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisWdfDeviceObjectCleanup@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfPostReleaseHardware@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfPreReleaseHardware@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfSendPmParametersForS0Idle@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfSendPmParametersForSx@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisWdfMiniportDataPathPause
 */

__int64 __fastcall NdisWdfPnpPowerEventHandler(struct _NDIS_MINIPORT_BLOCK *a1, int a2)
{
  const struct _UNICODE_STRING *v4; // r8
  unsigned __int8 *v5; // r9
  unsigned int started; // eax
  unsigned int v7; // ebx
  unsigned __int8 v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0;
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( a2 )
  {
    switch ( a2 )
    {
      case 3:
        a1->OldPnPDeviceState = a1->PnPDeviceState;
        a1->PnPDeviceState = NdisPnPDeviceQueryStopped;
        v7 = ndisPnPIrpStopDevice((struct _DEVICE_OBJECT *)0x140000000LL, a1, 0LL, v5, &v9);
        if ( v7 )
        {
          __int2c();
        }
        NdisWdfMiniportDataPathPause(a1);
        break;
      case 6:
        started = ndisPnPIrpSurpriseRemoval((struct _DEVICE_OBJECT *)0x140000000LL, a1, 0LL, &v9, &v9);
        goto LABEL_3;
      case 7:
        started = ndisPnPIrpRemoveDevice(a1->DeviceObject, a1, 0LL, &v9, &v9);
        goto LABEL_3;
      case 10:
        ndisWdfSendPmParametersForS0Idle(a1);
        v7 = 0;
        break;
      case 11:
        if ( a1->SelectiveSuspend )
        {
          ndisSelectiveSuspendClearStop(a1, 9);
        }
        v7 = 0;
        break;
      case 12:
        v7 = -1073741822;
        break;
      case 14:
        ndisWdfSendPmParametersForSx(a1);
        v7 = 0;
        break;
      case 17:
        started = ndisWdfPreReleaseHardware(a1);
        goto LABEL_3;
      case 18:
        started = ndisWdfPostReleaseHardware(a1);
        goto LABEL_3;
      case 19:
        a1->PnPDeviceState = NdisPnPDeviceStopped;
        NdisWdfMiniportDataPathPause(a1);
        v7 = 0;
        break;
      case 20:
        started = ndisWdfDeviceObjectCleanup(a1);
        goto LABEL_3;
      default:
        v7 = -1073741811;
        break;
    }
  }
  else
  {
    started = ndisStartDeviceSynchronous(a1, 0LL, v4);
LABEL_3:
    v7 = started;
  }
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  return v7;
}
