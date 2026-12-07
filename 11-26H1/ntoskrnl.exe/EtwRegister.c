/*
 * XREFs of EtwRegister
 * Callers:
 *     BapdRecordFirmwareBootStats
 *     BapdRegisterEtwProvider
 *     DbgkCaptureLiveDump
 *     DbgkpStartSystemErrorHandler
 *     DifEtwRegisterWrapper
 *     EtwpInitialize
 *     FsRtlpDedupChangeRegisterVolume
 *     FsRtlpHeatRegisterVolume
 *     HalpMiscInitializeTelemetry
 *     HvlpEtwRegister
 *     IoInitializeLiveDump
 *     IoInitSystemPreDrivers
 *     IopInitializePlugPlayServices
 *     KiIntSteerConnect
 *     KseInitialize
 *     McGenEventRegister_EtwRegister
 *     PerfDiagInitialize
 *     PfSnBeginBootPhase
 *     PopBatteryInitPhaseTwo
 *     PopDiagInitialize
 *     PopDiagSleepStudyInitialize
 *     PpmEventInitialize
 *     PsDispatchIumService
 *     SmInitSystem
 *     SSHSupportEtwRegister
 *     WdipSemEnableSemProvider
 *     WheapInitializeEventing
 * Callees:
 *     EtwpRegisterKMProvider
 *     PsGetCurrentServerSiloGlobals
 */

NTSTATUS __stdcall EtwRegister(
        LPCGUID ProviderId,
        PETWENABLECALLBACK EnableCallback,
        PVOID CallbackContext,
        PREGHANDLE RegHandle)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  _QWORD *v7; // r9
  ULONGLONG v8; // r11
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  return EtwpRegisterKMProvider(CurrentServerSiloGlobals[104], v8, 3, v5, v6, retaddr, v7);
}
