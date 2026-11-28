/*
 * XREFs of USBPORT_PowerUpPhase1 @ 0x180037FA0
 * Callers:
 *     USBPORT_UsbPowerWorker @ 0x180039AB0 (USBPORT_UsbPowerWorker.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x180018B90 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018C38 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_DisarmHcForWake @ 0x1800365E4 (USBPORT_DisarmHcForWake.c)
 *     USBPORT_QueuePowerWorker @ 0x1800384D4 (USBPORT_QueuePowerWorker.c)
 *     USBPORT_ResumeUsbController @ 0x18003868C (USBPORT_ResumeUsbController.c)
 *     USBPORT_SetHcFdoPowerState @ 0x1800389B8 (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_TurnUsbControllerOn @ 0x180039870 (USBPORT_TurnUsbControllerOn.c)
 *     USBPORT_MpInterrupts @ 0x180042938 (USBPORT_MpInterrupts.c)
 */

void __fastcall USBPORT_PowerUpPhase1(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  char *DeviceExtension; // rsi
  KIRQL v5; // al
  char *v6; // rcx
  __int64 v7; // r8
  KIRQL v8; // bl
  int v9; // eax
  volatile signed __int32 *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  KIRQL v13; // bl
  __int64 *IoRequestFromObject; // rbx

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *(_DWORD *)DeviceExtension, 0x4F444648u);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
  v6 = DeviceExtension + 992;
  v7 = 2LL;
  v8 = v5;
  v9 = *((_DWORD *)DeviceExtension + 420);
  do
  {
    if ( *(_QWORD *)v6 )
      *(_BYTE *)(*(_QWORD *)v6 + 88LL) = 0;
    v6 += 8;
    --v7;
  }
  while ( v7 );
  if ( v9 == 4 )
  {
    USBPORT_SetHcFdoPowerState(DeviceObject, 0LL, 5LL, 5LL);
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v8);
    USBPORT_DisarmHcForWake((__int64)DeviceObject);
    if ( (*((_DWORD *)DeviceExtension + 419) & 2) != 0 )
    {
      USBPORT_TurnUsbControllerOn(DeviceObject);
    }
    else
    {
      USBPORT_AssertSig((ULONG_PTR)DeviceObject->DeviceExtension, *(_DWORD *)DeviceObject->DeviceExtension, 0x4F444648u);
      v10 = (volatile signed __int32 *)DeviceObject->DeviceExtension;
      if ( *((_QWORD *)v10 + 5) )
      {
        v11 = (unsigned int)_InterlockedDecrement(v10 + 6) & v10[8];
        v12 = *((_QWORD *)v10 + 5);
        v11 *= 32LL;
        *(_DWORD *)(v11 + v12) = 1414743378;
        *(_QWORD *)(v11 + v12 + 8) = 0LL;
        *(_QWORD *)(v11 + v12 + 16) = 0LL;
        *(_QWORD *)(v11 + v12 + 24) = 0LL;
      }
      LOBYTE(v10) = 1;
      USBPORT_MpInterrupts(DeviceObject, v10);
      USBPORT_ResumeUsbController(DeviceObject);
    }
    if ( (USBPORT_QueuePowerWorker(DeviceObject) & 0xC0000000) == 0xC0000000 )
    {
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
      USBPORT_SetHcFdoPowerState(DeviceObject, Irp, 12LL, 27LL);
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v13);
      KeSetEvent((PRKEVENT)(DeviceExtension + 5480), 0, 0);
      KeSetEvent((PRKEVENT)(DeviceExtension + 5456), 0, 0);
    }
  }
  else
  {
    USBPORT_SetHcFdoPowerState(DeviceObject, 0LL, 7LL, 19LL);
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v8);
  }
  if ( !*((_DWORD *)DeviceExtension + 441) )
  {
    IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject((__int64)DeviceObject, (__int64)Irp);
    PoStartNextPowerIrp(Irp);
    IofCompleteRequest(Irp, 0);
    USBPORT_Core_FreeIoRequest(IoRequestFromObject);
  }
}
