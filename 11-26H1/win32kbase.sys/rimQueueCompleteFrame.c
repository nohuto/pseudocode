/*
 * XREFs of rimQueueCompleteFrame
 * Callers:
 *     rimProcessCompleteFrame
 * Callees:
 *     ?QueueFrame@RIM@InputTraceLogging@@SAXPEBURIMDEV@@PEBURIMCOMPLETEFRAME@@@Z
 *     ?QueueFrame@RIM@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     GreDeleteFastMutex
 *     isChildPartition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectReference
 *     WPP_RECORDER_AND_TRACE_SF_qi
 */

void __fastcall rimQueueCompleteFrame(__int64 a1, __int64 a2, __int64 a3)
{
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r8
  char v11; // bl
  char v12; // bp
  __int64 UserSessionState; // rax
  _QWORD *v14; // rdx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+38h] [rbp-40h]

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  *(LARGE_INTEGER *)((isChildPartition(v8, v7, v9) ? 0x48 : 0) + a3 + 56) = PerformanceCounter;
  if ( (int)RawInputManagerDeviceObjectReference(*(void **)(a2 + 32)) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 490);
    GreDeleteFastMutex((char *)a3);
  }
  else
  {
    ++*(_QWORD *)(a2 + 176);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v11 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v11 = 0;
    }
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v10);
      WPP_RECORDER_AND_TRACE_SF_qi(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 20504),
        v18,
        v19,
        0x10u,
        v20);
    }
    v14 = *(_QWORD **)(a1 + 752);
    v15 = (_QWORD *)(a3 + 8);
    if ( *v14 != a1 + 744 )
    {
      __fastfail(3u);
    }
    *v15 = a1 + 744;
    *(_QWORD *)(a3 + 16) = v14;
    *v14 = v15;
    *(_QWORD *)(a1 + 752) = v15;
    InputTraceLogging::RIM::QueueFrame((const struct RIMDEV *)a2, (const struct RIMCOMPLETEFRAME *)a3);
    InputTraceLogging::TelemetryDebug::RIM::QueueFrame(
      (const struct TELEMETRY_POINTER_FRAME_TIMES *)(a3 + 48),
      v16,
      v17);
    *(_QWORD *)(a3 + 40) = *(_QWORD *)(a2 + 32);
  }
}
