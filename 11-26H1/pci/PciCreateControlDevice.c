/*
 * XREFs of PciCreateControlDevice @ 0x140076514
 * Callers:
 *     PciAddDevice @ 0x1400732C0 (PciAddDevice.c)
 * Callees:
 *     PciCleanupCtrlDevExt @ 0x14002A024 (PciCleanupCtrlDevExt.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memset @ 0x14003E580 (memset.c)
 *     WdmlibInit @ 0x14008D114 (WdmlibInit.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x1400A7EAC (VmProxyReadDevicePathsFromRegistry.c)
 */

__int64 PciCreateControlDevice()
{
  _LIST_ENTRY *Flink; // rbx
  int DevicePathsFromRegistry; // ebx
  _DWORD *DeviceExtension; // rbx
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-29h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+70h] [rbp-19h] BYREF
  __int128 v6; // [rsp+80h] [rbp-9h]
  __int128 v7; // [rsp+90h] [rbp+7h]
  __int128 v8; // [rsp+A0h] [rbp+17h]
  __int128 v9; // [rsp+B0h] [rbp+27h]
  __int128 v10; // [rsp+C0h] [rbp+37h]

  DestinationString = 0LL;
  v6 = *(_OWORD *)L"D:P(A;;GA;;;SY)(A;;GA;;;BA)(A;;GA;;;NS)";
  SymbolicLinkName = 0LL;
  v8 = *(_OWORD *)L"A;;GA;;;BA)(A;;GA;;;NS)";
  v7 = *(_OWORD *)L"A;;;SY)(A;;GA;;;BA)(A;;GA;;;NS)";
  v10 = *(_OWORD *)L"A;;;NS)";
  v9 = *(_OWORD *)L"BA)(A;;GA;;;NS)";
  RtlInitUnicodeString(&DestinationString, L"\\Device\\PciControl");
  Flink = WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink;
  if ( !WdmlibInitialized )
    WdmlibInit();
  DevicePathsFromRegistry = ((__int64 (__fastcall *)(_LIST_ENTRY *, __int64, _UNICODE_STRING *))PfnIoCreateDeviceSecure)(
                              Flink,
                              64LL,
                              &DestinationString);
  if ( DevicePathsFromRegistry < 0 )
    goto LABEL_6;
  RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\PciControl");
  IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
  DeviceExtension = PciControlDevice->DeviceExtension;
  memset(DeviceExtension, 0, 0x40uLL);
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 2), SynchronizationEvent, 1u);
  KeInitializeEvent(&PciCtrlAccessConfigSpaceLock, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciCtrlDeviceResetLock, SynchronizationEvent, 1u);
  *DeviceExtension = 1130980176;
  *((_QWORD *)DeviceExtension + 5) = DeviceExtension + 8;
  *((_QWORD *)DeviceExtension + 4) = DeviceExtension + 8;
  DevicePathsFromRegistry = VmProxyReadDevicePathsFromRegistry(DeviceExtension);
  if ( DevicePathsFromRegistry < 0 )
  {
LABEL_6:
    if ( PciControlDevice )
    {
      PciCleanupCtrlDevExt((_QWORD *)PciControlDevice->DeviceExtension);
      IoDeleteDevice(PciControlDevice);
      PciControlDevice = 0LL;
    }
  }
  else
  {
    PciControlDevice->Flags &= ~0x80u;
    return 0;
  }
  return (unsigned int)DevicePathsFromRegistry;
}
