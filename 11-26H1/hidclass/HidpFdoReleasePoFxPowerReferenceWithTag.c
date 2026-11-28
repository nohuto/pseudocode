/*
 * XREFs of HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180004BF0
 * Callers:
 *     HidpSubmitInterruptRead @ 0x180003E00 (HidpSubmitInterruptRead.c)
 *     HidpFdoResumeIdleForIo @ 0x180004580 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoStopIdleForIo @ 0x180004650 (HidpFdoStopIdleForIo.c)
 *     HidpMajorHandler @ 0x1800059F0 (HidpMajorHandler.c)
 *     HidpIrpMajorDeviceControl @ 0x180007710 (HidpIrpMajorDeviceControl.c)
 *     HidFdoRunTimePolicyEngine @ 0x18000D12C (HidFdoRunTimePolicyEngine.c)
 *     HidpInterruptWriteComplete @ 0x18000FB20 (HidpInterruptWriteComplete.c)
 *     HidpAsynchronousCallCompletion @ 0x180012D90 (HidpAsynchronousCallCompletion.c)
 *     HidpFdoSetIoStateToFailAndFlushSentIo @ 0x180013A9C (HidpFdoSetIoStateToFailAndFlushSentIo.c)
 *     HidpFdoSetIoStateToPass @ 0x180013B74 (HidpFdoSetIoStateToPass.c)
 *     HIDSM_ReleasingPowerReferenceWithWakePending @ 0x180018C30 (HIDSM_ReleasingPowerReferenceWithWakePending.c)
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x18001A02C (CheckAndRecoverFromStopS0IdleLeak.c)
 *     PowerDelayedCancelRoutine @ 0x180025C30 (PowerDelayedCancelRoutine.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qLDqDLlll @ 0x18000E5B0 (WPP_RECORDER_AND_TRACE_SF_qLDqDLlll.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLDDLlll @ 0x1800136E0 (WPP_RECORDER_AND_TRACE_SF_qLDDLlll.c)
 *     HidpDbgBreak @ 0x18001E874 (HidpDbgBreak.c)
 *     Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline @ 0x18002017C (Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline.c)
 *     HidpFdoSleepstudyHelperComponentInactiveSafe @ 0x1800261E8 (HidpFdoSleepstudyHelperComponentInactiveSafe.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLDD @ 0x180026340 (WPP_RECORDER_AND_TRACE_SF_qLDD.c)
 */

__int64 __fastcall HidpFdoReleasePoFxPowerReferenceWithTag(__int64 a1, int a2)
{
  int v2; // esi
  int v4; // edi
  int v6; // edx
  int v7; // r8d
  int v8; // edi
  int v9; // edx
  bool v10; // r8
  int v11; // edx
  int v12; // r8d

  v2 = a2;
  if ( a2 == 8 )
  {
    v4 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1876));
    if ( v4 < 0 )
      return HidpDbgBreak("A PoFx reference is being released for IO even though none are pending");
    if ( (unsigned int)Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !v4 )
        HidpFdoSleepstudyHelperComponentInactiveSafe(a1, a1 + 2160);
    }
    else if ( !v4 && *(_QWORD *)(a1 + 2160) )
    {
      SleepstudyHelper_ComponentInactive();
    }
    LOBYTE(v6) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( (_BYTE)v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qLDqDLlll(WPP_GLOBAL_Control->AttachedDevice, v6, v7, *(_QWORD *)(a1 + 672));
    }
  }
  else if ( a2 == 4 )
  {
    v8 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1872));
    if ( v8 < 0 )
      return HidpDbgBreak("A PoFx reference is being released for ResetIdleTimer even though none are pending");
    if ( (unsigned int)Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !v8 )
        HidpFdoSleepstudyHelperComponentInactiveSafe(a1, a1 + 2152);
    }
    else if ( !v8 && *(_QWORD *)(a1 + 2152) )
    {
      SleepstudyHelper_ComponentInactive();
    }
    LOBYTE(v9) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
    v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType);
    if ( (_BYTE)v9 || v10 )
      WPP_RECORDER_AND_TRACE_SF_qLDDLlll(WPP_GLOBAL_Control->AttachedDevice, v9, v10, *(_QWORD *)(a1 + 672), 5);
  }
  else
  {
    if ( a2 == 16 )
    {
      if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 1880)) < 0 )
        return HidpDbgBreak("A PoFx reference is being released for client request even though none are pending");
    }
    else
    {
      if ( (unsigned int)Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v2 == 1 )
          HidpFdoSleepstudyHelperComponentInactiveSafe(a1, a1 + 2168);
      }
      else if ( v2 == 1 && *(_QWORD *)(a1 + 2168) )
      {
        SleepstudyHelper_ComponentInactive();
      }
      LOBYTE(v11) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
      LOBYTE(v12) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                 && LOWORD(WPP_GLOBAL_Control->DeviceType);
      if ( (_BYTE)v11 || (_BYTE)v12 )
        WPP_RECORDER_AND_TRACE_SF_qLDD(WPP_GLOBAL_Control->AttachedDevice, v11, v12, *(_QWORD *)(a1 + 672));
      a2 = ~v2;
      _m_prefetchw((const void *)(a1 + 1868));
      if ( (v2 & _InterlockedAnd((volatile signed __int32 *)(a1 + 1868), ~v2)) != v2 )
        return HidpDbgBreak("A PoFx is being released for a reason for which there is none pending");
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
  return PoFxIdleComponent(*(_QWORD *)(a1 + 696), 0LL, 2LL);
}
