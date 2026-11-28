/*
 * XREFs of NlCleanup @ 0x1C01EF608
 * Callers:
 *     DriverEntry @ 0x1C02145C0 (DriverEntry.c)
 *     NlStartup @ 0x1C0214A78 (NlStartup.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     TcpChimneyShutdown @ 0x1C0130E14 (TcpChimneyShutdown.c)
 *     TcpTemplatesShutdown @ 0x1C0131098 (TcpTemplatesShutdown.c)
 *     IppStopInspectionModule @ 0x1C013F1C0 (IppStopInspectionModule.c)
 *     WfpAleShutdownIo @ 0x1C014DA4C (WfpAleShutdownIo.c)
 *     EQoSDeregisterDevice @ 0x1C014DB44 (EQoSDeregisterDevice.c)
 *     IpngpDereferenceDriver @ 0x1C0154BAC (IpngpDereferenceDriver.c)
 *     IppWaitModules @ 0x1C0154EDC (IppWaitModules.c)
 *     IppCleanupSharedHashContext @ 0x1C016161C (IppCleanupSharedHashContext.c)
 *     IppCleanupLocalityModule @ 0x1C0164458 (IppCleanupLocalityModule.c)
 *     IppCleanupModules @ 0x1C01EF3E4 (IppCleanupModules.c)
 *     IppStopModules @ 0x1C01EF494 (IppStopModules.c)
 *     IPSecDriverDeInitialize @ 0x1C01EF888 (IPSecDriverDeInitialize.c)
 *     IdpMainShutdown @ 0x1C01EF8C0 (IdpMainShutdown.c)
 *     IPSecGetActiveOperationCount @ 0x1C01F20E0 (IPSecGetActiveOperationCount.c)
 *     IPSecUnInitAllModules @ 0x1C01F86B4 (IPSecUnInitAllModules.c)
 *     IPSecDelayExecution @ 0x1C0208BF8 (IPSecDelayExecution.c)
 */

__int64 NlCleanup()
{
  __int64 result; // rax

  KeInitializeEvent(&IpngpAllowUnloadEvent, NotificationEvent, 0);
  IpngpDereferenceDriver();
  IppCleanupLocalityModule();
  IppStopInspectionModule();
  IppStopModules((__int64)&IpModule, 6, IpModuleStatus, 0LL);
  IppWaitModules((__int64)&IpModule, 6, IpModuleStatus, 0LL);
  KeWaitForSingleObject(&IpngpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  IppCleanupModules((__int64)&IpModule, 6, IpModuleStatus, 0LL);
  EQoSDeregisterDevice(qword_1C01C31B0);
  TcpChimneyShutdown();
  TcpTemplatesShutdown();
  WfpAleShutdownIo(DeviceObject);
  IppCleanupSharedHashContext();
  dword_1C01C7B80 = 1;
  IPSecDriverDeInitialize(&gIPSec);
  IPSecUnInitAllModules(&unk_1C01C79C0);
  while ( (unsigned int)IPSecGetActiveOperationCount() )
    IPSecDelayExecution();
  IdpMainShutdown();
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x40) != 0 )
      return WPP_SF_(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0x1Cu,
               (__int64)&WPP_be70a99265754a18279666f70f958642_Traceguids);
  }
  return result;
}
