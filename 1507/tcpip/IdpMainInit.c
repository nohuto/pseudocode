/*
 * XREFs of IdpMainInit @ 0x1C0214F88
 * Callers:
 *     NlStartup @ 0x1C0214A78 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     NetTrcRegisterCorrelationProviderEx @ 0x1C007DBC8 (NetTrcRegisterCorrelationProviderEx.c)
 *     WfpInitializeTimerManager @ 0x1C008DC3C (WfpInitializeTimerManager.c)
 *     WfpAllowBfeGenericAll @ 0x1C0090CC0 (WfpAllowBfeGenericAll.c)
 *     IdpMainShutdown @ 0x1C01EF8C0 (IdpMainShutdown.c)
 *     IdpQosInit @ 0x1C020C000 (IdpQosInit.c)
 *     IdpStateInit @ 0x1C020C08C (IdpStateInit.c)
 *     IdpCalloutInit @ 0x1C020C0F8 (IdpCalloutInit.c)
 */

__int64 __fastcall IdpMainInit(
        PDRIVER_OBJECT DriverObject,
        _QWORD *a2,
        __int64 (__fastcall **a3)(__int64 a1, __int64 a2))
{
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  NTSTATUS v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  const char *v15; // rdx
  int v16; // r8d
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+50h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DestinationString, L"\\Device\\IPSECDOSP");
  v6 = IoCreateDevice(DriverObject, 0, &DestinationString, 0x12u, 0x100u, 0, &gIdpDeviceObject);
  if ( v6 )
  {
    v15 = "IoCeateDevice";
LABEL_19:
    v16 = v6;
LABEL_21:
    v9 = WfpReportSysErrorAsNtStatus(v7, (int)v15, v16);
    goto LABEL_14;
  }
  v8 = WfpAllowBfeGenericAll((__int64)gIdpDeviceObject);
  LODWORD(v9) = v8;
  if ( v8 )
  {
LABEL_16:
    IdpMainShutdown();
    return (unsigned int)v9;
  }
  RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\IPSECDOSPDevice");
  v6 = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
  if ( v6 )
  {
    v15 = "IoCreateSymbolicLink";
    goto LABEL_19;
  }
  gIdpSymLinkCreated = 1;
  v6 = FwpmEventProviderCreate0(3LL, &gIdpDiagEventHandle);
  if ( v6 )
  {
    v15 = "FwpmEventProviderCreate0";
    goto LABEL_19;
  }
  v10 = EtwRegister(&MICROSOFT_WFP_PROVIDER, 0LL, 0LL, &gIdpOpEventHandle);
  if ( !v10 )
  {
    v10 = NetTrcRegisterCorrelationProviderEx((__int128 *)&MICROSOFT_WFP_PROVIDER);
    if ( v10 )
      EtwUnregister(gIdpOpEventHandle);
  }
  if ( v10 < 0 )
  {
    v16 = v10;
    v15 = "NetTrcRegister";
    goto LABEL_21;
  }
  v11 = WfpInitializeTimerManager((__int64)gIdpDeviceObject, gIdpTimerManager);
  LODWORD(v9) = v11;
  if ( v11 )
    goto LABEL_16;
  gIdpTimerManagerInit = 1;
  v12 = IdpStateInit();
  LODWORD(v9) = v12;
  if ( v12 )
    goto LABEL_16;
  v13 = IdpQosInit();
  LODWORD(v9) = v13;
  if ( v13 )
    goto LABEL_16;
  v9 = IdpCalloutInit();
  if ( v9 )
    goto LABEL_16;
  *a2 = gIdpDeviceObject;
  *a3 = IdpDispatchIoctl;
LABEL_14:
  if ( v9 )
    goto LABEL_16;
  return (unsigned int)v9;
}
