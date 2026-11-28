/*
 * XREFs of USBPORTBUSIF_RestoreUsbDevice @ 0x180030340
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x18000C640 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x18000C914 (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetDeviceHandleState @ 0x18001FFF0 (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_CloneDevice @ 0x180025938 (USBPORT_CloneDevice.c)
 */

__int64 __fastcall USBPORTBUSIF_RestoreUsbDevice(ULONG_PTR a1, char *a2, int *a3)
{
  ULONG_PTR v6; // rsi
  ULONG_PTR v7; // rdi
  int v8; // r15d
  KIRQL v9; // al
  KIRQL v10; // bl

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F445052u);
  v7 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 64LL);
  USBPORT_AssertSig(v7, *(_DWORD *)v7, 0x4F444648u);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v6 + 16));
  v8 = USBPORT_CloneDevice(*(_QWORD **)(v6 + 16), (ULONG_PTR)a2, (ULONG_PTR)a3);
  if ( v8 < 0 )
  {
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4672));
    USBPORT_SetDeviceHandleState(*(_QWORD *)(v6 + 16), a3, a3[5], 5);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4672), v10);
  }
  else
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1312));
    if ( *(char **)(a1 + 64) == a2 )
      *(_QWORD *)(a1 + 64) = a3;
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1312), v9);
    USBPORT_DereferenceDeviceHandle(*(_QWORD *)(v6 + 16), a2, a1, 0x44657263u, 0);
  }
  USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v6 + 16));
  return (unsigned int)v8;
}
