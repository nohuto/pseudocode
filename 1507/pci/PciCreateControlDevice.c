/*
 * XREFs of PciCreateControlDevice @ 0x1C003CA98
 * Callers:
 *     PciAddDevice @ 0x1C0034A40 (PciAddDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0008400 (memset.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x1C003CC04 (VmProxyReadDevicePathsFromRegistry.c)
 *     WdmlibInit @ 0x1C003CCB4 (WdmlibInit.c)
 *     PciCleanupCtrlDevExt @ 0x1C0048000 (PciCleanupCtrlDevExt.c)
 */

__int64 PciCreateControlDevice()
{
  unsigned __int64 ProcessorHistory; // rbx
  int DevicePathsFromRegistry; // ebx
  _LIST_ENTRY *Flink; // rbx
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-29h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+70h] [rbp-19h] BYREF
  __int128 v6; // [rsp+80h] [rbp-9h]
  __int128 v7; // [rsp+90h] [rbp+7h]
  __int128 v8; // [rsp+A0h] [rbp+17h]
  __int128 v9; // [rsp+B0h] [rbp+27h]
  __int128 v10; // [rsp+C0h] [rbp+37h]

  v6 = *(_OWORD *)L"D:P(A;;GA;;;SY)(A;;GA;;;BA)(A;;GA;;;NS)";
  v8 = *(_OWORD *)L"A;;GA;;;BA)(A;;GA;;;NS)";
  v7 = *(_OWORD *)L"A;;;SY)(A;;GA;;;BA)(A;;GA;;;NS)";
  v10 = *(_OWORD *)L"A;;;NS)";
  v9 = *(_OWORD *)L"BA)(A;;GA;;;NS)";
  RtlInitUnicodeString(&DestinationString, L"\\Device\\PciControl");
  ProcessorHistory = WPP_MAIN_CB.Dpc.ProcessorHistory;
  if ( !WdmlibInitialized )
    WdmlibInit();
  DevicePathsFromRegistry = ((__int64 (__fastcall *)(unsigned __int64, __int64, _UNICODE_STRING *))PfnIoCreateDeviceSecure)(
                              ProcessorHistory,
                              48LL,
                              &DestinationString);
  if ( DevicePathsFromRegistry < 0
    || (RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\PciControl"),
        IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString),
        Flink = WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink[4].Flink,
        memset(Flink, 0, 0x30uLL),
        KeInitializeEvent((PRKEVENT)&Flink->Blink, SynchronizationEvent, 1u),
        LODWORD(Flink->Flink) = 1130980176,
        DevicePathsFromRegistry = VmProxyReadDevicePathsFromRegistry(Flink),
        DevicePathsFromRegistry < 0) )
  {
    if ( WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink )
    {
      PciCleanupCtrlDevExt(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink[4].Flink);
      IoDeleteDevice((PDEVICE_OBJECT)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink);
      WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink = 0LL;
    }
  }
  else
  {
    LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink[3].Flink) &= ~0x80u;
    return 0;
  }
  return (unsigned int)DevicePathsFromRegistry;
}
