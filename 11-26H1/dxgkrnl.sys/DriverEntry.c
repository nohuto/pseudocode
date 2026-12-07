/*
 * XREFs of DriverEntry
 * Callers:
 *     GsDriverEntry
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateGlobal@CCD_BTL@@SAJXZ
 *     ?CreateGlobal@DXGGLOBAL@@SAJXZ
 *     ?DestroyGlobal@DXGGLOBAL@@SAXXZ
 *     ?DxgDbgInit@@YAXXZ
 *     ?DxgkInitializeTelemetry@@YAXXZ
 *     ?DxgkInitTest@@YAXXZ
 *     ?MonitorCleanupGlobal@@YAJXZ
 *     ?MonitorInitializeGlobal@@YAJXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SysMmInitializeGlobal@@YAXXZ
 *     ?TdrInit@@YAXXZ
 *     DpiInitializeGlobalState
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkCleanupPower
 *     DxgkInitialPower
 *     DxgkLogInternalTriageEvent
 *     InitializeTelemetryAssertsKMByDriverObject
 *     McGenEventRegister_EtwRegister
 *     McTemplateK0q_EtwWriteTransfer
 *     WdmlibIoCreateDeviceSecure
 *     wil_InitializeFeatureStaging
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS result; // eax
  int v5; // eax
  __int64 v6; // rdi
  const wchar_t *v7; // r9
  NTSTATUS v8; // eax
  NTSTATUS ProcessNotifyRoutineEx2; // eax
  __int64 v10; // rbx
  unsigned __int8 v11; // al
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // r8
  NTSTATUS v23; // eax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // eax
  NTSTATUS v32; // eax
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r8
  BOOLEAN Size; // [rsp+28h] [rbp-D8h]
  int v38; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+58h] [rbp-A8h]
  char v40; // [rsp+60h] [rbp-A0h]
  _QWORD v41[2]; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING DefaultSDDLString; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v45; // [rsp+D8h] [rbp-28h]
  int v46; // [rsp+E0h] [rbp-20h]
  __int64 v47; // [rsp+E8h] [rbp-18h]
  __int128 v48; // [rsp+F0h] [rbp-10h]
  __int128 v49; // [rsp+100h] [rbp+0h]
  __int64 SystemInformation; // [rsp+130h] [rbp+30h] BYREF

  g_pDriverObject = (PDEVICE_OBJECT)DriverObject;
  g_RegistryPath.Buffer = (wchar_t *)operator new[](RegistryPath->MaximumLength, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !g_RegistryPath.Buffer )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 298;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocate registry path buffer.",
      298LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return STATUS_NO_MEMORY;
  }
  g_RegistryPath.MaximumLength = RegistryPath->MaximumLength;
  RtlCopyUnicodeString(&g_RegistryPath, RegistryPath);
  v5 = PsTlsAlloc((__int64)DxgkThreadPsTslCallback, 0LL, (__int64)&g_DxgkThreadTlsId);
  v6 = v5;
  if ( v5 < 0 )
  {
    WdLogSingleEntry1(2LL, v5);
    v7 = L"Failed to allocate a PsTls slot for DxgkThread, returning 0x%I64x.";
    WdLogGlobalForLineNumber = 311;
LABEL_5:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, v6, 0LL, 0LL, 0LL, 0LL);
    return v6;
  }
  v8 = ExInitializeLookasideListEx(&g_DxgkThreadLookasideList, 0LL, 0LL, NonPagedPoolNx, 0, 0x40uLL, 'TgxD', 0);
  v6 = v8;
  if ( v8 < 0 )
  {
    PsTlsFree(g_DxgkThreadTlsId);
    WdLogSingleEntry1(2LL, v6);
    v7 = L"Failed to initialize the lookaside list for DXGTHREAD, returning 0x%I64x";
    WdLogGlobalForLineNumber = 326;
    goto LABEL_5;
  }
  ProcessNotifyRoutineEx2 = PsSetCreateProcessNotifyRoutineEx2(PsCreateProcessNotifySubsystems, DxgkProcessNotify, 0);
  if ( ProcessNotifyRoutineEx2 < 0 )
  {
    v10 = ProcessNotifyRoutineEx2;
    WdLogSingleEntry1(2LL, ProcessNotifyRoutineEx2);
    WdLogGlobalForLineNumber = 337;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"PsSetCreateProcessNotifyRoutineEx failed 0x%I64x",
      v10,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  SystemInformation = 8LL;
  if ( ZwQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, 0LL) < 0
    || (v11 = 1, (SystemInformation & 0x200000000LL) == 0) )
  {
    v11 = 0;
  }
  g_OSTestSigningEnabled = v11;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.Name = L"IsInternalRelease";
  QueryTable.DefaultLength = 4;
  QueryTable.EntryContext = &g_IsInternalRelease;
  QueryTable.DefaultData = &g_IsInternalRelease;
  v45 = 0LL;
  v46 = 0;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  g_IsInternalRelease = g_IsInternalRelease != 0;
  g_IsInternalReleaseOrDbg = g_IsInternalRelease;
  g_bSkuSupportMultipleUsers = (RtlGetSuiteMask() & 0x110) == 16;
  wil_InitializeFeatureStaging();
  InitializeTelemetryAssertsKMByDriverObject(DriverObject);
  WdInitialize();
  result = DXGGLOBAL::CreateGlobal(v13, v12, v14);
  if ( result >= 0 )
  {
    result = DpiInitializeGlobalState();
    if ( result >= 0 )
    {
      result = CCD_BTL::CreateGlobal();
      if ( result >= 0 )
      {
        DxgkInitializeTelemetry(v16, v15, v17);
        v18 = ExSubscribeWnfStateChange(
                (__int64)&gScreenStudyEventSubscription,
                (__int64)&WNF_SRUM_SCREENONSTUDY_SESSION,
                1LL,
                0LL,
                (__int64)WnfScreenOnCallback,
                0LL);
        if ( v18 < 0 )
        {
          v20 = v18;
          WdLogSingleEntry1(2LL, v18);
          WdLogGlobalForLineNumber = 447;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"ExSubscribeWnfStateChange failed, returing 0x%I64x",
            v20,
            0LL,
            0LL,
            0LL,
            0LL);
          gScreenStudyEventSubscription = 0LL;
        }
        bTracingEnabled = 0;
        McGenEventRegister_EtwRegister(
          &DxgkControlGuid,
          v19,
          &DxgkControlGuid_Context,
          (ULONGLONG *)&DxgkControlGuid_Context);
        v38 = -1;
        v39 = 0LL;
        if ( (qword_1401684C0 & 2) != 0 )
        {
          v40 = 1;
          v38 = 0;
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerEnter, v22, 0);
          }
        }
        else
        {
          v40 = 0;
        }
        DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v38, 0);
        v41[0] = &DxgkControlGuid;
        v41[1] = &Dxgk_WDI_NotifyUser;
        WdDiagInit(v41);
        DestinationString = 0LL;
        RtlInitUnicodeString(&DestinationString, L"\\Device\\DxgKrnl");
        DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)DxgkCreateClose;
        DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)DxgkCreateClose;
        DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)DxgkDeviceIoctl;
        DriverObject->MajorFunction[15] = (PDRIVER_DISPATCH)DxgkInternalDeviceIoctl;
        DriverObject->MajorFunction[16] = (PDRIVER_DISPATCH)DxgkShutdown;
        DriverObject->DriverUnload = (PDRIVER_UNLOAD)DxgkUnload;
        DefaultSDDLString = 0LL;
        RtlInitUnicodeString(&DefaultSDDLString, L"D:P(A;;GRGW;;;S-1-5-83-0)");
        v23 = WdmlibIoCreateDeviceSecure(
                DriverObject,
                0,
                &DestinationString,
                0x22u,
                0x100u,
                Size,
                &DefaultSDDLString,
                &GUID_SD_DXGKRNL_DRIVER_OBJECT,
                &g_pDeviceObject);
        LODWORD(v6) = v23;
        if ( v23 < 0 )
        {
          WdLogSingleEntry1(3LL, v23);
          WdLogGlobalForLineNumber = 500;
LABEL_33:
          DxgkCleanupPower();
          MonitorCleanupGlobal();
          if ( g_pDeviceObject )
          {
            IoDeleteDevice(g_pDeviceObject);
            g_pDeviceObject = 0LL;
          }
          if ( g_RegistryPath.Buffer )
          {
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(g_RegistryPath.Buffer);
            g_RegistryPath = 0LL;
          }
          DXGGLOBAL::DestroyGlobal();
          PsTlsFree(g_DxgkThreadTlsId);
          ExDeleteLookasideListEx(&g_DxgkThreadLookasideList);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
          if ( v40 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v38);
            }
          }
          return v6;
        }
        v24 = DxgkInitialPower();
        LODWORD(v6) = v24;
        if ( v24 < 0 )
        {
          WdLogSingleEntry1(3LL, v24);
          WdLogGlobalForLineNumber = 513;
          goto LABEL_33;
        }
        v28 = MonitorInitializeGlobal(v26, v25, v27);
        LODWORD(v6) = v28;
        if ( v28 < 0 )
        {
          WdLogSingleEntry1(3LL, v28);
          WdLogGlobalForLineNumber = 526;
          goto LABEL_33;
        }
        SysMmInitializeGlobal(v30, v29);
        DxgkInitTest();
        DxgDbgInit();
        TdrInit();
        v31 = SMgrRegisterSessionChangeCallout((__int64)DxgkNotifySessionStateChange);
        v6 = v31;
        if ( v31 < 0 )
        {
          WdLogSingleEntry1(2LL, v31);
          WdLogGlobalForLineNumber = 559;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Could not register session change callout with session manager, returning 0x%I64x.",
            v6,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_33;
        }
        v32 = IoRegisterShutdownNotification(g_pDeviceObject);
        v6 = v32;
        if ( v32 < 0 )
        {
          WdLogSingleEntry1(2LL, v32);
          WdLogGlobalForLineNumber = 569;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Could not register for shutdown notification, returning 0x%I64x.",
            v6,
            0LL,
            0LL,
            0LL,
            0LL);
          SMgrUnregisterSessionChangeCallout((__int64)DxgkNotifySessionStateChange);
          goto LABEL_33;
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
        if ( v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v38);
        }
        return 0;
      }
    }
  }
  return result;
}
