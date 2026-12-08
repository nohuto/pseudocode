/*
 * XREFs of UserKSTInitialize
 * Callers:
 *     NtKSTInitialize
 * Callees:
 *     ?ActivateInputProcessing@CInputThreadBase@@QEAA_NXZ
 *     ?ActivateKSTInputProcessing@KST@InputTraceLogging@@SAXXZ
 *     ?CreateInstance@IOCPDispatcher@@SAJPEAPEAV1@@Z
 *     ?DeclareThreadAsInput@CInputThreadBase@@QEAA_NXZ
 *     ?DeclareThreadAsKST@KST@InputTraceLogging@@SAXXZ
 *     ?DestroyEventHandles@CKernelSensorThread@@QEAAXXZ
 *     ?HandleTSRequest@CBaseInput@@QEAAXW4InputTSRequest@@@Z
 *     ?InitializeEventHandles@CKernelSensorThread@@QEAAJPEAX0@Z
 *     ?RegisterThreadDispatcherObject@IOCPDispatcher@@QEAAJPEAX@Z
 *     ?RegisterThreadDispatcherObjectWithCallback@IOCPDispatcher@@QEAAJPEAXP6AX0@Z0@Z
 *     ?ShouldKSTInitializeHidSensor@@YA_NXZ
 *     ?UserKSTInitialize@KST@InputTraceLogging@@SAXXZ
 *     ActivateKSTInputProcessingHelper
 *     Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline
 *     IsRemoteConnection
 *     KSTIOCPDispatcher_Destroy
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PerfomInitialReadInputExplicitly
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall UserKSTInitialize(void *a1, void *a2)
{
  unsigned int v4; // edi
  char v5; // bp
  char v6; // dl
  char v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // bl
  char v14; // si
  __int64 v15; // rax
  char v16; // dl
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  bool v24; // si
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  void *v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rax
  int v34; // esi
  __int64 v35; // rcx
  void *v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rcx
  void *v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rcx
  void *v44; // rbx
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rcx
  void *v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rax
  __int64 v51; // rcx
  void *v52; // rbx
  __int64 v53; // rdx
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rcx
  void *v58; // rbx
  __int64 v59; // rdx
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rcx
  void *v64; // rbx
  __int64 v65; // rdx
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rcx
  void *v70; // rbx
  __int64 v71; // rdx
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rcx
  void *v76; // rbx
  __int64 v77; // rdx
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // r8
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rdx
  char v90; // bl
  char v91; // r14
  __int64 v92; // rax
  char v93; // dl

  v4 = 0;
  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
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
      2u,
      0xAu,
      &WPP_64e157b13eeb33e90489dd52871b6eec_Traceguids);
  }
  InputTraceLogging::KST::UserKSTInitialize();
  InputTraceLogging::KST::DeclareThreadAsKST();
  UserSessionState = W32GetUserSessionState(v9, v8);
  if ( !CInputThreadBase::DeclareThreadAsInput(*(CInputThreadBase **)(UserSessionState + 3096)) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v13 = 0;
    }
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(v15 + 70512),
        2u,
        2u,
        0xBu,
        &WPP_64e157b13eeb33e90489dd52871b6eec_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v5 = 0;
    }
    if ( v16 || v5 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v5,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        2u,
        0xCu,
        &WPP_64e157b13eeb33e90489dd52871b6eec_Traceguids);
    }
    return 0LL;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v12, v11) + 20392) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 50);
  }
  v20 = W32GetUserSessionState(v19, v18);
  if ( (int)CKernelSensorThread::InitializeEventHandles(*(CKernelSensorThread **)(v20 + 3096), a1, a2) < 0
    || (v23 = W32GetUserSessionState(v22, v21),
        (int)IOCPDispatcher::CreateInstance((struct IOCPDispatcher **)(v23 + 20392)) < 0)
    || !ActivateKSTInputProcessingHelper() )
  {
    v24 = 0;
    goto LABEL_49;
  }
  v24 = 1;
  InputTraceLogging::KST::ActivateKSTInputProcessing();
  v27 = W32GetUserSessionState(v26, v25);
  CInputThreadBase::ActivateInputProcessing(*(CInputThreadBase **)(v27 + 3096));
  if ( (unsigned int)Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline() )
  {
    v30 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 3096);
    v31 = *(void **)(v30 + 48);
    v33 = W32GetUserSessionState(v30, v32);
    v34 = IOCPDispatcher::RegisterThreadDispatcherObject(*(IOCPDispatcher **)(v33 + 20392), v31);
    if ( v34 >= 0 )
    {
      v35 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 3096);
      v36 = *(void **)(v35 + 56);
      v38 = W32GetUserSessionState(v35, v37);
      v34 = IOCPDispatcher::RegisterThreadDispatcherObject(*(IOCPDispatcher **)(v38 + 20392), v36);
      if ( v34 >= 0 )
      {
        v39 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 3096);
        v40 = *(void **)(v39 + 64);
        v42 = W32GetUserSessionState(v39, v41);
        v34 = IOCPDispatcher::RegisterThreadDispatcherObjectWithCallback(
                *(IOCPDispatcher **)(v42 + 20392),
                v40,
                (void (*)(void *))lambda_f1dbf5b859cb21575d425ff426ee0110_::_lambda_invoker_cdecl_,
                0LL);
        if ( v34 >= 0 )
        {
          v43 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 3096);
          v44 = *(void **)(v43 + 72);
          v46 = W32GetUserSessionState(v43, v45);
          v34 = IOCPDispatcher::RegisterThreadDispatcherObjectWithCallback(
                  *(IOCPDispatcher **)(v46 + 20392),
                  v44,
                  (void (*)(void *))lambda_b25d21656dc2463c654c6dd90cfb67a0_::_lambda_invoker_cdecl_,
                  0LL);
          if ( v34 >= 0 )
          {
            v47 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 3096);
            v48 = *(void **)(v47 + 80);
            v50 = W32GetUserSessionState(v47, v49);
            v34 = IOCPDispatcher::RegisterThreadDispatcherObjectWithCallback(
                    *(IOCPDispatcher **)(v50 + 20392),
                    v48,
                    (void (*)(void *))lambda_c816b0a8aa1c5c628adcc94c90280257_::_lambda_invoker_cdecl_,
                    0LL);
          }
        }
      }
    }
    v24 = v34 >= 0;
    if ( v24 )
    {
      goto LABEL_44;
    }
LABEL_49:
    KSTIOCPDispatcher_Destroy(v22, v21);
    v88 = W32GetUserSessionState(v87, v86);
    CKernelSensorThread::DestroyEventHandles(*(CKernelSensorThread **)(v88 + 3096));
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v90 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v90 = 0;
    }
    v91 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v90 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v92 = W32GetUserSessionState(WPP_GLOBAL_Control, v89);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v90,
        v91,
        *(void **)(v92 + 70512),
        2u,
        2u,
        0xDu,
        &WPP_64e157b13eeb33e90489dd52871b6eec_Traceguids);
    }
    goto LABEL_56;
  }
  v51 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 3096);
  v52 = *(void **)(v51 + 48);
  v54 = W32GetUserSessionState(v51, v53);
  IOCPDispatcher::RegisterThreadDispatcherObject(*(IOCPDispatcher **)(v54 + 20392), v52);
  v57 = *(_QWORD *)(W32GetUserSessionState(v56, v55) + 3096);
  v58 = *(void **)(v57 + 56);
  v60 = W32GetUserSessionState(v57, v59);
  IOCPDispatcher::RegisterThreadDispatcherObject(*(IOCPDispatcher **)(v60 + 20392), v58);
  v63 = *(_QWORD *)(W32GetUserSessionState(v62, v61) + 3096);
  v64 = *(void **)(v63 + 64);
  v66 = W32GetUserSessionState(v63, v65);
  IOCPDispatcher::RegisterThreadDispatcherObjectWithCallback(
    *(IOCPDispatcher **)(v66 + 20392),
    v64,
    (void (*)(void *))lambda_f1dbf5b859cb21575d425ff426ee0110_::_lambda_invoker_cdecl_,
    0LL);
  v69 = *(_QWORD *)(W32GetUserSessionState(v68, v67) + 3096);
  v70 = *(void **)(v69 + 72);
  v72 = W32GetUserSessionState(v69, v71);
  IOCPDispatcher::RegisterThreadDispatcherObjectWithCallback(
    *(IOCPDispatcher **)(v72 + 20392),
    v70,
    (void (*)(void *))lambda_b25d21656dc2463c654c6dd90cfb67a0_::_lambda_invoker_cdecl_,
    0LL);
  v75 = *(_QWORD *)(W32GetUserSessionState(v74, v73) + 3096);
  v76 = *(void **)(v75 + 80);
  v78 = W32GetUserSessionState(v75, v77);
  IOCPDispatcher::RegisterThreadDispatcherObjectWithCallback(
    *(IOCPDispatcher **)(v78 + 20392),
    v76,
    (void (*)(void *))lambda_c816b0a8aa1c5c628adcc94c90280257_::_lambda_invoker_cdecl_,
    0LL);
LABEL_44:
  if ( (unsigned int)IsRemoteConnection(v22) )
  {
    v81 = W32GetUserSessionState(v80, v79);
    CBaseInput::HandleTSRequest(*(CBaseInput **)(v81 + 3088), 0LL, v82);
  }
  PerfomInitialReadInputExplicitly(0LL, v79);
  if ( ShouldKSTInitializeHidSensor(v84, v83) )
  {
    PerfomInitialReadInputExplicitly(2LL, v85);
  }
LABEL_56:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v93 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v93 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v5 = 0;
  }
  if ( v93 || v5 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v93,
      v5,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0xEu,
      &WPP_64e157b13eeb33e90489dd52871b6eec_Traceguids);
  }
  LOBYTE(v4) = v24;
  return v4;
}
