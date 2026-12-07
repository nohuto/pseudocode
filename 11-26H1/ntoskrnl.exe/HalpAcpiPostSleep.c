/*
 * XREFs of HalpAcpiPostSleep
 * Callers:
 *     HaliAcpiSleep
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwEventEnabled
 *     EtwWrite
 *     HalpAcpiPmRegisterAvailable
 *     HalpAcpiPmRegisterRead
 *     HalpAcpiPmRegisterWrite
 *     HalpCheckFixedWakeSources
 *     HalpCheckLowMemoryPostSleep
 *     HalpHvNotifyDebugDeviceAvailable
 *     HalpInterruptReinitialize
 *     HalpMiscIsLegacyPcType
 *     HalpPiix4Detect
 *     HalpResetSBF
 *     HalpRestoreLegacyDmaControllerState
 *     HalpRestoreNvsArea
 *     HalpSetClockAfterSleep
 *     HalpTimerEnableHypervisorTimer
 *     HalpTimerInitializeVpptClockTimer
 *     HalpTimerRestorePerformanceCounter
 *     HalpTimerSwitchStallSource
 *     KeQueryPerformanceCounter
 */

char __fastcall HalpAcpiPostSleep(unsigned int a1)
{
  __int16 v2; // bx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 i; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  _WORD v11[2]; // [rsp+30h] [rbp-29h] BYREF
  _WORD v12[2]; // [rsp+34h] [rbp-25h] BYREF
  int v13; // [rsp+38h] [rbp-21h] BYREF
  int v14; // [rsp+3Ch] [rbp-1Dh] BYREF
  int v15; // [rsp+40h] [rbp-19h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-11h] BYREF
  int *v17; // [rsp+58h] [rbp-1h]
  __int64 v18; // [rsp+60h] [rbp+7h]
  int *v19; // [rsp+68h] [rbp+Fh]
  __int64 v20; // [rsp+70h] [rbp+17h]

  v14 = 0;
  v15 = 0;
  v13 = 0;
  v11[0] = 0;
  v12[0] = 0;
  HalpHiberResumePerf = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( (HalpPlatformFlags & 1) != 0 )
  {
    HalpCheckFixedWakeSources();
    if ( (int)HalpAcpiPmRegisterAvailable(0) >= 0 )
    {
      HalpAcpiPmRegisterRead(0, (unsigned __int8)byte_140FBC118 >> 1, (__int64)v12, 2u, 0LL);
      v2 = v12[0];
      v11[0] = v12[0];
      if ( (int)HalpAcpiPmRegisterAvailable(3) >= 0 )
      {
        HalpAcpiPmRegisterRead(3, (unsigned __int8)byte_140FBC118 >> 1, (__int64)v12, 2u, 0LL);
        v2 = v11[0] | v12[0];
      }
      v11[0] = v2 & 0xFBFF;
      HalpAcpiPmRegisterWrite(0, (unsigned __int8)byte_140FBC118 >> 1, (__int64)v11, 2u, 0LL);
      if ( (int)HalpAcpiPmRegisterAvailable(3) >= 0 )
      {
        HalpAcpiPmRegisterWrite(3, (unsigned __int8)byte_140FBC118 >> 1, (__int64)v11, 2u, 0LL);
      }
    }
  }
  HalpCheckLowMemoryPostSleep(&v14, &v15, &v13);
  if ( (HalpPlatformFlags & 4) != 0 )
  {
    HalpSetClockAfterSleep(v4, v3, v5, v6);
  }
  qword_140F892A8 = KeQueryPerformanceCounter(0LL).QuadPart;
  HalpTimerRestorePerformanceCounter();
  qword_140F892B0 = KeQueryPerformanceCounter(0LL).QuadPart;
  HalpTimerSwitchStallSource(0);
  HIBYTE(HalpWakeupState) = 0;
  *(_DWORD *)HalpWakeVector = 0;
  HalpInterruptReinitialize(a1);
  if ( !HalpResumeFromHibernate )
  {
    guard_dispatch_icall_no_overrides(((a1 >> 8) & 0xF) + 1);
    if ( HalpHvCpuManager )
    {
      HalpHvNotifyDebugDeviceAvailable();
    }
  }
  if ( v13
    && HalpDiagnosticEventsRegistered
    && EtwEventEnabled(HalpDiagnosticEventHandle, &HAL_ETW_EVENT_FIRMWARE_SLEEP_CORRUPTION) )
  {
    UserData.Ptr = (ULONGLONG)&v13;
    *(_QWORD *)&UserData.Size = 4LL;
    v17 = &v14;
    v18 = 4LL;
    v19 = &v15;
    v20 = 4LL;
    EtwWrite(HalpDiagnosticEventHandle, &HAL_ETW_EVENT_FIRMWARE_SLEEP_CORRUPTION, 0LL, 3u, &UserData);
  }
  if ( (((unsigned int)HalpSleepContext >> 12) & 4) != 0 )
  {
    if ( KdComPortInUse )
    {
      KdInitialize(4LL, 0LL, 0LL);
    }
    for ( i = HalpDmaControllers; (__int64 *)i != &HalpDmaControllers; i = *(_QWORD *)i )
    {
      v8 = *(_QWORD *)(i + 64);
      *(_BYTE *)(i + 216) = 1;
      guard_dispatch_icall_no_overrides(v8);
    }
    if ( HalpMiscIsLegacyPcType() )
    {
      HalpRestoreLegacyDmaControllerState();
    }
  }
  HalpTimerInitializeVpptClockTimer();
  HalpTimerEnableHypervisorTimer();
  HalpPiix4Detect(0);
  if ( !HalpResumeFromHibernate )
  {
    guard_dispatch_icall_no_overrides(((a1 >> 8) & 0xF) + 1);
  }
  v9 = PmAcpiDispatchTable;
  LOBYTE(v9) = 1;
  guard_dispatch_icall_no_overrides(v9);
  HalpRestoreNvsArea();
  HalpResetSBF();
  qword_140F892D0 = KeQueryPerformanceCounter(0LL).QuadPart;
  return 1;
}
