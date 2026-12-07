/*
 * XREFs of ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callers:
 *     ?ComputeAndDeliverMouseWheel@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??1EndStreamToken@CMouseProcessor@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??8CInputDest@@QEBA_NAEBUtagINPUTDEST@@@Z
 *     ?CanAccess@CMouseEvent@CMouseProcessor@@QEBA_NAEBVCInputDest@@@Z
 *     ?DeliverMouseWheelToInputDest@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?DeserializeSourceIdentity@CMouseEvent@CMouseProcessor@@QEBA?AVSourceSecurityIdentity@UIPrivilegeIsolation@@XZ
 *     ?DoesBelongToForeground@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 *     ?DropWheel@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 *     ?GetInputDestFromForegroundFocus@QHelper@@YA?AUtagINPUTDEST@@XZ
 *     ?GetMouseWheelForegroundThread@CMouseProcessor@@CAPEAUtagTHREADINFO@@XZ
 *     ?GetPublicExtraInfo@CMouseEvent@CMouseProcessor@@QEBA_KXZ
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetWheelMessage@CWheelEvent@CMouseProcessor@@QEBAKXZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?HittestWheelRoutingRequested@CMouseProcessor@@AEBA_NXZ
 *     ?InformUMObservers@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@AEBUtagPOINT@@1@Z
 *     ?IsUMSuppressed@CBaseProcessor@@QEBA_NXZ
 *     ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 *     ?OnBackgroundMouseInput@Telemetry@CMouseProcessor@@SAXAEBVCInputDest@@@Z
 *     ?PostRawMouse@CMouseRawInput@CMouseProcessor@@QEAAXPEBUtagINPUTDEST@@W4RawInputPrerequisite@@@Z
 *     ?ProcessWheel@Mouse@InputTraceLogging@@SAX_KAEBUtagPOINT@@IFKPEAUHWND__@@_N@Z
 *     ?RerouteWheel@Mouse@InputTraceLogging@@SAX_K@Z
 *     ?ShouldDeliverWheelEventToInputDest@CMouseProcessor@@AEBA_NAEBVCWheelEvent@1@AEBVCInputDest@@@Z
 *     ?UsingInjectorUIPI@CMouseEvent@CMouseProcessor@@QEBA_NXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::HasThreadRequestedFocusMouseWheelRouting
 *     _anonymous_namespace_::InMouseRawInputMode
 *     _anonymous_namespace_::ResolveApplicationFrameChildThread
 *     APISetEditionGetMouseWheelRoutingMode
 *     ApiSetEditionLLMouseWheelHook
 *     ApiSetEditionLLMouseWheelHookWithSourceIdentity
 *     ApiSetEditionPostMouseWheelToForeground
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::ProcessMouseWheel(
        CMouseProcessor *this,
        const struct CMouseProcessor::CWheelEvent *a2)
{
  int v2; // r12d
  char v5; // si
  struct tagPOINT v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  char v11; // r14
  char v12; // bl
  __int64 UserSessionState; // rax
  __int64 v14; // rcx
  char v15; // r14
  unsigned int v16; // ebx
  unsigned int WheelMessage; // eax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int128 v22; // xmm6
  int v23; // ebx
  unsigned int v24; // eax
  char v25; // bl
  char v26; // di
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  CInputDest *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  CMouseProcessor *v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rcx
  struct tagTHREADINFO *ThreadInfo; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  struct tagTHREADINFO *v42; // rbx
  _OWORD *InputDestFromForegroundFocus; // rax
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  char v50; // di
  char v51; // bl
  __int64 v52; // rax
  struct tagTHREADINFO *MouseWheelForegroundThread; // rax
  __int64 v54; // rcx
  __int64 v55; // rdx
  CMouseProcessor *v56; // rcx
  __int64 v57; // rdx
  char v58; // bl
  char v59; // di
  __int64 v60; // rax
  HWND WindowHandle; // rax
  unsigned int v62; // edi
  unsigned __int16 v63; // si
  HWND v64; // rbx
  unsigned int v65; // eax
  __int64 v66; // rdx
  __int64 v67; // rcx
  char v68; // al
  __int64 v69; // rdx
  __int64 v70; // r8
  __int64 v71; // rbx
  int v72; // eax
  __int64 v73; // rdx
  __int64 v74; // rcx
  int v75; // r12d
  __int64 v76; // r15
  char v77; // al
  __int64 v78; // rdi
  __int64 v79; // rsi
  unsigned int v80; // r14d
  __int64 v81; // rbx
  unsigned int v82; // eax
  bool v83[8]; // [rsp+58h] [rbp-B0h] BYREF
  struct tagPOINT v84; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v85; // [rsp+68h] [rbp-A0h]
  _QWORD v86[2]; // [rsp+70h] [rbp-98h] BYREF
  char v87; // [rsp+80h] [rbp-88h]
  int v88; // [rsp+84h] [rbp-84h]
  __int64 v89; // [rsp+88h] [rbp-80h] BYREF
  __int128 v90; // [rsp+90h] [rbp-78h]
  __int64 v91; // [rsp+A0h] [rbp-68h]
  _BYTE *v92; // [rsp+A8h] [rbp-60h]
  struct tagPOINT v93; // [rsp+B0h] [rbp-58h] BYREF
  _OWORD v94[7]; // [rsp+B8h] [rbp-50h] BYREF
  _OWORD v95[7]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v96[20]; // [rsp+198h] [rbp+90h] BYREF
  int v97; // [rsp+1ACh] [rbp+A4h]
  struct tagPOINT v98; // [rsp+1B8h] [rbp+B0h] BYREF
  int v99; // [rsp+1C0h] [rbp+B8h]
  int v100; // [rsp+1C4h] [rbp+BCh]
  int v101; // [rsp+1C8h] [rbp+C0h]
  int v102; // [rsp+1CCh] [rbp+C4h]
  __int64 PublicExtraInfo; // [rsp+1D0h] [rbp+C8h]
  _DWORD v104[28]; // [rsp+1D8h] [rbp+D0h] BYREF
  char v105; // [rsp+248h] [rbp+140h]
  _BYTE v106[128]; // [rsp+258h] [rbp+150h] BYREF

  v2 = 0;
  *(_DWORD *)&v83[4] = 0;
  v86[0] = this;
  v5 = 0;
  v86[1] = a2;
  v87 = 0;
  v88 = 0;
  v6 = *(struct tagPOINT *)(*(_QWORD *)(W32GetUserSessionState(this, a2) + 21040) + 4960LL);
  v7 = *((_QWORD *)a2 + 1);
  v93 = v6;
  if ( (*(_DWORD *)(v7 + 128) & 0x200) != 0 )
  {
    v6 = *(struct tagPOINT *)(v7 + 52);
  }
  v84 = v6;
  v85 = (LOWORD(v6.y) << 16) | LOWORD(v6.x);
  memset(v104, 0, sizeof(v104));
  v105 = 0;
  CMouseProcessor::InformUMObservers(this, a2, &v84, &v84);
  if ( (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 0x80u) == 0 && CBaseProcessor::IsUMSuppressed(this, v8, v9) )
  {
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 70512),
        4u,
        6u,
        0x2Du,
        (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
    }
    goto LABEL_83;
  }
  v14 = *((_QWORD *)a2 + 1);
  v99 = *((unsigned __int16 *)a2 + 16) << 16;
  v98 = v6;
  v100 = *(unsigned __int8 *)(v14 + 128) >> 7;
  v101 = *(_DWORD *)(v14 + 88);
  v102 = 0;
  PublicExtraInfo = CMouseProcessor::CMouseEvent::GetPublicExtraInfo(a2);
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)v96);
    v15 = 1;
    v16 = (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 1) == 0;
    WheelMessage = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
    v18 = ApiSetEditionLLMouseWheelHookWithSourceIdentity((__int64)&v98, WheelMessage, (__int64)v96, v16);
  }
  else
  {
    v21 = *((_QWORD *)a2 + 1);
    v15 = 1;
    v22 = *(_OWORD *)(v21 + 172);
    v23 = *(_DWORD *)(v21 + 128) & 1;
    v24 = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
    *(_OWORD *)v96 = v22;
    v18 = ApiSetEditionLLMouseWheelHook((__int64)&v98, v24, (__int128 *)v96, v23 ^ 1u);
  }
  if ( v18 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v25 = 0;
    }
    v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(v27 + 70512),
        4u,
        6u,
        0x2Eu,
        (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
    }
    goto LABEL_83;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v20, v19) + 20056) )
  {
    v29 = *(unsigned int *)(*((_QWORD *)a2 + 1) + 128LL);
    if ( (v29 & 8) == 0 )
    {
      v29 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 20768);
      if ( (*(_DWORD *)(v29 + 8) & 2) == 0 )
      {
        CMouseProcessor::CMouseRawInput::PostRawMouse((__int64)this + 4208, 0LL, 0);
      }
    }
  }
  v83[0] = 0;
  *(_DWORD *)&v83[4] = 0;
  if ( *((_DWORD *)a2 + 6)
    || (v29 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 20768), (*(_DWORD *)(v29 + 8) & 2) != 0) )
  {
    *(_QWORD *)v96 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v29, v28) + 21040) + 4952LL);
    v30 = CMouseProcessor::MouseHitTest(
            (__int64)this,
            (struct CInputDest *)v106,
            &v93,
            (__int64)v96,
            (__int64)a2,
            0,
            (LONG *)&v83[4]);
    CInputDest::operator=((CInputDest *)v104, v30);
    CInputDest::~CInputDest((CInputDest *)v106, v31, v32);
    v88 = v104[1];
    v87 = 1;
    v83[0] = CMouseProcessor::ShouldDeliverWheelEventToInputDest(v33, a2, (const struct CInputDest *)v104);
    if ( v83[0] )
    {
      if ( !CInputDest::DoesBelongToForeground((__int64)v104, 0LL, v34) )
      {
        CMouseProcessor::Telemetry::OnBackgroundMouseInput((const struct CInputDest *)v104, v35, v36);
      }
      v37 = *((_QWORD *)a2 + 1);
      if ( (*(_DWORD *)(v37 + 128) & 8) != 0
        && (*(_DWORD *)(v37 + 124) == 1 || CMouseProcessor::CMouseEvent::CanAccess(a2, (const struct CInputDest *)v104)) )
      {
        CMouseProcessor::CMouseRawInput::PostRawMouse((__int64)this + 4208, (__int64)v104, 0);
      }
      ThreadInfo = CInputDest::GetThreadInfo((CInputDest *)v104);
      v42 = ThreadInfo;
      if ( !ThreadInfo )
      {
        goto LABEL_42;
      }
      if ( !anonymous_namespace_::HasThreadRequestedFocusMouseWheelRouting((__int64)ThreadInfo) )
      {
        goto LABEL_42;
      }
      InputDestFromForegroundFocus = QHelper::GetInputDestFromForegroundFocus(v95);
      v44 = InputDestFromForegroundFocus[1];
      v94[0] = *InputDestFromForegroundFocus;
      v45 = InputDestFromForegroundFocus[2];
      v94[1] = v44;
      v46 = InputDestFromForegroundFocus[3];
      v94[2] = v45;
      v47 = InputDestFromForegroundFocus[4];
      v94[3] = v46;
      v48 = InputDestFromForegroundFocus[5];
      v94[4] = v47;
      v49 = InputDestFromForegroundFocus[6];
      v94[5] = v48;
      v94[6] = v49;
      CInputDest::CInputDest((CInputDest *)v106, (const struct tagINPUTDEST *)v94);
      v5 = 1;
      v50 = 1;
      if ( CInputDest::operator==((__int64)v104, (__int64)v106) )
      {
LABEL_42:
        v50 = 0;
      }
      if ( (v5 & 1) != 0 )
      {
        CInputDest::~CInputDest((CInputDest *)v106, v39, v41);
      }
      if ( v50 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v15 = 0;
        }
        v51 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v52 = W32GetUserSessionState(WPP_GLOBAL_Control, v39);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v15,
            v51,
            *(void **)(v52 + 70512),
            4u,
            6u,
            0x2Fu,
            (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
        }
        goto LABEL_83;
      }
      MouseWheelForegroundThread = CMouseProcessor::GetMouseWheelForegroundThread(v40, v39);
      if ( MouseWheelForegroundThread )
      {
        v54 = *(_QWORD *)(anonymous_namespace_::ResolveApplicationFrameChildThread((__int64)MouseWheelForegroundThread)
                        + 456);
        if ( *((_QWORD *)v42 + 57) != v54
          && !(unsigned int)APISetEditionGetMouseWheelRoutingMode(v54)
          && CMouseProcessor::HittestWheelRoutingRequested(v56, v55) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
            || (v58 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v58 = 0;
          }
          v59 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v58 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v60 = W32GetUserSessionState(WPP_GLOBAL_Control, v57);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v58,
              v59,
              *(void **)(v60 + 70512),
              4u,
              6u,
              0x30u,
              (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
          }
          InputTraceLogging::Mouse::RerouteWheel();
          v83[0] = 0;
        }
      }
    }
  }
  WindowHandle = CInputDest::GetWindowHandle((CInputDest *)v104);
  v62 = *((_DWORD *)a2 + 6);
  v63 = *((_WORD *)a2 + 16);
  v64 = WindowHandle;
  v65 = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
  InputTraceLogging::Mouse::ProcessWheel(
    *(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL),
    (const struct tagPOINT *)(*((_QWORD *)a2 + 1) + 52LL),
    v65,
    v63,
    v62,
    v64,
    v83[0]);
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)v96);
    if ( !v96[12] )
    {
      v67 = 2LL;
      if ( (unsigned int)(*(_DWORD *)&v96[16] - 1) <= 2 )
      {
        v2 = 2;
      }
    }
  }
  else
  {
    v68 = CMouseProcessor::CMouseEvent::UsingInjectorUIPI(a2);
    v67 = 2LL;
    if ( v68 )
    {
      v2 = 2;
    }
  }
  if ( v83[0] )
  {
    if ( !anonymous_namespace_::InMouseRawInputMode((__int64)v104, 1LL, 1LL) )
    {
      *(_QWORD *)&v96[12] = 0LL;
      v97 = 0;
      v71 = (unsigned __int64)*((unsigned __int16 *)a2 + 16) << 16;
      *(_QWORD *)v96 = v85;
      *(_DWORD *)&v96[8] = v2;
      v72 = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
      if ( (unsigned int)CMouseProcessor::ForwardInputToISM(
                           (__int64)this,
                           (__int64)v104,
                           a2,
                           (struct CMouseProcessor::InputDeliveryContext *)v96,
                           (__int64 *)&v84,
                           *(int *)&v83[4],
                           v72,
                           v71) == 1 )
      {
        CMouseProcessor::DeliverMouseWheelToInputDest(
          this,
          a2,
          (const struct CInputDest *)v104,
          (const struct CMouseProcessor::InputDeliveryContext *)v96);
      }
    }
  }
  else
  {
    if ( !*(_QWORD *)(W32GetUserSessionState(v67, v66) + 20056)
      || anonymous_namespace_::InMouseRawInputMode(0LL, 1LL, 1LL) )
    {
      W32GetUserSessionState(v74, v73);
LABEL_83:
      InputTraceLogging::Mouse::DropWheel(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL));
      goto LABEL_84;
    }
    v75 = v2 | 0x20;
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)v96);
      v76 = *((_QWORD *)a2 + 1);
      v89 = v76;
      v90 = 0LL;
      v91 = *(_QWORD *)(v76 + 112);
      v92 = v96;
    }
    else
    {
      v76 = *((_QWORD *)a2 + 1);
      *(_QWORD *)v96 = *(_QWORD *)(v76 + 172);
      *(_DWORD *)&v96[8] = *(_DWORD *)(v76 + 180);
      v89 = v76;
      v77 = CMouseProcessor::CMouseEvent::UsingInjectorUIPI(a2);
      *((_QWORD *)&v90 + 1) = 0LL;
      *(_QWORD *)&v90 = (unsigned __int64)v96 & -(__int64)(v77 != 0);
      v91 = *(_QWORD *)(v76 + 112);
      v92 = 0LL;
    }
    v78 = *(unsigned int *)(v76 + 40);
    v79 = *(_QWORD *)(v76 + 96);
    v80 = *(_DWORD *)(v76 + 88);
    v81 = *((unsigned __int16 *)a2 + 16) << 16;
    v82 = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
    ApiSetEditionPostMouseWheelToForeground(v82, v81, v85, v80, v79, v78, v75, (__int64 *)(v76 + 120), (__int64)&v89);
  }
LABEL_84:
  CInputDest::~CInputDest((CInputDest *)v104, v69, v70);
  CMouseProcessor::EndStreamToken::~EndStreamToken((CMouseProcessor::EndStreamToken *)v86);
}
