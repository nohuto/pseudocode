/*
 * XREFs of ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callers:
 *     ?ComputeAndDeliverMouseButtons@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ??1EndStreamToken@CMouseProcessor@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?CanAccess@CMouseEvent@CMouseProcessor@@QEBA_NAEBVCInputDest@@@Z
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?DeserializeSourceIdentity@CMouseEvent@CMouseProcessor@@QEBA?AVSourceSecurityIdentity@UIPrivilegeIsolation@@XZ
 *     ?DropButton@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 *     ?GetButtonMessage@CButtonEvent@CMouseProcessor@@QEBAIXZ
 *     ?GetHardwareButton@CButtonEvent@CMouseProcessor@@QEBA?AW4ButtonNumber@@XZ
 *     ?GetMessageWParamInfo@CButtonEvent@CMouseProcessor@@QEBA_KXZ
 *     ?GetPublicExtraInfo@CMouseEvent@CMouseProcessor@@QEBA_KXZ
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetVKey@CButtonEvent@CMouseProcessor@@QEBAEXZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?HandleCapture_BreakHasMouseOwner@CMouseProcessor@@AEAA?AVCInputDest@@AEBV2@AEBVCButtonEvent@1@@Z
 *     ?HandleCapture_MakeNoMouseOwner@CMouseProcessor@@AEAA_NAEBVCInputDest@@AEBVCButtonEvent@1@_JUtagPOINT@@I@Z
 *     ?HandleMake@InertiaEndSuppression@CMouseProcessor@@QEAA?AW4InertiaEndSuppressionResult@2@_K@Z
 *     ?InformUMObservers@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@AEBUtagPOINT@@1@Z
 *     ?IsUMSuppressed@CBaseProcessor@@QEBA_NXZ
 *     ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 *     ?PostRawMouse@CMouseRawInput@CMouseProcessor@@QEAAXPEBUtagINPUTDEST@@W4RawInputPrerequisite@@@Z
 *     ?ProcessButton@Mouse@InputTraceLogging@@SAX_KAEBUtagPOINT@@IPEAUHWND__@@@Z
 *     ?ShouldSkipForegroundActivation@CInputDest@@QEBA_NXZ
 *     ?UpdateForegroundForInput@CMouseProcessor@@AEAA_NPEAVCInputDest@@AEBVCButtonEvent@1@_J@Z
 *     ?UpdateTargetForCapture@Mouse@InputTraceLogging@@SAX_KPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     _anonymous_namespace_::GetRawMouseInputDestination
 *     _anonymous_namespace_::InMouseRawInputMode
 *     ApiSetEditionFinalizeKoreanImeCompStrOnMouseClick
 *     ApiSetEditionGetLogicalPointForMouseCaptureButtonEvent
 *     ApiSetEditionLLMouseButtonHook
 *     ApiSetEditionLLMouseButtonHookWithSourceIdentity
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     isChildPartition
 *     IsPointerPromotedMouseMessage
 *     IsPTPIVEnabled
 *     IsTouchpadDevice
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SendMessageTo
 *     UpdateAsyncKeyState
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::ProcessMouseButton(
        CMouseProcessor *this,
        const struct CMouseProcessor::CButtonEvent *a2)
{
  char v4; // r13
  char v5; // si
  char v6; // bl
  char v7; // di
  __int64 UserSessionState; // rax
  char v9; // bl
  __int64 v10; // rax
  __int64 v11; // rdx
  unsigned int ButtonMessage; // r12d
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // eax
  int v20; // eax
  char v21; // bl
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  char v27; // r9
  char v28; // bl
  __int64 v29; // rax
  struct tagPOINT v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rdx
  char v36; // bl
  __int64 v37; // rax
  HWND WindowHandle; // rax
  int MessageWParamInfo; // eax
  __int64 v40; // rcx
  int v41; // edi
  unsigned int v42; // eax
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rax
  __int128 v46; // xmm6
  int v47; // edi
  unsigned int v48; // eax
  char v49; // bl
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rdx
  __int128 *RawMouseInputDestination; // rax
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int64 v61; // rdx
  __int64 v62; // r8
  struct tagTHREADINFO *ThreadInfo; // rax
  char v64; // r9
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // rdx
  char v68; // bl
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // r8
  char v72; // bl
  __int64 v73; // rax
  __int64 v74; // rdx
  int v75; // edi
  char v76; // bl
  __int64 v77; // rax
  __int64 v78; // r8
  CInputDest *v79; // rax
  __int64 v80; // rdx
  __int64 v81; // r8
  HWND v82; // rax
  __int64 v83; // r8
  __int64 v84; // r9
  struct tagTHREADINFO *v85; // rax
  char v86; // r9
  __int64 v87; // rdx
  __int64 v88; // r8
  __int64 v89; // r8
  __int64 v90; // rcx
  CMouseProcessor *v91; // rcx
  unsigned __int8 v92; // bl
  char v93; // bl
  __int64 v94; // rax
  char v95; // bl
  __int64 v96; // rax
  __int64 PtiFromInputDest; // rax
  __int64 v98; // rdx
  char v99; // bl
  __int64 v100; // rax
  __int64 v101; // rdx
  char v102; // bl
  __int64 v103; // rax
  __int64 v104; // rax
  struct tagPOINT v105; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v106[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v107; // [rsp+68h] [rbp-A0h]
  int v108; // [rsp+6Ch] [rbp-9Ch]
  __int64 v109; // [rsp+70h] [rbp-98h]
  struct tagPOINT v110; // [rsp+78h] [rbp-90h] BYREF
  __int64 v111; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v112[3]; // [rsp+88h] [rbp-80h] BYREF
  _OWORD v113[7]; // [rsp+A0h] [rbp-68h] BYREF
  _OWORD v114[6]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v115; // [rsp+178h] [rbp+70h]
  __int128 v116; // [rsp+198h] [rbp+90h] BYREF
  int v117; // [rsp+1A8h] [rbp+A0h]
  int v118; // [rsp+1ACh] [rbp+A4h]
  int v119; // [rsp+1B0h] [rbp+A8h]
  int v120; // [rsp+1B4h] [rbp+ACh]
  struct tagPOINT v121; // [rsp+1B8h] [rbp+B0h] BYREF
  int v122; // [rsp+1C0h] [rbp+B8h]
  int v123; // [rsp+1C4h] [rbp+BCh]
  int v124; // [rsp+1C8h] [rbp+C0h]
  int v125; // [rsp+1CCh] [rbp+C4h]
  __int64 PublicExtraInfo; // [rsp+1D0h] [rbp+C8h]
  __int128 v127; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 v128; // [rsp+1E8h] [rbp+E0h]
  __int128 v129; // [rsp+1F8h] [rbp+F0h]
  __int128 v130; // [rsp+208h] [rbp+100h]
  __int128 v131; // [rsp+218h] [rbp+110h]
  __int128 v132; // [rsp+228h] [rbp+120h]
  __int128 v133; // [rsp+238h] [rbp+130h]
  _DWORD v134[32]; // [rsp+248h] [rbp+140h] BYREF

  v4 = 0;
  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 32LL);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70512),
      4u,
      6u,
      0x1Cu,
      (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
  }
  v106[0] = this;
  v106[1] = a2;
  LOBYTE(v107) = 0;
  v108 = 0;
  if ( !*((_QWORD *)a2 + 5) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = W32GetUserSessionState(WPP_GLOBAL_Control, 32LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v9,
        *(void **)(v10 + 70512),
        3u,
        6u,
        0x1Du,
        (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
    }
    v11 = 14LL;
LABEL_17:
    InputTraceLogging::Mouse::DropButton(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL), v11);
    goto LABEL_165;
  }
  ButtonMessage = CMouseProcessor::CButtonEvent::GetButtonMessage(a2);
  if ( !IsPTPIVEnabled(v14, v13, v15)
    || !isChildPartition(v17, v16, v18)
    || !IsTouchpadDevice(*(_QWORD *)(*((_QWORD *)a2 + 1) + 8LL), v16) )
  {
    goto LABEL_35;
  }
  v19 = *((_DWORD *)a2 + 8);
  if ( v19 == 1 )
  {
    v20 = CMouseProcessor::InertiaEndSuppression::HandleMake(
            (_BYTE *)this + 4280,
            *(_QWORD *)(*((_QWORD *)a2 + 1) + 104LL));
  }
  else
  {
    if ( v19 != 2 )
    {
      goto LABEL_35;
    }
    if ( *((_BYTE *)this + 4280) )
    {
      *((_BYTE *)this + 4280) = 0;
      v20 = 0;
    }
    else
    {
      v20 = 1;
    }
  }
  if ( v20 )
  {
LABEL_35:
    v24 = *(_DWORD *)(W32GetUserSessionState(v17, v16) + 68148) & 0x80008000;
    if ( (_DWORD)v24 == -2147450880 )
    {
      if ( ButtonMessage == 513 )
      {
        if ( *((_BYTE *)this + 4284) )
        {
          LOBYTE(v25) = 0;
        }
        else
        {
          v24 = *(unsigned int *)(*((_QWORD *)a2 + 1) + 88LL);
          LOBYTE(v25) = 1;
          *((_DWORD *)this + 1072) = v24;
        }
        *((_BYTE *)this + 4284) = v25;
        LODWORD(v25) = (unsigned __int8)v25;
      }
      else
      {
        if ( ButtonMessage != 514 )
        {
          goto LABEL_55;
        }
        v26 = W32GetUserSessionState(v24, v23);
        v27 = *((_BYTE *)this + 4284);
        if ( v27 )
        {
          v24 = *((_QWORD *)a2 + 1);
          if ( (unsigned int)(*(_DWORD *)(v24 + 88) - *((_DWORD *)this + 1072)) <= *(_DWORD *)(v26 + 68240) )
          {
            *((_BYTE *)this + 4284) = 0;
            v27 = 0;
          }
        }
        v25 = v27 == 0;
      }
      if ( !(_DWORD)v25 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v5 = 0;
        }
        v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v23);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            v28,
            *(void **)(v29 + 70512),
            4u,
            6u,
            0x1Fu,
            (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
        }
        v11 = 15LL;
        goto LABEL_17;
      }
    }
LABEL_55:
    v30 = *(struct tagPOINT *)(*(_QWORD *)(W32GetUserSessionState(v24, v23) + 21040) + 4960LL);
    v110 = v30;
    v105 = v30;
    v111 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v32, v31) + 21040) + 4952LL);
    CMouseProcessor::InformUMObservers(this, a2, &v110, &v110);
    if ( (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 0x80u) == 0 && CBaseProcessor::IsUMSuppressed(this, v33, v34) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v5 = 0;
      }
      v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v35);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v36,
          *(void **)(v37 + 70512),
          4u,
          6u,
          0x20u,
          (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
      }
      v11 = 4LL;
      goto LABEL_17;
    }
    CMouseProcessor::MouseHitTest((__int64)this, (struct CInputDest *)v114, &v105, (__int64)&v111, (__int64)a2, 0, 0LL);
    v108 = DWORD1(v114[0]);
    LOBYTE(v107) = 1;
    WindowHandle = CInputDest::GetWindowHandle((CInputDest *)v114);
    InputTraceLogging::Mouse::ProcessButton(
      *(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL),
      (const struct tagPOINT *)(*((_QWORD *)a2 + 1) + 52LL),
      ButtonMessage,
      (__int64)WindowHandle);
    v121 = v30;
    MessageWParamInfo = CMouseProcessor::CButtonEvent::GetMessageWParamInfo(a2);
    v40 = *((_QWORD *)a2 + 1);
    v122 = MessageWParamInfo;
    v123 = *(unsigned __int8 *)(v40 + 128) >> 7;
    v124 = *(_DWORD *)(v40 + 88);
    v125 = 0;
    PublicExtraInfo = CMouseProcessor::CMouseEvent::GetPublicExtraInfo(a2);
    CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)&v127, (struct CInputDest *)v114);
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)&v116);
      v41 = *(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 1;
      v42 = CMouseProcessor::CButtonEvent::GetButtonMessage(a2);
      v43 = ApiSetEditionLLMouseButtonHookWithSourceIdentity(
              (__int64)v114,
              (__int64)&v121,
              v42,
              (__int64)&v116,
              v41 ^ 1u);
    }
    else
    {
      v45 = *((_QWORD *)a2 + 1);
      v46 = *(_OWORD *)(v45 + 172);
      v47 = *(_DWORD *)(v45 + 128) & 1;
      v48 = CMouseProcessor::CButtonEvent::GetButtonMessage(a2);
      v116 = v46;
      v43 = ApiSetEditionLLMouseButtonHook((__int64)v114, (__int64)&v121, v48, &v116, v47 ^ 1u);
    }
    if ( v43 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v5 = 0;
      }
      v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v44);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v49,
          *(void **)(v50 + 70512),
          4u,
          6u,
          0x21u,
          (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
      }
      InputTraceLogging::Mouse::DropButton(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL), 0LL);
      CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)&v127);
      goto LABEL_164;
    }
    CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)&v127);
    CMouseProcessor::CMouseRawInput::PostRawMouse((__int64)this + 4208, 0LL, 3);
    if ( anonymous_namespace_::InMouseRawInputMode(0LL, 1LL, 0LL) )
    {
      RawMouseInputDestination = anonymous_namespace_::GetRawMouseInputDestination(v113);
      v55 = RawMouseInputDestination[1];
      v127 = *RawMouseInputDestination;
      v56 = RawMouseInputDestination[2];
      v128 = v55;
      v57 = RawMouseInputDestination[3];
      v129 = v56;
      v58 = RawMouseInputDestination[4];
      v130 = v57;
      v59 = RawMouseInputDestination[5];
      v131 = v58;
      v60 = RawMouseInputDestination[6];
      v132 = v59;
      v133 = v60;
      CInputDest::CInputDest((CInputDest *)v134, (const struct tagINPUTDEST *)&v127);
      if ( v134[0] )
      {
        CMouseProcessor::CButtonEvent::GetVKey(a2);
        ThreadInfo = CInputDest::GetThreadInfo((CInputDest *)v134);
        LOBYTE(v65) = v64;
        UpdateAsyncKeyState(*((_QWORD *)ThreadInfo + 58), v65, v66);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v5 = 0;
        }
        v68 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v69 = W32GetUserSessionState(WPP_GLOBAL_Control, v67);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            v68,
            *(void **)(v69 + 70512),
            4u,
            6u,
            0x22u,
            (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
        }
        InputTraceLogging::Mouse::DropButton(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL), 18LL);
        CInputDest::~CInputDest((CInputDest *)v134, v70, v71);
        goto LABEL_164;
      }
      CInputDest::~CInputDest((CInputDest *)v134, v61, v62);
    }
    if ( !LODWORD(v114[0]) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v72 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v73 = W32GetUserSessionState(WPP_GLOBAL_Control, v53);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v72,
          *(void **)(v73 + 70512),
          3u,
          6u,
          0x23u,
          (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
      }
      v74 = 13LL;
      goto LABEL_97;
    }
    if ( (unsigned int)IsPointerPromotedMouseMessage(ButtonMessage, (_DWORD *)(*((_QWORD *)a2 + 1) + 120LL)) )
    {
      v4 = 1;
      if ( !CMouseProcessor::CMouseEvent::CanAccess(a2, (const struct CInputDest *)v114) )
      {
        goto LABEL_100;
      }
    }
    v75 = LOWORD(v105.x) | (LOWORD(v105.y) << 16);
    ApiSetEditionFinalizeKoreanImeCompStrOnMouseClick((__int64)v114, *((_DWORD *)a2 + 8) == 2);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 1104, 1, 1) )
    {
      if ( v4 && !CMouseProcessor::CMouseEvent::CanAccess(a2, (CMouseProcessor *)((char *)this + 4296)) )
      {
LABEL_100:
        v74 = 10LL;
        goto LABEL_97;
      }
      v127 = v114[0];
      v129 = v114[2];
      v128 = v114[1];
      v131 = v114[4];
      v130 = v114[3];
      v133 = v115;
      v132 = v114[5];
      if ( *((_DWORD *)a2 + 8) == 1 )
      {
        *((_DWORD *)this + 1073) |= CMouseProcessor::CButtonEvent::GetHardwareButton((__int64)a2);
        CInputDest::operator=((__int64)v114, (__int64)this + 4296, v78);
      }
      else
      {
        v79 = CMouseProcessor::HandleCapture_BreakHasMouseOwner(
                (__int64)this,
                (CInputDest *)v134,
                (CInputDest *)v114,
                (__int64)a2);
        CInputDest::operator=((CInputDest *)v114, v79);
        CInputDest::~CInputDest((CInputDest *)v134, v80, v81);
      }
      v82 = CInputDest::GetWindowHandle((CInputDest *)v114);
      InputTraceLogging::Mouse::UpdateTargetForCapture(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL), v82, v83, v84);
      if ( !LODWORD(v114[0]) )
      {
        LODWORD(v109) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4468);
      }
      ApiSetEditionGetLogicalPointForMouseCaptureButtonEvent(
        (__int64)v114,
        (__int64)&v127,
        *(_QWORD *)&v30,
        *(_QWORD *)&v105,
        (__int64 *)&v105);
      v75 = LOWORD(v105.x) | (LOWORD(v105.y) << 16);
    }
    else if ( *((_DWORD *)a2 + 8) == 1 )
    {
      if ( !CMouseProcessor::HandleCapture_MakeNoMouseOwner(
              this,
              (const struct CInputDest *)v114,
              a2,
              v75,
              v30,
              ButtonMessage) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v5 = 0;
        }
        v76 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v77 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            v76,
            *(void **)(v77 + 70512),
            3u,
            6u,
            0x24u,
            (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
        }
        v74 = 16LL;
        goto LABEL_97;
      }
    }
    else
    {
      *((_DWORD *)this + 1073) &= ~(unsigned int)CMouseProcessor::CButtonEvent::GetHardwareButton((__int64)a2);
    }
    CMouseProcessor::CButtonEvent::GetVKey(a2);
    v85 = CInputDest::GetThreadInfo((CInputDest *)v114);
    LOBYTE(v87) = v86;
    UpdateAsyncKeyState(*((_QWORD *)v85 + 58), v87, v88);
    if ( *((_DWORD *)a2 + 8) == 1 )
    {
      v117 = 4;
      v120 = 0;
      *(_QWORD *)&v116 = v115;
      v90 = *(_QWORD *)(*((_QWORD *)a2 + 1) + 8LL);
      v118 = (__int16)v75;
      *((_QWORD *)&v116 + 1) = v90;
      v119 = SHIWORD(v75);
      SendMessageTo(5LL, &v116, 32LL);
    }
    if ( (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 0x100) != 0
      || CInputDest::ShouldSkipForegroundActivation((CInputDest *)v114) )
    {
      v92 = 1;
    }
    else
    {
      v92 = 0;
      if ( !CMouseProcessor::UpdateForegroundForInput(v91, (struct CInputDest *)v114, a2) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v5 = 0;
        }
        v93 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v94 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            v93,
            *(void **)(v94 + 70512),
            3u,
            6u,
            0x25u,
            (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
        }
        goto LABEL_100;
      }
    }
    if ( LODWORD(v114[0]) )
    {
      if ( !v4
        || (PtiFromInputDest = anonymous_namespace_::GetPtiFromInputDest((__int64)v114, 2LL, v89)) == 0
        || (_InterlockedCompareExchange((volatile signed __int32 *)(PtiFromInputDest + 520), 0, 0) & 1) == 0 )
      {
        if ( !anonymous_namespace_::InMouseRawInputMode((__int64)v114, 1LL, 1LL) )
        {
          v112[0] = v92;
          v112[1] = v75;
          v112[2] = 0LL;
          v104 = CMouseProcessor::CButtonEvent::GetMessageWParamInfo(a2);
          if ( (unsigned int)CMouseProcessor::ForwardInputToISM(
                               (__int64)this,
                               (__int64)v114,
                               a2,
                               (struct CMouseProcessor::InputDeliveryContext *)v112,
                               (__int64 *)&v110,
                               0,
                               ButtonMessage,
                               v104) == 1 )
          {
            CMouseProcessor::DeliverMouseButtonToInputDest(
              this,
              a2,
              (const struct CInputDest *)v114,
              (const struct CMouseProcessor::InputDeliveryContext *)v112);
          }
          goto LABEL_164;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v5 = 0;
        }
        v102 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v103 = W32GetUserSessionState(WPP_GLOBAL_Control, v101);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            v102,
            *(void **)(v103 + 70512),
            3u,
            6u,
            0x28u,
            (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
        }
        v74 = 12LL;
        goto LABEL_97;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v99 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v100 = W32GetUserSessionState(WPP_GLOBAL_Control, v98);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v99,
          *(void **)(v100 + 70512),
          3u,
          6u,
          0x27u,
          (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v95 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v96 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v95,
          *(void **)(v96 + 70512),
          3u,
          6u,
          0x26u,
          (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
      }
    }
    v74 = 17LL;
LABEL_97:
    InputTraceLogging::Mouse::DropButton(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL), v74);
LABEL_164:
    CInputDest::~CInputDest((CInputDest *)v114, v51, v52);
    goto LABEL_165;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v21,
      *(void **)(v22 + 70512),
      4u,
      6u,
      0x1Eu,
      (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
  }
LABEL_165:
  CMouseProcessor::EndStreamToken::~EndStreamToken((CMouseProcessor::EndStreamToken *)v106);
}
