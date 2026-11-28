/*
 * XREFs of NlCleanup @ 0x140261C24
 * Callers:
 *     DriverEntry @ 0x14028D1B8 (DriverEntry.c)
 *     NlStartup @ 0x14028EC04 (NlStartup.c)
 * Callees:
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     TcpTemplatesShutdown @ 0x14016AABC (TcpTemplatesShutdown.c)
 *     IppStopInspectionModule @ 0x1401724A0 (IppStopInspectionModule.c)
 *     WfpAleShutdownIo @ 0x14017EF58 (WfpAleShutdownIo.c)
 *     EQoSDeregisterDevice @ 0x14017F1DC (EQoSDeregisterDevice.c)
 *     IpngpDereferenceDriver @ 0x140187664 (IpngpDereferenceDriver.c)
 *     IppWaitModules @ 0x1401887F8 (IppWaitModules.c)
 *     IppCleanupSharedHashContext @ 0x14018F5C4 (IppCleanupSharedHashContext.c)
 *     IppCleanupSegLibContext @ 0x14019187C (IppCleanupSegLibContext.c)
 *     IppUnInitializeBatching @ 0x140191FA8 (IppUnInitializeBatching.c)
 *     IpsecPktMonClientUninitialize @ 0x14019EE1C (IpsecPktMonClientUninitialize.c)
 *     IppCleanupModules @ 0x140261A5C (IppCleanupModules.c)
 *     IppStopModules @ 0x140261AE8 (IppStopModules.c)
 *     IPSecDriverDeInitialize @ 0x140261D80 (IPSecDriverDeInitialize.c)
 *     IdpMainShutdown @ 0x140261E44 (IdpMainShutdown.c)
 *     IPSecUnInitAllModules @ 0x1402699A8 (IPSecUnInitAllModules.c)
 *     IPSecGetActiveOperationCount @ 0x14026F0F4 (IPSecGetActiveOperationCount.c)
 *     IPSecDelayExecution @ 0x1402725D4 (IPSecDelayExecution.c)
 */

__int64 NlCleanup()
{
  __int64 result; // rax

  KeInitializeEvent(&IpngpAllowUnloadEvent, NotificationEvent, 0);
  IpngpDereferenceDriver();
  IppStopInspectionModule();
  IppStopModules((__int64)&IpModule, 7, IpModuleStatus, 0LL);
  IppWaitModules((__int64)&IpModule, 7, IpModuleStatus, 0LL);
  KeWaitForSingleObject(&IpngpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  IppCleanupModules((__int64)&IpModule, 7, IpModuleStatus, 0LL);
  EQoSDeregisterDevice((_DEVICE_OBJECT *)qword_140232F50);
  TcpTemplatesShutdown();
  WfpAleShutdownIo(DeviceObject);
  IppCleanupSharedHashContext();
  dword_140230100 = 1;
  if ( Handle )
    PoUnregisterPowerSettingCallback(Handle);
  IPSecDriverDeInitialize(&gIPSec);
  IPSecUnInitAllModules(&unk_14022FF40);
  IpsecPktMonClientUninitialize();
  while ( (unsigned int)IPSecGetActiveOperationCount() )
    IPSecDelayExecution();
  IppUnInitializeBatching();
  IdpMainShutdown();
  IppCleanupSegLibContext();
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x40) != 0 )
      return WPP_SF_(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0x1Du,
               (__int64)&WPP_56306e4cb1db3961784a909c92b75388_Traceguids);
  }
  return result;
}
