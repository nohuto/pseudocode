/*
 * XREFs of USBPORT_PoRequestCompletionDx @ 0x180037E30
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x180018B90 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018C38 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_SetHcFdoPowerState @ 0x1800389B8 (USBPORT_SetHcFdoPowerState.c)
 */

void __fastcall USBPORT_PoRequestCompletionDx(
        __int64 DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  char *v5; // r12
  __int64 SystemState; // rbx
  __int64 Status; // r13
  volatile signed __int32 *v10; // rcx
  int *v11; // r14
  signed __int32 v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rdx
  KIRQL v16; // bp
  int v17; // eax
  __int64 *IoRequestFromObject; // rbx

  v5 = *(char **)(DeviceObject + 64);
  SystemState = PowerState.SystemState;
  Status = IoStatus->Status;
  USBPORT_AssertSig((ULONG_PTR)v5, *(_DWORD *)v5, 0x4F444648u);
  v10 = *(volatile signed __int32 **)(DeviceObject + 64);
  v11 = (int *)(v5 + 440);
  if ( *((_QWORD *)v10 + 5) )
  {
    v12 = _InterlockedExchangeAdd(v10 + 6, 0xFFFFFFFF);
    v13 = *((_DWORD *)v10 + 8);
    v14 = *((_QWORD *)v10 + 5);
    v15 = 32LL * ((v12 - 1) & v13);
    *(_DWORD *)(v15 + v14) = 2017687376;
    *(_QWORD *)(v15 + v14 + 8) = Status;
    *(_QWORD *)(v15 + v14 + 16) = *v11;
    *(_QWORD *)(v15 + v14 + 24) = SystemState;
  }
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5 + 689);
  v17 = *((_DWORD *)v5 + 420);
  if ( (int)Status < 0 )
  {
    if ( v17 == 9 )
      USBPORT_SetHcFdoPowerState(DeviceObject, Context, 9LL, 13LL);
    KeReleaseSpinLock((PKSPIN_LOCK)v5 + 689, v16);
    Context->IoStatus.Status = Status;
  }
  else
  {
    if ( v17 == 9 )
    {
      USBPORT_SetHcFdoPowerState(DeviceObject, Context, 1LL, 12LL);
      *v11 = SystemState;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v5 + 689, v16);
  }
  PoStartNextPowerIrp(Context);
  IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject(DeviceObject, (__int64)Context);
  IofCompleteRequest(Context, 0);
  USBPORT_Core_FreeIoRequest(IoRequestFromObject);
}
