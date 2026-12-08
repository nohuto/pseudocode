/*
 * XREFs of RIMCompletePointerDeviceFrame
 * Callers:
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimCreateAndProcessPointerDeviceButtonOnlyFrame
 *     rimDoProcessAnyPointerDeviceInput
 *     rimEndAllActiveContactsWorker
 *     rimEndPointerDeviceStaleContacts
 *     RIMSuppressAllActiveContacts
 * Callees:
 *     ?CompleteFrame@RIM@InputTraceLogging@@SAXPEBURIMDEV@@PEBURIMCOMPLETEFRAME@@W4InputTracing_RimCompletionReason@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimCountContactsToDeliverWithFrame
 *     rimFindAndReclaimHoldingFrame
 *     rimGetCompleteFrameAndReleaseHoldingFrame
 *     rimIsWakeablePointerFrame
 *     rimProcessCompleteFrame
 *     rimQueueUpdateInputGlolbalsAsyncWorkItem
 *     rimStorePointersInHoldingFrame
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 *     RIMUpdatePrimaryAndFinalizePointerFlags
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DDD
 */

__int64 __fastcall RIMCompletePointerDeviceFrame(struct RawInputManagerObject *a1, __int64 a2, int a3)
{
  char v6; // dl
  char v7; // r8
  __int64 v8; // rdi
  unsigned int v9; // r12d
  __int64 v10; // rax
  unsigned int v11; // r13d
  LONG v12; // r14d
  LARGE_INTEGER *v13; // rdi
  __int64 v14; // rdx
  char v15; // bl
  char v16; // di
  __int64 v17; // rax
  char v18; // dl
  char v19; // r8
  __int64 v21; // rdx
  char v22; // di
  char v23; // si
  __int64 UserSessionState; // rax
  __int64 v25; // rdx
  char v26; // di
  char v27; // si
  __int64 v28; // rax
  __int64 v29; // rdx
  char v30; // di
  char v31; // si
  __int64 v32; // rax
  unsigned int v33[18]; // [rsp+60h] [rbp-48h] BYREF
  LARGE_INTEGER *v34; // [rsp+B8h] [rbp+10h] BYREF
  int v35; // [rsp+C8h] [rbp+20h]

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      1u,
      0x34u,
      &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
  }
  v8 = *(_QWORD *)(a2 + 480);
  v9 = 0;
  LODWORD(v34) = 0;
  v33[0] = 0;
  v10 = *(_QWORD *)(v8 + 776);
  if ( v10 && *(_DWORD *)(v10 + 36) )
  {
    v35 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 922);
  }
  rimCountContactsToDeliverWithFrame(v8, v33, &v34);
  v11 = v33[0];
  if ( !v33[0] )
  {
    if ( rimIsWakeablePointerFrame(v8) )
    {
      rimQueueUpdateInputGlolbalsAsyncWorkItem(a1, a2);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v22 = 0;
    }
    v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(UserSessionState + 20504),
        4u,
        1u,
        0x37u,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
    }
    v12 = (int)v34;
    goto LABEL_47;
  }
  RIMUpdatePrimaryAndFinalizePointerFlags((__int64)a1, v8);
  v12 = (int)v34;
  if ( !(unsigned int)rimStorePointersInHoldingFrame((__int64)a1, a2, v11, (int)v34) )
  {
    LODWORD(v34) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 956);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v26 = 0;
    }
    v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(v28 + 20504),
        4u,
        1u,
        0x36u,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
    }
    goto LABEL_47;
  }
  v34 = 0LL;
  if ( !(unsigned int)rimGetCompleteFrameAndReleaseHoldingFrame((__int64)a1, a2, &v34) )
  {
    LODWORD(v34) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 949);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v30 = 0;
    }
    v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        *(void **)(v32 + 20504),
        4u,
        1u,
        0x35u,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
    }
LABEL_47:
    rimFindAndReclaimHoldingFrame((__int64)a1, a2);
    goto LABEL_15;
  }
  v13 = v34;
  v34[24].HighPart = v12;
  if ( (*(_DWORD *)(a2 + 168) & 0x2000) != 0 )
  {
    v13[4] = *(LARGE_INTEGER *)(a2 + 24);
    v13[24].LowPart = 1;
  }
  InputTraceLogging::RIM::CompleteFrame(a2, (__int64)v13, a3);
  rimProcessCompleteFrame((__int64)a1, a2, v13);
  v9 = 1;
LABEL_15:
  RIMUpdatePointerDeviceStateAfterFrameCompleted(a1, a2, v9, 0);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v15 = 0;
  }
  v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
    WPP_RECORDER_AND_TRACE_SF_DDD(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(v17 + 20504),
      4u,
      1u,
      0x38u,
      &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
      v9,
      v12,
      v11);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v18 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v19 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v19 = 0;
  }
  if ( v18 || v19 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v18,
      v19,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      1u,
      0x39u,
      &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
  }
  return v9;
}
