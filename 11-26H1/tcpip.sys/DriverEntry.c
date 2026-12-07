/*
 * XREFs of DriverEntry
 * Callers:
 *     GsDriverEntry
 * Callees:
 *     __security_check_cookie
 *     FlCleanup
 *     FlStartup
 *     GetPortTrackerMode
 *     GetProductType
 *     InitializeMemoryUsageTracking
 *     InitializeTelemetryAssertsKMByDriverObject
 *     IpsLbStartup
 *     IsSystemRunningAsVailGuest
 *     IsWcosLoopbackSupported
 *     McTemplateK0d_EtwWriteTransfer
 *     memset
 *     NlCleanup
 *     NlStartup
 *     PktMonClientInitialize
 *     PktMonClientUninitialize
 *     TcpipConfigStartup
 *     TcpipInitializeHealthTelemetry
 *     TcpipPcwCleanup
 *     TcpipPcwStartup
 *     TcpipPowerCleanup
 *     TcpipPowerStartup
 *     TcpipStartTrace
 *     TcpipStopTrace
 *     TlCleanup
 *     TlgRegisterAggregateProvider
 *     TlgUnregisterAggregateProvider
 *     TlStartup
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     wil_InitializeFeatureStaging
 *     wil_UninitializeFeatureStaging
 *     WppCleanupKm
 *     WppInitKm
 *     WppLoadTracingSupport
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
  __int64 v14; // rdx
  __int64 v15; // r8
  REGHANDLE v16; // rcx
  __int64 v18; // rdx
  _KEVENT Event; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-88h] BYREF
  _BYTE VersionInformation[284]; // [rsp+90h] [rbp-70h] BYREF

  memset(VersionInformation, 0, sizeof(VersionInformation));
  started = wil_InitializeFeatureStaging();
  if ( started < 0 )
  {
    goto LABEL_41;
  }
  CurrentProcess = (void *)PsGetCurrentProcess(v4, v3, v6, v7);
  TcpipDriverObject = (PDEVICE_OBJECT)DriverObject;
  TcpipSystemProcess = CurrentProcess;
  KeInitializeMutex(&Mutex, 0);
  TcpipIsVailGuest = IsSystemRunningAsVailGuest();
  TcpipProductType = GetProductType();
  TcpipPortTrackerMode = GetPortTrackerMode();
  NetioSetTriageBlock(1LL, (__int64)&TcpipGlobalTriageBlock);
  InitializeTelemetryAssertsKMByDriverObject(DriverObject);
  memset(&VersionInformation[4], 0, 0x118uLL);
  *(_DWORD *)VersionInformation = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] != 1 )
  {
    TcpipIsServerSKU = 1;
  }
  started = TcpipStartTrace(v10, v9);
  if ( started < 0 )
  {
    goto LABEL_41;
  }
  TlgRegisterAggregateProvider((char *)&dword_14022C448);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_14022C480, 0LL, 0LL);
  started = PktMonClientInitialize();
  if ( started < 0 )
  {
LABEL_40:
    v16 = qword_14022C4A0;
    qword_14022C4A0 = 0LL;
    dword_14022C480 = 0;
    EtwUnregister(v16);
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
    || (started = IoCreateDevice(DriverObject, 0, 0LL, FILE_DEVICE_NETWORK, 0, 0, (PDEVICE_OBJECT *)&TcpipDeviceObject),
        started < 0) )
  {
LABEL_38:
    TcpipPcwCleanup();
    goto LABEL_39;
  }
  KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
  started = NetioRegisterProcessorAddCallback((__int64)&unk_140230640, (__int64)TcpipProcessorAddCallback, 0LL);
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
    NetioUnRegisterProcessorAddCallback((__int64)&unk_140230640);
    goto LABEL_37;
  }
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  unk_140236748 = &WPP_ThisDir_CTLGUID_NETIO;
  unk_140236750 = 0LL;
  unk_140236760 = 0LL;
  unk_140236768 = 1LL;
  WppLoadTracingSupport();
  unk_140236760 = 0LL;
  WppInitKm();
  v11 = RtlInvokeStartRoutines((__int64)&RssStartStopRoutines, 4LL, (__int64)&RssStartedModules);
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
      if ( DeviceObjectPointer == STATUS_PENDING )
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
        {
          goto LABEL_23;
        }
        DeviceObjectPointer = STATUS_NOT_IMPLEMENTED;
      }
    }
    else
    {
      DeviceObjectPointer = STATUS_INSUFFICIENT_RESOURCES;
    }
    ObfDereferenceObject(TcpAllocHooksFileObject);
    TcpAllocHooksFileObject = 0LL;
    TcpAllocHooksDeviceObject = 0LL;
  }
LABEL_23:
  if ( (unk_14023682D & 4) != 0 )
  {
    McTemplateK0d_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_ALLOC_HOOKS_SETUP,
      &MICROSOFT_TCPIP_PROVIDER,
      DeviceObjectPointer);
  }
  started = TlStartup();
  if ( started < 0 )
  {
    goto LABEL_34;
  }
  started = NlStartup(DriverObject, v14, v15);
  if ( started < 0 )
  {
LABEL_33:
    TlCleanup();
LABEL_34:
    RtlInvokeStopRoutines((__int64)&RssStartStopRoutines, 4LL, (__int64)&RssStartedModules);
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
  {
    IpsLbStartup();
  }
  TcpipInitializeHealthTelemetry((__int64)DriverObject, v18);
  KeReleaseMutex(&Mutex, 0);
  return 0;
}
