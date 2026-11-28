/*
 * XREFs of HidRegisterMinidriver @ 0x180041ED0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     TraceLoggingRevisionMismatch @ 0x18001DA34 (TraceLoggingRevisionMismatch.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x18001E7DC (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     McGenEventRegister_EtwRegister @ 0x18001F43C (McGenEventRegister_EtwRegister.c)
 *     WPP_RECORDER_AND_TRACE_SF_DDd @ 0x18001F708 (WPP_RECORDER_AND_TRACE_SF_DDd.c)
 *     WPP_RECORDER_AND_TRACE_SF_d @ 0x18001F80C (WPP_RECORDER_AND_TRACE_SF_d.c)
 *     WPP_RECORDER_AND_TRACE_SF_dqZ @ 0x18001F8C4 (WPP_RECORDER_AND_TRACE_SF_dqZ.c)
 *     InitializeTelemetryAssertsKMByDriverObject @ 0x180027100 (InitializeTelemetryAssertsKMByDriverObject.c)
 *     memset @ 0x180028440 (memset.c)
 *     AllocateGlobalRecorderLog @ 0x180038F14 (AllocateGlobalRecorderLog.c)
 *     WppInitKm @ 0x1800391CC (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1800392AC (WppLoadTracingSupport.c)
 *     TlgRegisterAggregateProviderEx @ 0x18003C358 (TlgRegisterAggregateProviderEx.c)
 *     EnqueueDriverExt @ 0x1800410E0 (EnqueueDriverExt.c)
 *     HidpGetFastResumeDisableState @ 0x18004179C (HidpGetFastResumeDisableState.c)
 *     wil_InitializeFeatureStaging @ 0x180046078 (wil_InitializeFeatureStaging.c)
 */

NTSTATUS __stdcall HidRegisterMinidriver(PHID_MINIDRIVER_REGISTRATION MinidriverRegistration)
{
  __int64 v1; // r9
  __int64 *p_DriverObject; // rdi
  char v4; // bl
  int v5; // r14d
  int v6; // eax
  int v7; // edx
  int v8; // r8d
  NTSTATUS v9; // eax
  int v10; // edx
  int v11; // r8d
  _UNICODE_STRING *v12; // r13
  __int64 v13; // rdx
  __int64 Pool2; // rax
  int v15; // edx
  int v16; // r8d
  __int64 v17; // rdi
  _OWORD *v18; // rcx
  __int64 v19; // rdx
  int v20; // edx
  int v21; // r8d
  int v22; // r9d
  int v24; // [rsp+20h] [rbp-40h]
  int v25; // [rsp+28h] [rbp-38h]
  int v26; // [rsp+30h] [rbp-30h]
  int v27; // [rsp+38h] [rbp-28h]
  int v28; // [rsp+40h] [rbp-20h]
  PVOID DriverObjectExtension; // [rsp+A8h] [rbp+48h] BYREF

  p_DriverObject = (__int64 *)&MinidriverRegistration->DriverObject;
  DriverObjectExtension = 0LL;
  v4 = 1;
  if ( !_InterlockedExchange(&g_WppInitialized, 1) )
  {
    wil_InitializeFeatureStaging();
    *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
    WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_HidClassTraceGuid;
    WPP_MAIN_CB.NextDevice = 0LL;
    WPP_MAIN_CB.CurrentIrp = 0LL;
    WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
    WPP_MAIN_CB.DeviceExtension = 0LL;
    WPP_MAIN_CB.DeviceType = 0;
    WppLoadTracingSupport();
    WPP_MAIN_CB.CurrentIrp = 0LL;
    WppInitKm(*p_DriverObject, (__int64)MinidriverRegistration->RegistryPath);
    AllocateGlobalRecorderLog();
    McGenEventRegister_EtwRegister();
    TlgRegisterAggregateProviderEx();
    InitializeTelemetryAssertsKMByDriverObject(*p_DriverObject);
  }
  if ( MinidriverRegistration->Revision > 1 )
  {
    v5 = -1073741735;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v4 = 0;
    }
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_DDd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v4,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        v1,
        v24,
        v25,
        v26,
        v27,
        v28);
    TraceLoggingRevisionMismatch();
