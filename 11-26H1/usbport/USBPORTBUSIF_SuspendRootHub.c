/*
 * XREFs of USBPORTBUSIF_SuspendRootHub @ 0x1800271B0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x18000C914 (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_ProcessNeoStateChangeList @ 0x1800118D0 (USBPORT_ProcessNeoStateChangeList.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x180011FA0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x180014D58 (USBPORT_NeoReferenceDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Core_FlushController @ 0x18001D930 (USBPORT_Core_FlushController.c)
 *     USBPORT_SetDevH_IdleReadyState @ 0x1800264A4 (USBPORT_SetDevH_IdleReadyState.c)
 *     MPf_SuspendController @ 0x1800273E4 (MPf_SuspendController.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORTBUSIF_SuspendRootHub(PDEVICE_OBJECT DeviceObject)
{
  char *DeviceExtension; // r15
  ULONG_PTR v3; // r14
  unsigned int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  KIRQL v8; // al
  __int64 v9; // rdx
  char *v10; // rdi
  KIRQL v11; // al
  __int64 v12; // r9
  __int64 v13; // rax
  unsigned __int8 (__fastcall *v14)(_QWORD); // rax

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *(_DWORD *)DeviceExtension, 0x4F445052u);
  v3 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  if ( (*(_DWORD *)(v3 + 1328) & 0x80u) != 0 )
    return (unsigned int)-1073741823;
  v4 = 0;
  if ( *(_DWORD *)(v3 + 4680) )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    v5 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 64LL);
    if ( *(_QWORD *)(v5 + 40) )
    {
      v6 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32);
      v7 = *(_QWORD *)(v5 + 40);
      v6 *= 32LL;
      *(_DWORD *)(v6 + v7) = 1213363539;
      *(_QWORD *)(v6 + v7 + 8) = DeviceObject;
      *(_QWORD *)(v6 + v7 + 16) = 0LL;
      *(_QWORD *)(v6 + v7 + 24) = 0LL;
    }
    KeWaitForSingleObject(DeviceExtension + 1120, Executive, 0, 0, 0LL);
    DeviceExtension[1116] = 1;
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 2336));
    *(_DWORD *)(v3 + 1332) |= 4u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 2336), v8);
    USBPORT_Core_FlushController(*(_QWORD **)(v3 + 16));
    USBPORT_ProcessNeoStateChangeList(*(_QWORD *)(v3 + 16));
    LOBYTE(v9) = 1;
    MPf_SuspendController(v3, v9);
    USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v3 + 16));
    KeReleaseSemaphore((PRKSEMAPHORE)DeviceExtension + 35, 16, 1, 0);
    v10 = (char *)*((_QWORD *)DeviceExtension + 128);
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4696));
    *(_DWORD *)(v3 + 1676) |= 4u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4696), v11);
    if ( (int)USBPORT_NeoReferenceDeviceHandle(
                *((_QWORD *)DeviceExtension + 2),
                (ULONG_PTR)v10,
                (__int64)DeviceObject,
                v12,
                0x44496361u,
                0) >= 0 )
    {
      USBPORT_SetDevH_IdleReadyState(*((_QWORD *)DeviceExtension + 2), (ULONG_PTR)v10, 1);
      USBPORT_DereferenceDeviceHandle(*((_QWORD *)DeviceExtension + 2), v10, (__int64)DeviceObject, 0x44496361u, 0);
    }
    v13 = *(_QWORD *)(v3 + 1096);
    if ( *(_DWORD *)(v13 + 32) >= 0x136u )
    {
      v14 = *(unsigned __int8 (__fastcall **)(_QWORD))(v13 + 1048);
      if ( v14 )
      {
        if ( v14(*(_QWORD *)(v3 + 1088)) == 1 )
          USBPORT_Ev_Rh_IntrEp_Invalidate(*((_QWORD *)DeviceExtension + 2));
      }
    }
    PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)3);
  }
  return v4;
}
