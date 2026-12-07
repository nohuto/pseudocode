/*
 * XREFs of ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@PEBUtagUIPI_INFO_INT@@@Z
 * Callers:
 *     ?AccessibilityMouseButtonAction@CMouseProcessor@@QEAAXW4MouseKeyButton@@W4MouseKeyButtonState@@@Z
 *     ?AccessibilityMouseMove@CMouseProcessor@@QEAAXJJ@Z
 *     ?AccessibilityReleaseMouseButton@CMouseProcessor@@QEAAXW4MouseKeyButton@@@Z
 *     ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 *     ?Extensibility_SynthesizeMouseInput@CMouseProcessor@@QEAA?AW4_SYNTHESIZED_MOUSE_PROCESSING_RESULT@@PEAU_ExtensibilityMouseInputData@@W4_MOUSEPROCESSOR_PROCESSING_OPTIONS@@PEAU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 *     SynthesizeMouseInput
 * Callees:
 *     ?CollectMousePerfTelemetry@MousePerfSummary@@QEAAXAEBU_MousePerf@@@Z
 *     ?HandleMouseInterceptWorker@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEAVMouseInputDataEx@1@@Z
 *     ?ProcessInput@Mouse@InputTraceLogging@@SAXPEBURIMDEV@@PEBVMouseInputDataEx@CMouseProcessor@@_N@Z
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 *     ?SynchronizeCursorPosition@RootCursorAsync@CMouseProcessor@@QEAAXXZ
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     isChildPartition
 *     IsMouseIVEnabled
 *     memset
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::SynthesizeMouse(
        LARGE_INTEGER *this,
        struct CMouseProcessor::MouseInputDataEx *a2,
        struct PTPMouseInputData *a3,
        const struct tagUIPI_INFO_INT *a4)
{
  char v8; // di
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  const struct _MOUSE_INPUT_DATA *v12; // r12
  struct MouseInputProcessingState *v13; // r13
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  char v17; // bl
  __int64 UserSessionState; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  LARGE_INTEGER PerformanceCounter; // rax
  _QWORD *v23; // rcx
  _QWORD v24[10]; // [rsp+40h] [rbp-89h] BYREF
  _QWORD v25[2]; // [rsp+90h] [rbp-39h] BYREF
  _OWORD v26[3]; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v27; // [rsp+D0h] [rbp+7h]

  Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
  v8 = 1;
  InputTraceLogging::Mouse::ProcessInput(0LL, a2, 1u);
  v25[1] = 0LL;
  v12 = 0LL;
  v13 = (struct MouseInputProcessingState *)v25;
  v25[0] = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 20352);
  if ( a3 )
  {
    v12 = (const struct _MOUSE_INPUT_DATA *)*((_QWORD *)a3 + 3);
    v13 = a3;
    if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      a4 = (const struct tagUIPI_INFO_INT *)*((_QWORD *)a3 + 5);
    }
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 512)
    && !CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 4)
    && !CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 0x8000)
    && this[4].LowPart == (unsigned int)PsGetCurrentThreadId()
    && (unsigned int)CMouseProcessor::HandleMouseInterceptWorker((CMouseProcessor *)this, (__int64 *)a2) == 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v17,
        *(void **)(UserSessionState + 70512),
        4u,
        6u,
        0x11u,
        (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
    }
  }
  else
  {
    if ( IsMouseIVEnabled(v15, v14, v16) && isChildPartition(v20, v19, v21) )
    {
      CMouseProcessor::RootCursorAsync::SynchronizeCursorPosition((CMouseProcessor::RootCursorAsync *)&this[572]);
    }
    memset(v24, 0, sizeof(v24));
    LODWORD(v24[9]) = 3;
    v27 = 3LL;
    HIDWORD(v27) = *((unsigned __int16 *)a2 + 2);
    memset(v26, 0, sizeof(v26));
    if ( a3 && *((_QWORD *)a3 + 2) )
    {
      LODWORD(v24[9]) = 1;
      LODWORD(v27) = 1;
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v23 = (_QWORD *)*((_QWORD *)a3 + 2);
      v24[7] = PerformanceCounter.QuadPart;
      v24[0] = *v23;
      v24[1] = v23[1];
      v24[2] = v23[2];
      v24[3] = v23[3];
      v24[4] = v23[4];
      v24[5] = v23[5];
      v24[6] = v23[6];
    }
    CMouseProcessor::ProcessMouseInputData((CMouseProcessor *)this, a2, v13, (struct _MousePacketPerf *)v26, v12, a4);
    v24[8] = KeQueryPerformanceCounter(0LL).QuadPart;
    W32AcquirePushLockExclusiveEx((PULONG_PTR)&this[520].QuadPart);
    MousePerfSummary::CollectMousePerfTelemetry(this + 442, (const struct _MousePerf *)v24);
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)&this[520]);
  }
}
