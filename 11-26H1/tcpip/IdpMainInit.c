/*
 * XREFs of IdpMainInit @ 0x14028F2A8
 * Callers:
 *     NlStartup @ 0x14028EC04 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllowBfeGenericAll @ 0x140137C90 (WfpAllowBfeGenericAll.c)
 *     NetTrcRegisterCorrelationProviderEx @ 0x14015B138 (NetTrcRegisterCorrelationProviderEx.c)
 *     WfpInitializeTimerManager @ 0x1401869F4 (WfpInitializeTimerManager.c)
 *     IdpMainShutdown @ 0x140261E44 (IdpMainShutdown.c)
 *     IdpStateInit @ 0x1402868C8 (IdpStateInit.c)
 *     IdpQosInit @ 0x1402871A4 (IdpQosInit.c)
 *     IdpCalloutInit @ 0x14028794C (IdpCalloutInit.c)
 */

__int64 __fastcall IdpMainInit(
        PDRIVER_OBJECT DriverObject,
        _QWORD *a2,
        __int64 (__fastcall **a3)(__int64 a1, __int64 a2))
{
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  const char *v8; // rdx
  int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v14; // rax
  NTSTATUS v15; // ebx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  _UNICODE_STRING DeviceName; // [rsp+40h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF

  DeviceName = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DeviceName, L"\\Device\\IPSECDOSP");
  v6 = IoCreateDevice(DriverObject, 0, &DeviceName, 0x12u, 0x100u, 0, &gIdpDeviceObject);
  if ( v6 )
  {
    v8 = "IoCeateDevice";
LABEL_3:
    v9 = v6;
LABEL_4:
    v12 = WfpReportSysErrorAsNtStatus(v7, (int)v8, v9);
    goto LABEL_5;
  }
  v14 = WfpAllowBfeGenericAll((__int64)gIdpDeviceObject);
  LODWORD(v12) = v14;
  if ( v14 )
    goto LABEL_6;
  RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\IPSECDOSPDevice");
  v6 = IoCreateSymbolicLink(&DestinationString, &DeviceName);
  if ( v6 )
  {
    v8 = "IoCreateSymbolicLink";
    goto LABEL_3;
  }
  gIdpSymLinkCreated = 1;
  v6 = FwpmEventProviderCreate0(3LL, &gIdpDiagEventHandle);
  if ( v6 )
  {
    v8 = "FwpmEventProviderCreate0";
    goto LABEL_3;
  }
  v15 = EtwRegister(&MICROSOFT_WFP_PROVIDER, 0LL, 0LL, &gIdpOpEventHandle);
  if ( !v15 )
  {
    v15 = NetTrcRegisterCorrelationProviderEx((__int128 *)&MICROSOFT_WFP_PROVIDER);
    if ( v15 )
      EtwUnregister(gIdpOpEventHandle);
  }
  if ( v15 < 0 )
  {
    v9 = v15;
    v8 = "NetTrcRegister";
    goto LABEL_4;
  }
  v16 = WfpInitializeTimerManager(gIdpDeviceObject, gIdpTimerManager);
  LODWORD(v12) = v16;
  if ( v16 )
    goto LABEL_6;
  gIdpTimerManagerInit = 1;
  v17 = IdpStateInit();
  LODWORD(v12) = v17;
  if ( v17 )
    goto LABEL_6;
  v18 = IdpQosInit();
  LODWORD(v12) = v18;
  if ( v18 )
    goto LABEL_6;
  v12 = IdpCalloutInit();
  if ( !v12 )
  {
    *a2 = gIdpDeviceObject;
    *a3 = IdpDispatchIoctl;
    return (unsigned int)v12;
  }
LABEL_5:
  if ( v12 )
LABEL_6:
    IdpMainShutdown(v11, v10);
  return (unsigned int)v12;
}
