/*
 * XREFs of USBPORT_PoRequestCompletionD0 @ 0x180037B10
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_InvalidateController @ 0x18000AA60 (USBPORT_InvalidateController.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x180018B90 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018C38 (USBPORT_Core_FreeIoRequest.c)
 *     MPf_TakePortControl @ 0x180029558 (MPf_TakePortControl.c)
 *     USBPORT_ResumeDM_Timer @ 0x180032570 (USBPORT_ResumeDM_Timer.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x18003619C (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_QueuePowerWorker @ 0x1800384D4 (USBPORT_QueuePowerWorker.c)
 *     USBPORT_SetHcFdoPowerState @ 0x1800389B8 (USBPORT_SetHcFdoPowerState.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

void __fastcall USBPORT_PoRequestCompletionD0(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int *DeviceExtension; // rdi
  __int64 SystemState; // rbx
  __int64 Status; // r15
  volatile signed __int32 *v10; // rcx
  signed __int32 v11; // eax
  unsigned int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rdx
  KIRQL v15; // bl
  int v16; // eax
  KIRQL v17; // al
  void (__fastcall *v18)(_QWORD); // rax
  int v19; // eax
  KIRQL v20; // bl
  _DWORD *v21; // rdi
  __int64 *IoRequestFromObject; // rbx
  _QWORD v23[5]; // [rsp+20h] [rbp-28h] BYREF

  DeviceExtension = (int *)DeviceObject->DeviceExtension;
  SystemState = PowerState.SystemState;
  Status = IoStatus->Status;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *DeviceExtension, 0x4F444648u);
  v10 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v10 + 5) )
  {
    v11 = _InterlockedExchangeAdd(v10 + 6, 0xFFFFFFFF);
    v12 = *((_DWORD *)v10 + 8);
    v13 = *((_QWORD *)v10 + 5);
    v14 = 32LL * ((v11 - 1) & v12);
    *(_DWORD *)(v14 + v13) = 809727824;
    *(_QWORD *)(v14 + v13 + 8) = Status;
    *(_QWORD *)(v14 + v13 + 16) = DeviceExtension[110];
    *(_QWORD *)(v14 + v13 + 24) = SystemState;
  }
  v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
  v16 = DeviceExtension[420];
  if ( (int)Status < 0 )
  {
    if ( v16 == 3 )
    {
      USBPORT_SetHcFdoPowerState(DeviceObject, Context, 11LL, 4LL);
      DeviceExtension[1376] = Status;
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v15);
      KeSetEvent((PRKEVENT)(DeviceExtension + 1370), 0, 0);
      KeSetEvent((PRKEVENT)(DeviceExtension + 1364), 0, 0);
      USBPORT_CompleteHubPdoWaitWake((__int64)DeviceObject, Status);
      USBPORT_InvalidateController(DeviceObject, 2);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v15);
    }
    v21 = DeviceExtension + 441;
    if ( !*v21 )
    {
      Context->IoStatus.Status = Status;
LABEL_22:
      if ( !*v21 )
      {
        PoStartNextPowerIrp(Context);
        IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject((__int64)DeviceObject, (__int64)Context);
        IofCompleteRequest(Context, 0);
        USBPORT_Core_FreeIoRequest(IoRequestFromObject);
      }
    }
  }
  else
  {
    if ( v16 != 3 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v15);
      goto LABEL_16;
    }
    USBPORT_SetHcFdoPowerState(DeviceObject, Context, 4LL, 3LL);
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v15);
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 292);
    DeviceExtension[333] &= ~2u;
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 292, v17);
    USBPORT_ResumeDM_Timer((__int64)DeviceObject);
    if ( (DeviceExtension[332] & 1) != 0 )
    {
      v23[1] = *((_QWORD *)DeviceExtension + 236);
      v23[0] = 1LL;
      IoReportInterruptActive(v23);
    }
    v18 = *(void (__fastcall **)(_QWORD))(*((_QWORD *)DeviceExtension + 137) + 608LL);
    if ( v18 )
      v18(*((_QWORD *)DeviceExtension + 136));
    if ( (DeviceExtension[330] & 0x10) != 0 )
      MPf_TakePortControl((__int64)DeviceExtension);
    v19 = DeviceExtension[419];
    DeviceExtension[110] = 1;
    if ( (v19 & 8) != 0 )
      USBPORT_CompleteHubPdoWaitWake((__int64)DeviceObject, 0);
    if ( (USBPORT_QueuePowerWorker(DeviceObject) & 0xC0000000) == 0xC0000000 )
    {
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
      USBPORT_SetHcFdoPowerState(DeviceObject, Context, 12LL, 27LL);
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v20);
      KeSetEvent((PRKEVENT)(DeviceExtension + 1370), 0, 0);
      KeSetEvent((PRKEVENT)(DeviceExtension + 1364), 0, 0);
LABEL_16:
      v21 = DeviceExtension + 441;
      goto LABEL_22;
    }
  }
}
