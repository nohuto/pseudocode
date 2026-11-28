/*
 * XREFs of DriverEntry @ 0x1C02145C0
 * Callers:
 *     GsDriverEntry @ 0x1C0214030 (GsDriverEntry.c)
 * Callees:
 *     InitializeMemoryUsageTracking @ 0x1C007DE90 (InitializeMemoryUsageTracking.c)
 *     TcpipPowerStartup @ 0x1C007E058 (TcpipPowerStartup.c)
 *     rbc_InitializeFeatureStaging @ 0x1C0117890 (rbc_InitializeFeatureStaging.c)
 *     TcpipStartTrace @ 0x1C01E5118 (TcpipStartTrace.c)
 *     WppLoadTracingSupport @ 0x1C01E52E8 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C01E53E4 (WppInitKm.c)
 *     TraceLoggingRegisterEx @ 0x1C01E6BF8 (TraceLoggingRegisterEx.c)
 *     WppCleanupKm @ 0x1C01E8974 (WppCleanupKm.c)
 *     TcpipStopTrace @ 0x1C01E8C3C (TcpipStopTrace.c)
 *     TcpipPcwCleanup @ 0x1C01E8C70 (TcpipPcwCleanup.c)
 *     TlCleanup @ 0x1C01E8CB4 (TlCleanup.c)
 *     NlCleanup @ 0x1C01EF608 (NlCleanup.c)
 *     FlCleanup @ 0x1C01EFA9C (FlCleanup.c)
 *     TcpipPcwStartup @ 0x1C0214454 (TcpipPcwStartup.c)
 *     TlStartup @ 0x1C0214538 (TlStartup.c)
 *     FlStartup @ 0x1C02147EC (FlStartup.c)
 *     NlStartup @ 0x1C0214A78 (NlStartup.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  PEPROCESS CurrentProcess; // rax
  ETWENABLECALLBACK *v4; // rdx
  __int64 v5; // rcx
  NTSTATUS started; // ebx
  int v7; // eax
  ETWENABLECALLBACK *v8; // rdx
  const struct _TlgProvider_t *v9; // rcx
  void *v10; // r8

  rbc_InitializeFeatureStaging();
  CurrentProcess = IoGetCurrentProcess();
  TcpipDriverObject = (PDEVICE_OBJECT)DriverObject;
  TcpipSystemProcess = (__int64)CurrentProcess;
  KeInitializeMutex(&Mutex, 0);
  NetioSetTriageBlock(1LL, &TcpipGlobalTriageBlock);
  started = TcpipStartTrace(v5, v4);
  if ( started < 0 )
    return started;
  started = TcpipPcwStartup();
  if ( started < 0 )
  {
LABEL_20:
    TcpipStopTrace();
    return started;
  }
  started = InitializeMemoryUsageTracking();
  if ( started < 0 || (started = IoCreateDevice(DriverObject, 0, 0LL, 0x12u, 0, 0, &TcpipDeviceObject), started < 0) )
  {
LABEL_19:
    TcpipPcwCleanup();
    goto LABEL_20;
  }
  KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
  started = NetioRegisterProcessorAddCallback(&unk_1C01C7EF8, TcpipProcessorAddCallback, 0LL);
  if ( started < 0 )
  {
LABEL_18:
    KeReleaseMutex(&Mutex, 0);
    IoDeleteDevice(TcpipDeviceObject);
    goto LABEL_19;
  }
  dword_1C01C6F40 = KeQueryActiveProcessorCountEx(0xFFFFu);
  started = NetioInitializeNetBufferListLibrary();
  if ( started < 0 )
  {
LABEL_17:
    NetioUnRegisterProcessorAddCallback(&unk_1C01C7EF8);
    goto LABEL_18;
  }
  WPP_MAIN_CB = 0LL;
  qword_1C01C6CE8 = (__int64)&WPP_ThisDir_CTLGUID_NETIO;
  qword_1C01C6CF0 = 0LL;
  qword_1C01C6D00 = 0LL;
  qword_1C01C6D08 = 1LL;
  WppLoadTracingSupport();
  qword_1C01C6D00 = 0LL;
  WppInitKm();
  v7 = RtlInvokeStartRoutines(&RssStartStopRoutines, 5LL, &RssStartedModules);
  RssPagesLocked = 0;
  started = v7;
  if ( v7 < 0 )
  {
LABEL_16:
    WppCleanupKm();
    NetioUnInitializeNetBufferListLibrary();
    goto LABEL_17;
  }
  started = TlStartup();
  if ( started < 0 )
  {
LABEL_15:
    RtlInvokeStopRoutines(&RssStartStopRoutines, 5LL, &RssStartedModules);
    goto LABEL_16;
  }
  started = NlStartup(DriverObject);
  if ( started < 0 )
  {
LABEL_14:
    TlCleanup();
    goto LABEL_15;
  }
  started = FlStartup();
  if ( started < 0 )
  {
LABEL_13:
    NlCleanup();
    goto LABEL_14;
  }
  started = TcpipPowerStartup();
  if ( started < 0 )
  {
    FlCleanup();
    goto LABEL_13;
  }
  TraceLoggingRegisterEx(v9, v8, v10);
  KeReleaseMutex(&Mutex, 0);
  return 0;
}
