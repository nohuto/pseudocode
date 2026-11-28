/*
 * XREFs of DriverEntry @ 0x140014FD0
 * Callers:
 *     FxDriverEntryWorker @ 0x140023844 (FxDriverEntryWorker.c)
 * Callees:
 *     McGenEventRegister_EtwRegister @ 0x1400156C8 (McGenEventRegister_EtwRegister.c)
 *     RtlUnicodeStringPrintf @ 0x140015734 (RtlUnicodeStringPrintf.c)
 *     WPP_RECORDER_SF_ @ 0x140015C58 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x140015F00 (WPP_RECORDER_SF_d.c)
 *     InitializeTelemetryAssertsKMByDriverObject @ 0x140023D84 (InitializeTelemetryAssertsKMByDriverObject.c)
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 *     memset @ 0x140024C00 (memset.c)
 *     WppCleanupKm @ 0x140033008 (WppCleanupKm.c)
 *     WppInitKm @ 0x1400330BC (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x14003319C (WppLoadTracingSupport.c)
 *     wil_UninitializeFeatureStaging @ 0x14003357C (wil_UninitializeFeatureStaging.c)
 *     Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag @ 0x140033AD4 (Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag.c)
 *     wil_InitializeFeatureStaging @ 0x14003403C (wil_InitializeFeatureStaging.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  unsigned int v2; // r15d
  int v5; // eax
  int v6; // edx
  NTSTATUS v7; // ebx
  int v8; // r9d
  _QWORD *v9; // rax
  int v10; // edx
  NTSTATUS v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // r9d
  int v17; // eax
  int v18; // edx
  int v19; // edx
  int v20; // r9d
  char v22; // [rsp+28h] [rbp-D8h]
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING SystemRoutineName; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v27[4]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v28; // [rsp+90h] [rbp-70h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-60h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  __int128 v31; // [rsp+B0h] [rbp-50h]
  void *v32; // [rsp+C0h] [rbp-40h]
  _OSVERSIONINFOW VersionInformation; // [rsp+D0h] [rbp-30h] BYREF
  char v34; // [rsp+1F0h] [rbp+F0h] BYREF

  *(_QWORD *)&DestinationString.Length = 13107200LL;
  DWORD1(v28) = 0;
  v2 = 0;
  HIDWORD(v27[0]) = 0;
  DestinationString.Buffer = (wchar_t *)&v34;
  SystemRoutineName = 0LL;
  v26 = 0LL;
  v23 = 0LL;
  g_RandomNumberSeed = MEMORY[0xFFFFF78000000320];
  memset(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( RtlGetVersion(&VersionInformation) >= 0
    && (VersionInformation.dwMajorVersion > 6
     || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
  {
    ExDefaultNonPagedPoolType = 512;
  }
  InitializeTelemetryAssertsKMByDriverObject(DriverObject);
  wil_InitializeFeatureStaging();
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_UCX;
  WPP_MAIN_CB.NextDevice = 0LL;
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
  WPP_MAIN_CB.DeviceExtension = 0LL;
  WPP_MAIN_CB.DeviceType = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WppInitKm(DriverObject, RegistryPath);
  v27[0] = 32LL;
  v29 = 0LL;
  v27[3] = 1LL;
  v27[2] = Ucx_EvtDriverUnload;
  v32 = off_14002C960;
  v28 = 0LL;
  v27[1] = 0LL;
  v31 = 0LL;
  LODWORD(v28) = 56;
  v30 = 0x100000001LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, __int128 *, _QWORD *, __int64 *))(WdfFunctions_01015 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         &v28,
         v27,
         &v26);
  v7 = v5;
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 10;
      goto LABEL_9;
    }
    goto LABEL_48;
  }
  g_WdfDriverUcxContext = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                            WdfDriverGlobals,
                            v26,
                            off_14002C960);
  *(_DWORD *)g_WdfDriverUcxContext = 2018865732;
  v9 = (_QWORD *)(g_WdfDriverUcxContext + 16);
  *(_QWORD *)(g_WdfDriverUcxContext + 24) = g_WdfDriverUcxContext + 16;
  *v9 = v9;
  KeInitializeSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
  *(_DWORD *)(g_WdfDriverUcxContext + 40) = 0;
  v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, const UNICODE_STRING *))(WdfFunctions_01015 + 200))(
          WdfDriverGlobals,
          WdfDriverGlobals->Driver,
          &SDDL_DEVOBJ_KERNEL_ONLY);
  if ( !v23 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v10,
        8,
        11,
        (__int64)&WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids);
    }
    v7 = -1073741670;
    goto LABEL_48;
  }
  while ( 1 )
  {
    v11 = RtlUnicodeStringPrintf(&DestinationString, L"%s%d", L"\\Device\\UCX", v2++);
    v7 = v11;
    if ( v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_45;
      v20 = 12;
      goto LABEL_44;
    }
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 536))(
            WdfDriverGlobals,
            v23,
            &DestinationString);
    v7 = v11;
    if ( v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_45;
      v20 = 13;
LABEL_44:
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        8,
        v20,
        (__int64)&WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids,
        v11);
      goto LABEL_45;
    }
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _QWORD, __int64))(WdfFunctions_01015 + 600))(
            WdfDriverGlobals,
            &v23,
            0LL,
            g_WdfDriverUcxContext + 8);
    v7 = v12;
    if ( v12 != -1073741771 )
      break;
    if ( v2 >= 0x64 )
      goto LABEL_45;
  }
  if ( v12 < 0 )
  {
LABEL_45:
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_48;
    v8 = 14;
    v22 = v7;
    goto LABEL_47;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 216))(
    WdfDriverGlobals,
    *(_QWORD *)(g_WdfDriverUcxContext + 8));
  v5 = WdfRegisterClassLibrary(&WdfClassLibraryInfo, RegistryPath, &DestinationString);
  v7 = v5;
  if ( v5 >= 0 )
  {
    RtlInitUnicodeString(&SystemRoutineName, L"IoTryQueueWorkItem");
    g_IoTryQueueWorkItem = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))MmGetSystemRoutineAddress(&SystemRoutineName);
    RtlInitUnicodeString(&SystemRoutineName, L"IoGetActivityIdIrp");
    WPP_MAIN_CB.Queue.ListEntry.Blink = (_LIST_ENTRY *)MmGetSystemRoutineAddress(&SystemRoutineName);
    RtlInitUnicodeString(&SystemRoutineName, L"IoSetActivityIdIrp");
    MmGetSystemRoutineAddress(&SystemRoutineName);
    RtlInitUnicodeString(&SystemRoutineName, L"IoFreeActivityIdIrp");
    MmGetSystemRoutineAddress(&SystemRoutineName);
    v13 = Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag();
    v7 = v13;
    if ( v13 < 0 )
    {
      if ( v13 != -1073741772 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v14) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v14,
          8,
          18,
          (__int64)&WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids,
          v13);
      }
      v7 = 0;
      goto LABEL_34;
    }
    if ( g_Allow64KLowOrFullSpeedControlTransfersFlag )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = 16;
LABEL_29:
        LOBYTE(v14) = 4;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v14,
          8,
          v16,
          (__int64)&WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = 17;
      goto LABEL_29;
    }
LABEL_34:
    McGenEventRegister_EtwRegister(v15, v14, &MS_UCX_ETW_PROVIDER_Context, &MS_UCX_ETW_PROVIDER_Context);
    v17 = SleepstudyHelper_Initialize(&g_SleepstudyLibraryHandle, DriverObject);
    if ( v17 < 0 )
    {
      *(_BYTE *)(g_WdfDriverUcxContext + 44) = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v18) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v18,
          8,
          19,
          (__int64)&WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids,
          v17);
      }
    }
    else
    {
      *(_BYTE *)(g_WdfDriverUcxContext + 44) = 1;
    }
    EtwSetInformation(
      MS_UCX_ETW_PROVIDER_Context,
      (EVENT_INFO_CLASS)2,
      &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
      (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v19) = 4;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v19,
        8,
        20,
        (__int64)&WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids,
        v7);
    }
    return v7;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    goto LABEL_48;
  v8 = 15;
LABEL_9:
  v22 = v5;
LABEL_47:
  LOBYTE(v6) = 2;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v6,
    8,
    v8,
    (__int64)&WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids,
    v22);
LABEL_48:
  if ( v23 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 432))(WdfDriverGlobals);
    v23 = 0LL;
  }
  if ( g_WdfDriverUcxContext && *(_QWORD *)(g_WdfDriverUcxContext + 8) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    *(_QWORD *)(g_WdfDriverUcxContext + 8) = 0LL;
  }
  WppCleanupKm(DriverObject);
  wil_UninitializeFeatureStaging();
  return v7;
}
