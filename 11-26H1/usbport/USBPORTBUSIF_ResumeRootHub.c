/*
 * XREFs of USBPORTBUSIF_ResumeRootHub @ 0x18000C200
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SendSynchronousUsbIoctlRequest @ 0x18000878C (USBPORT_SendSynchronousUsbIoctlRequest.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     MPf_ResumeController @ 0x18000C438 (MPf_ResumeController.c)
 *     USBPORT_Core_ResumeAllEndpoints @ 0x18000C5E0 (USBPORT_Core_ResumeAllEndpoints.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x18000C640 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x180014D58 (USBPORT_NeoReferenceDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetDevH_IdleReadyState @ 0x1800264A4 (USBPORT_SetDevH_IdleReadyState.c)
 *     USBPORT_MiniportStatus_TO_NtStatus @ 0x18002854C (USBPORT_MiniportStatus_TO_NtStatus.c)
 */

__int64 __fastcall USBPORTBUSIF_ResumeRootHub(PDEVICE_OBJECT DeviceObject)
{
  char *DeviceExtension; // r14
  __int64 v3; // r15
  ULONG_PTR v4; // rsi
  KIRQL v5; // al
  __int64 v6; // rbp
  KIRQL v7; // al
  char *v8; // rdi
  __int64 v9; // rdx
  signed __int32 v10; // eax
  unsigned int v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // r8
  KIRQL v14; // al
  unsigned int v15; // eax
  unsigned int v16; // edi

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension);
  v3 = *((_QWORD *)DeviceExtension + 2);
  v4 = *(_QWORD *)(v3 + 64);
  USBPORT_AssertSig(v4);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4696));
  *(_DWORD *)(v4 + 1676) &= ~4u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4696), v5);
  KeWaitForSingleObject(DeviceExtension + 1120, Executive, 0, 0, 0LL);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v4 + 16));
  USBPORT_Core_ResumeAllEndpoints(v3);
  v6 = (int)MPf_ResumeController(v4);
  DeviceExtension[1116] = 0;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 2336));
  *(_DWORD *)(v4 + 1332) &= ~4u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 2336), v7);
  KeReleaseSemaphore((PRKSEMAPHORE)DeviceExtension + 35, 16, 1, 0);
  v8 = (char *)*((_QWORD *)DeviceExtension + 128);
  if ( (int)USBPORT_NeoReferenceDeviceHandle(*((_QWORD *)DeviceExtension + 2), v8, DeviceObject) >= 0 )
  {
    USBPORT_SetDevH_IdleReadyState(*((_QWORD *)DeviceExtension + 2), v8, 0LL);
    USBPORT_DereferenceDeviceHandle(*((_QWORD *)DeviceExtension + 2), v8, (__int64)DeviceObject, 0x44496361u, 0);
  }
  v9 = *(_QWORD *)(v3 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 24), 0xFFFFFFFF);
    v11 = *(_DWORD *)(v9 + 32);
    v12 = *(_QWORD *)(v9 + 40);
    v13 = 32LL * ((v10 - 1) & v11);
    *(_DWORD *)(v13 + v12) = 1213360450;
    *(_QWORD *)(v13 + v12 + 8) = 0LL;
    *(_QWORD *)(v13 + v12 + 16) = 0LL;
    *(_QWORD *)(v13 + v12 + 24) = v6;
  }
  if ( (_DWORD)v6 )
  {
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4696));
    *(_DWORD *)(v4 + 1676) |= 0x40u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4696), v14);
    IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v4 + 1024));
    v15 = USBPORT_MiniportStatus_TO_NtStatus((unsigned int)v6);
  }
  else
  {
    v15 = USBPORT_SendSynchronousUsbIoctlRequest(v3);
  }
  v16 = v15;
  PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
  return v16;
}
