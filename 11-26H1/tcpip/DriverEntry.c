/*
 * XREFs of DriverEntry @ 0x14028D1B8
 * Callers:
 *     GsDriverEntry @ 0x14028D150 (GsDriverEntry.c)
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer @ 0x140155250 (McTemplateK0d_EtwWriteTransfer.c)
 *     TcpipConfigStartup @ 0x140159558 (TcpipConfigStartup.c)
 *     TcpipInitializeHealthTelemetry @ 0x140159AFC (TcpipInitializeHealthTelemetry.c)
 *     GetPortTrackerMode @ 0x14015A5C4 (GetPortTrackerMode.c)
 *     GetProductType @ 0x14015A7A4 (GetProductType.c)
 *     InitializeMemoryUsageTracking @ 0x14015A9B4 (InitializeMemoryUsageTracking.c)
 *     IsSystemRunningAsVailGuest @ 0x14015AAF0 (IsSystemRunningAsVailGuest.c)
 *     IsWcosLoopbackSupported @ 0x14015ABBC (IsWcosLoopbackSupported.c)
 *     TcpipPowerCleanup @ 0x14015C334 (TcpipPowerCleanup.c)
 *     TcpipPowerStartup @ 0x14015C4C8 (TcpipPowerStartup.c)
 *     InitializeTelemetryAssertsKMByDriverObject @ 0x1401BC21C (InitializeTelemetryAssertsKMByDriverObject.c)
 *     PktMonClientInitialize @ 0x1401BC7B8 (PktMonClientInitialize.c)
 *     PktMonClientUninitialize @ 0x1401BC9AC (PktMonClientUninitialize.c)
 *     IpsLbStartup @ 0x1401C2B78 (IpsLbStartup.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x14025A5E0 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     WppCleanupKm @ 0x14025A68C (WppCleanupKm.c)
 *     WppInitKm @ 0x14025A710 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x14025A7A4 (WppLoadTracingSupport.c)
 *     wil_UninitializeFeatureStaging @ 0x14025AB7C (wil_UninitializeFeatureStaging.c)
 *     TcpipStartTrace @ 0x14025AD90 (TcpipStartTrace.c)
 *     TcpipStopTrace @ 0x14025ADE4 (TcpipStopTrace.c)
 *     TcpipPcwCleanup @ 0x14025AE28 (TcpipPcwCleanup.c)
 *     TlCleanup @ 0x14025AF68 (TlCleanup.c)
 *     NlCleanup @ 0x140261C24 (NlCleanup.c)
 *     FlCleanup @ 0x140262048 (FlCleanup.c)
 *     TlgRegisterAggregateProvider @ 0x140263E20 (TlgRegisterAggregateProvider.c)
 *     TlgUnregisterAggregateProvider @ 0x140263F54 (TlgUnregisterAggregateProvider.c)
 *     wil_InitializeFeatureStaging @ 0x14028D6F0 (wil_InitializeFeatureStaging.c)
 *     TcpipPcwStartup @ 0x14028D898 (TcpipPcwStartup.c)
 *     TlStartup @ 0x14028DB4C (TlStartup.c)
 *     FlStartup @ 0x14028E390 (FlStartup.c)
 *     NlStartup @ 0x14028EC04 (NlStartup.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  NTSTATUS started; // ebx
  __int64 v6; // r8
  __int64 v7; // r9
  void *CurrentProcess; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  NTSTATUS DeviceObjectPointer; // ebx
  _IRP *v13; // rax
  REGHANDLE v14; // rcx
  __int64 v16; // rdx
  struct _KEVENT Event; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-88h] BYREF
  _BYTE VersionInformation[284]; // [rsp+90h] [rbp-70h] BYREF

  memset(VersionInformation, 0, sizeof(VersionInformation));
  started = wil_InitializeFeatureStaging();
  if ( started < 0 )
    goto LABEL_41;
  CurrentProcess = (void *)PsGetCurrentProcess(v4, v3, v6, v7);
  TcpipDriverObject = (PDEVICE_OBJECT)DriverObject;
  TcpipSystemProcess = CurrentProcess;
  KeInitializeMutex(&Mutex, 0);
  TcpipIsVailGuest = IsSystemRunningAsVailGuest();
  TcpipProductType = GetProductType();
  TcpipPortTrackerMode = GetPortTrackerMode();
  NetioSetTriageBlock(1LL, &TcpipGlobalTriageBlock);
  InitializeTelemetryAssertsKMByDriverObject((__int64)DriverObject);
  memset(&VersionInformation[4], 0, 0x118uLL);
  *(_DWORD *)VersionInformation = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] != 1 )
    TcpipIsServerSKU = 1;
  started = TcpipStartTrace(v10, v9);
  if ( started < 0 )
    goto LABEL_41;
  TlgRegisterAggregateProvider(&dword_14022C448);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_14022C480, 0LL, 0LL);
  started = PktMonClientInitialize();
  if ( started < 0 )
  {
LABEL_40:
    v14 = qword_14022C4A0;
    qword_14022C4A0 = 0LL;
    dword_14022C480 = 0;
    EtwUnregister(v14);
    TlgUnregisterAggregateProvider((__int64)&dword_14022C448);
    TcpipStopTrace();
LABEL_41:
    wil_UninitializeFeatureStaging();
    return started;
  }
  started = TcpipPcwStartup();
  if ( started < 0 )
  {
LABEL_39:
    PktMonClientUninitialize();
    goto LABEL_40;
  }
  started = InitializeMemoryUsageTracking();
  if ( started < 0
    || (started = IoCreateDevice(DriverObject, 0, 0LL, 0x12u, 0, 0, (PDEVICE_OBJECT *)&TcpipDeviceObject), started < 0) )
  {
LABEL_38:
    TcpipPcwCleanup();
    goto LABEL_39;
  }
  KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
  started = NetioRegisterProcessorAddCallback(&unk_140230640, TcpipProcessorAddCallback, 0LL);
  if ( started < 0 )
  {
LABEL_37:
    KeReleaseMutex(&Mutex, 0);
    IoDeleteDevice((PDEVICE_OBJECT)TcpipDeviceObject);
    goto LABEL_38;
  }
  dword_140230658 = KeQueryActiveProcessorCountEx(0xFFFFu);
  started = NetioInitializeNetBufferListLibrary();
  if ( started < 0 )
  {
LABEL_36:
    NetioUnRegisterProcessorAddCallback(&unk_140230640);
    goto LABEL_37;
  }
  WPP_MAIN_CB = 0LL;
  qword_140236748 = (__int64)&WPP_ThisDir_CTLGUID_NETIO;
  qword_140236750 = 0LL;
  qword_140236760 = 0LL;
  qword_140236768 = 1LL;
  WppLoadTracingSupport();
  qword_140236760 = 0LL;
  WppInitKm();
  v11 = RtlInvokeStartRoutines(&RssStartStopRoutines, 4LL, &RssStartedModules);
  RssPagesLocked = 0;
  started = v11;
  if ( v11 < 0 )
  {
LABEL_35:
    WppCleanupKm();
    NetioUnInitializeNetBufferListLibrary();
    goto LABEL_36;
  }
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\TcpAllocHooks");
  DeviceObjectPointer = IoGetDeviceObjectPointer(
                          &DestinationString,
                          0xC0100000,
                          &TcpAllocHooksFileObject,
                          &TcpAllocHooksDeviceObject);
  if ( DeviceObjectPointer >= 0 )
  {
    IoStatusBlock = 0LL;
    memset(&Event, 0, sizeof(Event));
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v13 = IoBuildDeviceIoControlRequest(
            0x120000u,
            TcpAllocHooksDeviceObject,
            0LL,
            0,
            &TcpAllocHooksDispatch,
            8u,
            0,
            &Event,
            &IoStatusBlock);
    if ( v13 )
    {
      DeviceObjectPointer = IofCallDriver(TcpAllocHooksDeviceObject, v13);
      if ( DeviceObjectPointer == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        DeviceObjectPointer = IoStatusBlock.Status;
      }
      if ( DeviceObjectPointer < 0 )
      {
        TcpAllocHooksDispatch = 0LL;
      }
      else
      {
        if ( TcpAllocHooksDispatch )
          goto LABEL_23;
        DeviceObjectPointer = -1073741822;
      }
    }
    else
    {
      DeviceObjectPointer = -1073741670;
    }
    ObfDereferenceObject(TcpAllocHooksFileObject);
    TcpAllocHooksFileObject = 0LL;
    TcpAllocHooksDeviceObject = 0LL;
  }
LABEL_23:
  if ( (byte_14023682D & 4) != 0 )
    McTemplateK0d_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_ALLOC_HOOKS_SETUP,
      &MICROSOFT_TCPIP_PROVIDER,
      DeviceObjectPointer);
  started = TlStartup();
  if ( started < 0 )
    goto LABEL_34;
  started = NlStartup(DriverObject);
  if ( started < 0 )
  {
LABEL_33:
    TlCleanup();
LABEL_34:
    RtlInvokeStopRoutines(&RssStartStopRoutines, 4LL, &RssStartedModules);
    goto LABEL_35;
  }
  started = FlStartup();
  if ( started < 0 )
  {
LABEL_32:
    NlCleanup();
    goto LABEL_33;
  }
  started = TcpipPowerStartup();
  if ( started < 0 )
  {
LABEL_31:
    FlCleanup();
    goto LABEL_32;
  }
  started = TcpipConfigStartup();
  if ( started < 0 )
  {
    TcpipPowerCleanup();
    goto LABEL_31;
  }
  if ( IsSystemRunningAsVailGuest() && IsWcosLoopbackSupported() )
    IpsLbStartup();
  TcpipInitializeHealthTelemetry((__int64)DriverObject, v16);
  KeReleaseMutex(&Mutex, 0);
  return 0;
}
