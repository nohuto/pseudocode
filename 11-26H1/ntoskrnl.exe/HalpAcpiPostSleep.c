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
  __int64 i; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  _WORD v7[2]; // [rsp+30h] [rbp-29h] BYREF
  _WORD v8[2]; // [rsp+34h] [rbp-25h] BYREF
  int v9; // [rsp+38h] [rbp-21h] BYREF
  int v10; // [rsp+3Ch] [rbp-1Dh] BYREF
  int v11; // [rsp+40h] [rbp-19h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-11h] BYREF
  int *v13; // [rsp+58h] [rbp-1h]
  __int64 v14; // [rsp+60h] [rbp+7h]
  int *v15; // [rsp+68h] [rbp+Fh]
  __int64 v16; // [rsp+70h] [rbp+17h]

  v10 = 0;
  v11 = 0;
  v9 = 0;
  v7[0] = 0;
  v8[0] = 0;
  HalpHiberResumePerf = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( (HalpPlatformFlags & 1) != 0 )
  {
    HalpCheckFixedWakeSources();
    if ( (int)HalpAcpiPmRegisterAvailable(0) >= 0 )
    {
      HalpAcpiPmRegisterRead(0, (unsigned __int8)byte_140FBC118 >> 1, (__int64)v8, 2u, 0LL);
      v2 = v8[0];
      v7[0] = v8[0];
      if ( (int)HalpAcpiPmRegisterAvailable(3) >= 0 )
      {
        HalpAcpiPmRegisterRead(3, (unsigned __int8)byte_140FBC118 >> 1, (__int64)v8, 2u, 0LL);
        v2 = v7[0] | v8[0];
      }
      v7[0] = v2 & 0xFBFF;
      HalpAcpiPmRegisterWrite(0, (unsigned __int8)byte_140FBC118 >> 1, (__int64)v7, 2u, 0LL);
      if ( (int)HalpAcpiPmRegisterAvailable(3) >= 0 )
      {
        HalpAcpiPmRegisterWrite(3, (unsigned __int8)byte_140FBC118 >> 1, (__int64)v7, 2u, 0LL);
      }
    }
  }
  HalpCheckLowMemoryPostSleep(&v10, &v11, &v9);
  if ( (HalpPlatformFlags & 4) != 0 )
  {
    HalpSetClockAfterSleep();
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
  if ( v9
    && HalpDiagnosticEventsRegistered
    && EtwEventEnabled(HalpDiagnosticEventHandle, &HAL_ETW_EVENT_FIRMWARE_SLEEP_CORRUPTION) )
  {
    UserData.Ptr = (ULONGLONG)&v9;
    *(_QWORD *)&UserData.Size = 4LL;
    v13 = &v10;
    v14 = 4LL;
    v15 = &v11;
    v16 = 4LL;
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
      v4 = *(_QWORD *)(i + 64);
      *(_BYTE *)(i + 216) = 1;
      guard_dispatch_icall_no_overrides(v4);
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
  v5 = PmAcpiDispatchTable;
  LOBYTE(v5) = 1;
  guard_dispatch_icall_no_overrides(v5);
  HalpRestoreNvsArea();
  HalpResetSBF();
  qword_140F892D0 = KeQueryPerformanceCounter(0LL).QuadPart;
  return 1;
}
