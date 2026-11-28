/*
 * XREFs of HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x180004800
 * Callers:
 *     HidpSubmitInterruptRead @ 0x180003E00 (HidpSubmitInterruptRead.c)
 *     HidpFdoStopIdleForIo @ 0x180004650 (HidpFdoStopIdleForIo.c)
 *     HidpMajorHandler @ 0x1800059F0 (HidpMajorHandler.c)
 *     HidpIrpMajorDeviceControl @ 0x180007710 (HidpIrpMajorDeviceControl.c)
 *     HidFdoRunTimePolicyEngine @ 0x18000D12C (HidFdoRunTimePolicyEngine.c)
 *     HidpFdoRegisterWithPoFx @ 0x180017EA4 (HidpFdoRegisterWithPoFx.c)
 *     HIDSM_WaitingForRequiredCallbackOrWaitWake @ 0x180018A00 (HIDSM_WaitingForRequiredCallbackOrWaitWake.c)
 *     HIDSM_AcquiringPowerReference @ 0x180019A90 (HIDSM_AcquiringPowerReference.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qLDqDLlll @ 0x18000E5B0 (WPP_RECORDER_AND_TRACE_SF_qLDqDLlll.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLDDLlll @ 0x1800136E0 (WPP_RECORDER_AND_TRACE_SF_qLDDLlll.c)
 *     HidpDbgBreak @ 0x18001E874 (HidpDbgBreak.c)
 *     Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline @ 0x18002017C (Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline.c)
 *     HidpFdoSleepstudyHelperComponentActiveSafe @ 0x180026180 (HidpFdoSleepstudyHelperComponentActiveSafe.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLDD @ 0x180026340 (WPP_RECORDER_AND_TRACE_SF_qLDD.c)
 */

__int64 __fastcall HidpFdoAcquirePoFxPowerReferenceWithTag(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  int v5; // edx
  int v6; // r8d
  int v7; // eax
  int v8; // edx
  bool v9; // r8
  int v10; // r8d

  v2 = a2;
  if ( a2 == 8 )
  {
    IsEnabledDeviceUsageNoInline = Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline();
    if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 1876)) == 1 )
    {
      if ( IsEnabledDeviceUsageNoInline )
      {
        HidpFdoSleepstudyHelperComponentActiveSafe(a1, a1 + 2160);
      }
      else if ( *(_QWORD *)(a1 + 2160) )
      {
        SleepstudyHelper_ComponentActive();
      }
    }
    LOBYTE(v5) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( (_BYTE)v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qLDqDLlll(WPP_GLOBAL_Control->AttachedDevice, v5, v6, *(_QWORD *)(a1 + 672));
    }
  }
  else if ( a2 == 4 )
  {
    v7 = Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline();
    if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 1872)) == 1 )
    {
      if ( v7 )
      {
        HidpFdoSleepstudyHelperComponentActiveSafe(a1, a1 + 2152);
      }
      else if ( *(_QWORD *)(a1 + 2152) )
      {
        SleepstudyHelper_ComponentActive();
      }
    }
    LOBYTE(v8) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
    v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType);
    if ( (_BYTE)v8 || v9 )
      WPP_RECORDER_AND_TRACE_SF_qLDDLlll(WPP_GLOBAL_Control->AttachedDevice, v8, v9, *(_QWORD *)(a1 + 672), 5);
  }
  else
  {
    if ( a2 == 16 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1880));
    }
    else
    {
      if ( (unsigned int)Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v2 == 1 )
          HidpFdoSleepstudyHelperComponentActiveSafe(a1, a1 + 2168);
      }
      else if ( v2 == 1 && *(_QWORD *)(a1 + 2168) )
      {
        SleepstudyHelper_ComponentActive();
      }
      LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
      LOBYTE(v10) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                 && LOWORD(WPP_GLOBAL_Control->DeviceType);
      if ( (_BYTE)a2 || (_BYTE)v10 )
        WPP_RECORDER_AND_TRACE_SF_qLDD(WPP_GLOBAL_Control->AttachedDevice, a2, v10, *(_QWORD *)(a1 + 672));
      _m_prefetchw((const void *)(a1 + 1868));
      if ( (_InterlockedOr((volatile signed __int32 *)(a1 + 1868), v2) & v2) != 0 )
        HidpDbgBreak("A PoFx reference is being acquired for a reason for which there is already a reference acquired");
    }
    LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qLDDLlll(
        WPP_GLOBAL_Control->AttachedDevice,
        a2,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(a1 + 672),
        4);
  }
  return PoFxActivateComponent(*(_QWORD *)(a1 + 696), 0LL, 2LL);
}