LABEL_48:
    if ( _InterlockedExchange(&g_SleepstudyInitialized, 0) && g_SleepstudyLibraryHandle )
    {
      SleepstudyHelper_Uninitialize();
      g_SleepstudyLibraryHandle = 0LL;
    }
    return v5;
  }
  if ( !_InterlockedExchange(&g_SleepstudyInitialized, 1) )
  {
    v6 = SleepstudyHelper_Initialize(&g_SleepstudyLibraryHandle, *p_DriverObject);
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x400) == 0
        || (LOBYTE(v7) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
      {
        LOBYTE(v7) = 0;
      }
      if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_qL(
          WPP_GLOBAL_Control->AttachedDevice,
          v7,
          v8,
          g_RecorderLog,
          3,
          11,
          11,
          (__int64)&WPP_4a331ab046d630ace8d9caf1db335820_Traceguids,
          (char)MinidriverRegistration->DriverObject,
          v6);
      }
      p_DriverObject = (__int64 *)&MinidriverRegistration->DriverObject;
    }
  }
  v9 = IoAllocateDriverObjectExtension((PDRIVER_OBJECT)*p_DriverObject, "HIDCLASS", 0x130u, &DriverObjectExtension);
  v5 = v9;
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
      || (LOBYTE(v10) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
    {
      LOBYTE(v10) = 0;
    }
    if ( (_BYTE)v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v10,
        v11,
        g_RecorderLog,
        2,
        1,
        12,
        (__int64)&WPP_4a331ab046d630ace8d9caf1db335820_Traceguids,
        (char)MinidriverRegistration->DriverObject,
        v9);
    }
    TraceLoggingIoAllocateDriverObjectExtensionFailed();
    goto LABEL_48;
  }
  memset(DriverObjectExtension, 0, 0x130uLL);
  *(_QWORD *)DriverObjectExtension = *p_DriverObject;
  *((_DWORD *)DriverObjectExtension + 6) = MinidriverRegistration->DeviceExtensionSize;
  v12 = (_UNICODE_STRING *)((char *)DriverObjectExtension + 8);
  v13 = (unsigned __int16)(MinidriverRegistration->RegistryPath->Length + 2);
  *((_WORD *)DriverObjectExtension + 5) = v13;
  Pool2 = ExAllocatePool2(64LL, v13, 1130654024LL);
  v12->Buffer = (wchar_t *)Pool2;
  if ( !Pool2 )
  {
    v5 = -1073741670;
    LOBYTE(v15) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( (_BYTE)v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->AttachedDevice,
        v15,
        v16,
        g_RecorderLog,
        3,
        1,
        13,
        (__int64)&WPP_4a331ab046d630ace8d9caf1db335820_Traceguids,
        154);
    }
    goto LABEL_48;
  }
  RtlCopyUnicodeString(v12, MinidriverRegistration->RegistryPath);
  HidpGetFastResumeDisableState((__int64)DriverObjectExtension);
  v17 = *p_DriverObject;
  v18 = (char *)DriverObjectExtension + 32;
  *((_OWORD *)DriverObjectExtension + 2) = *(_OWORD *)(v17 + 112);
  v18[1] = *(_OWORD *)(v17 + 128);
  v18[2] = *(_OWORD *)(v17 + 144);
  v18[3] = *(_OWORD *)(v17 + 160);
  v18[4] = *(_OWORD *)(v17 + 176);
  v18[5] = *(_OWORD *)(v17 + 192);
  v18[6] = *(_OWORD *)(v17 + 208);
  v18 += 8;
  *(v18 - 1) = *(_OWORD *)(v17 + 224);
  *v18 = *(_OWORD *)(v17 + 240);
  v18[1] = *(_OWORD *)(v17 + 256);
  v18[2] = *(_OWORD *)(v17 + 272);
  v18[3] = *(_OWORD *)(v17 + 288);
  v18[4] = *(_OWORD *)(v17 + 304);
  v18[5] = *(_OWORD *)(v17 + 320);
  v19 = *(_QWORD *)(v17 + 48);
  *((_BYTE *)DriverObjectExtension + 296) = MinidriverRegistration->DevicesArePolled;
  *(_QWORD *)(v17 + 296) = HidpMajorHandler;
  *(_QWORD *)(v17 + 144) = HidpMajorHandler;
  *(_QWORD *)(v17 + 136) = HidpMajorHandler;
  *(_QWORD *)(v17 + 288) = HidpMajorHandler;
  *(_QWORD *)(v17 + 328) = HidpMajorHandler;
  *(_QWORD *)(v17 + 232) = HidpMajorHandler;
  *(_QWORD *)(v17 + 224) = HidpMajorHandler;
  *(_QWORD *)(v17 + 112) = HidpMajorHandler;
  *(_QWORD *)(v17 + 128) = HidpMajorHandler;
  *((_QWORD *)DriverObjectExtension + 32) = *(_QWORD *)(v19 + 8);
  *(_QWORD *)(v19 + 8) = HidpAddDevice;
  *((_QWORD *)DriverObjectExtension + 33) = *(_QWORD *)(v17 + 104);
  *(_QWORD *)(v17 + 104) = HidpDriverUnload;
  *((_DWORD *)DriverObjectExtension + 68) = 0;
  v5 = EnqueueDriverExt((__int64)DriverObjectExtension);
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0
    || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
  {
    v4 = 0;
  }
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v20) = v4;
    LOBYTE(v21) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_dqZ(
      WPP_GLOBAL_Control->AttachedDevice,
      v20,
      v21,
      v22,
      v24,
      v25,
      v26,
      v27,
      v5,
      v17,
      (__int64)v12);
  }
  if ( v5 < 0 )
    goto LABEL_48;
  return v5;
}
