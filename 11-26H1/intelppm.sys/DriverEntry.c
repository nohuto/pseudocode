/*
 * XREFs of DriverEntry
 * Callers:
 *     FxDriverEntryWorker
 * Callees:
 *     _guard_dispatch_icall
 *     ProcLibDriverCleanup
 *     ProcLibGlobalInit
 *     wil_InitializeFeatureStaging
 *     wil_UninitializeFeatureStaging
 *     WPP_RECORDER_SF_D
 *     WppCleanupKm
 *     WppInitKm
 *     WppLoadTracingSupport
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS v4; // ebx
  USHORT v5; // r9
  ULONG v6; // r8d
  char v8[8]; // [rsp+28h] [rbp-40h]
  _QWORD v9[5]; // [rsp+40h] [rbp-28h] BYREF

  unk_140021D70 = 0LL;
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  unk_140021D80 = 0LL;
  unk_140021D68 = &WPP_ThisDir_CTLGUID_ProcessorDriverTraceGuid;
  unk_140021D88 = 1LL;
  unk_140021DA8 = 0;
  unk_140021DA0 = 0LL;
  WppLoadTracingSupport();
  unk_140021D80 = 0LL;
  WppInitKm(DriverObject, RegistryPath);
  wil_InitializeFeatureStaging();
  v9[0] = 32LL;
  v9[1] = EvtDriverDeviceAdd;
  v9[3] = 0LL;
  v9[2] = EvtDriverUnload;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD, _QWORD *, _QWORD))(WdfFunctions_01015 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         0LL,
         v9,
         0LL);
  if ( v4 >= 0 )
  {
    KeInitializeAffinityEx2((__int64)&unk_140019398, 32LL);
    dword_140019304 = KeQueryActiveProcessorAffinity2((__int64)&unk_140019398);
    KeInitializeAffinityEx2((__int64)&unk_140019748, 32LL);
    v4 = ProcLibGlobalInit((PDEVICE_OBJECT)DriverObject);
    if ( v4 >= 0 )
    {
      return 0;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 11;
      v6 = 3;
      goto LABEL_7;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = 10;
    v6 = 4;
LABEL_7:
    *(_DWORD *)v8 = v4;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      v6,
      v5,
      (LPGUID)&WPP_2180814116133f7fef7f45f5db7b6d6f_Traceguids,
      *(_QWORD *)v8);
  }
  ProcLibDriverCleanup();
  WppCleanupKm(DriverObject);
  wil_UninitializeFeatureStaging();
  return v4;
}
