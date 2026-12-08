/*
 * XREFs of xxxSendTransformableMessageTimeout
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDisplayChangedHandler@CallShell@@YA_NPEAU_SYNC_DISPLAY_CHANGE_DATA@@@Z
 *     ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxGetRenderData@@YAPEAXPEAUtagWINDOWSTATION@@I@Z
 *     ?xxxImmUnloadLayout@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?xxxInterceptSetWindowPos@WindowActions@@YAXPEAUtagSMWP@@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxNextWindow@@YAXPEAUtagQ@@K@Z
 *     ?xxxQueryDropObject@@YAPEAUtagCURSOR@@PEAUtagWND@@PEAUtagDROPSTRUCT@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSendBSMtoDesktop@@YAHPEAUtagWND@@I_K_JPEAUtagBROADCASTSYSTEMMSGPARAMS@@H@Z
 *     ?xxxSendClipboardMessage@@YAXPEAUtagWINDOWSTATION@@I@Z
 *     ?xxxSendNCHitTest@@YAXPEAUtagWND@@UtagPOINT@@1PEAU2@PEAHPEAUtagPNTRWINDOWHITTTESTARGS@@@Z
 *     ?xxxSendPosMessage@@YAXPEAUtagWND@@IPEAUtagWINDOWPOS@@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 *     ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxWindowHitTest2@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?xxxWindowHitTestFromTargetingProperty@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHW4tagTARGETING_PROPERTY@@UtagRECT@@@Z
 *     ?xxxWrapSendMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 *     xxxBroadcastMessageEx
 *     xxxCreateWindowEx
 *     xxxFlashWindow
 *     xxxHandleNCMouseGuys
 *     xxxHandleWindowPosChanged
 *     xxxMNOpenHierarchy
 *     xxxPerformTargetingWithinPwnd
 *     xxxRealDefWindowProc
 *     xxxScrollWindowEx
 *     xxxSendHelpMessage
 *     xxxSendMessage
 *     xxxSendMessageEx
 *     xxxSendMessageFF
 *     xxxSendMinRectMessages
 *     xxxSendSizeMessage
 *     xxxSetWindowStyle
 *     xxxSysCommand
 *     xxxTranslateAccelerator
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??0xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ??1xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired@@QEAA@XZ
 *     ?IsThreadHung@@YA_NPEBUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ShouldCallWndProcHook@@YA_NPEBUtagTHREADINFO@@IIPEAUtagWND@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     __security_check_cookie
 *     _FreeGestureInfo
 *     _FreeTouchInputInfo
 *     _guard_dispatch_icall
 *     FreeDelayedHooks
 *     IsMiPEnabledForWindow
 *     IsMiPPointerMessage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ValidateDDEConvPair
 *     xxxBroadcastMessageEx
 *     xxxDDETrackSendHook
 *     xxxDefWindowProc
 *     xxxDesktopWndProc
 *     xxxEventWndProc
 *     xxxInterSendMsgEx
 *     xxxMenuWindowProc
 */

unsigned __int64 __fastcall xxxSendTransformableMessageTimeout(
        _SLIST_HEADER **a1,
        __int64 a2,
        unsigned __int64 a3,
        void **a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int64 *a7,
        int a8,
        int a9)
{
  unsigned int v10; // r14d
  unsigned __int64 *v12; // r15
  __int64 *v13; // rdi
  __int64 *v14; // rcx
  unsigned int v15; // r12d
  ULONG_PTR v17; // r12
  _SLIST_HEADER *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 UserSessionState; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 *v26; // rax
  unsigned int v27; // eax
  int v28; // ecx
  __int64 v29; // rdx
  unsigned __int64 v30; // rsi
  size_t BugCheckParameter4; // [rsp+20h] [rbp-128h]
  char v32[8]; // [rsp+50h] [rbp-F8h] BYREF
  struct tagTHREADINFO *v33; // [rsp+58h] [rbp-F0h]
  unsigned __int64 v34; // [rsp+60h] [rbp-E8h]
  unsigned __int64 LowLimit; // [rsp+68h] [rbp-E0h] BYREF
  unsigned __int64 Region; // [rsp+70h] [rbp-D8h]
  __int64 v37[2]; // [rsp+78h] [rbp-D0h] BYREF
  __int128 v38; // [rsp+88h] [rbp-C0h]
  __int128 v39; // [rsp+98h] [rbp-B0h]
  unsigned __int64 HighLimit; // [rsp+A8h] [rbp-A0h] BYREF
  int v41; // [rsp+B0h] [rbp-98h]
  _QWORD v42[2]; // [rsp+B8h] [rbp-90h] BYREF
  _BYTE v43[56]; // [rsp+C8h] [rbp-80h] BYREF

  v34 = a3;
  v10 = a2;
  v12 = a7;
  v42[1] = a1;
  v13 = 0LL;
  LowLimit = 0LL;
  v42[0] = 0LL;
  *(_OWORD *)v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  if ( a7 )
  {
    *a7 = 0LL;
  }
  if ( a1 != (_SLIST_HEADER **)-1LL )
  {
    v17 = 0LL;
    Region = 0LL;
    v18 = 0LL;
    if ( a1 )
    {
      v18 = *a1;
    }
    HIDWORD(v33) = HIDWORD(v18);
    LODWORD(v33) = (unsigned __int16)v18;
    v41 = (unsigned __int16)v18;
    Region = (unsigned __int16)v18;
    v20 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21040);
    if ( (unsigned __int64)(unsigned __int16)v33 >= *(_QWORD *)(v20 + 8)
      || (UserSessionState = W32GetUserSessionState(v20, v19),
          v17 = *(_QWORD *)(UserSessionState + 21056)
              + (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v23, v22) + 21064) * (_DWORD)v33),
          *(_SLIST_HEADER ***)(*(_QWORD *)(W32GetUserSessionState(v25, v24) + 21000) + 40 * Region) != a1)
      || *(_BYTE *)(v17 + 24) != 1 )
    {
      KeBugCheckEx(0x197u, 1uLL, (ULONG_PTR)a1, v17, 1uLL);
    }
    if ( v10 - 992 > 8 )
    {
      if ( IsMiPPointerMessage(v10, v34) && !IsMiPEnabledForWindow((__int64)a1) )
      {
        LODWORD(v33) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1604);
        return 0LL;
      }
    }
    else
    {
      if ( !(unsigned int)xxxDDETrackSendHook((struct tagWND *)a1, v10, v34, (__int64)a4) )
      {
        return 0LL;
      }
      if ( v10 == 992 && guDdeSendTimeout )
      {
        a5 |= 2u;
        a6 = guDdeSendTimeout;
        v26 = v42;
        if ( a7 )
        {
          v26 = a7;
        }
        v12 = v26;
      }
      v27 = (unsigned int)ValidateDDEConvPair(v34, (struct tagWND *)a1);
      v28 = 1;
      if ( !v27 )
      {
        v28 = a8;
      }
      a8 = v28;
    }
    v33 = PtiCurrent();
    if ( v33 == (struct tagTHREADINFO *)a1[2] )
    {
      SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v43);
      if ( ShouldCallWndProcHook(v33, 32, v10, (struct tagWND *)a1) )
      {
        *((_QWORD *)&v38 + 1) = *a1;
        LODWORD(v38) = v10;
        v37[1] = v34;
        v37[0] = (__int64)a4;
        *(_QWORD *)&v39 = 0LL;
        xxxCallHook(0LL, 0LL, (__int64)v37, 4);
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v43);
      FreeDelayedHooks();
      if ( (*((_BYTE *)&a1[5][1].HeaderX64 + 2) & 4) != 0 )
      {
        HighLimit = 0LL;
        LowLimit = 0LL;
        IoGetStackLimits(&LowLimit, &HighLimit);
        if ( (unsigned __int64)&HighLimit - LowLimit < 0x2000 )
        {
          return 0LL;
        }
        Region = a1[5][7].Region;
        if ( Region >= 4 )
        {
          return 0LL;
        }
        xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired::xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired((xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired *)v32);
        v30 = ((__int64 (__fastcall *)(_SLIST_HEADER **, _QWORD, unsigned __int64, void **))(&gServerHandlers)[Region])(
                a1,
                v10,
                v34,
                a4);
        LowLimit = v30;
        xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired::~xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired((xxxLeaveSharedEnterExclusiveLeaveReEnterSharedIfRequired *)v32);
        if ( !v12 )
        {
          return v30;
        }
      }
      else
      {
        xxxSendMessageToClient((struct tagWND *)a1, v10, v34, (__int64)a4, 0LL, 0, (__int64 *)&LowLimit);
        SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v43);
        if ( ShouldCallWndProcHook(v33, 0x2000, v10, (struct tagWND *)a1) )
        {
          v39 = (unsigned __int64)*a1;
          DWORD2(v38) = v10;
          *(_QWORD *)&v38 = v34;
          v37[1] = (__int64)a4;
          v37[0] = LowLimit;
          xxxCallHook(0LL, 0LL, (__int64)v37, 12);
        }
        SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v43);
        FreeDelayedHooks();
        if ( v10 == 576 )
        {
          FreeTouchInputInfo((int)a4);
        }
        else if ( v10 == 281 )
        {
          FreeGestureInfo((int)a4);
        }
        if ( !v12 )
        {
          return LowLimit;
        }
      }
      *v12 = LowLimit;
      return 1LL;
    }
    if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
    {
      return xxxDefWindowProc((HWND)a1, v10, (HWND)v34, (unsigned __int64)a4);
    }
    if ( !v12 )
    {
      goto LABEL_33;
    }
    if ( (a5 & 2) == 0 || !IsThreadHung((const struct tagTHREADINFO *)a1[2], v29) )
    {
      LODWORD(v37[0]) = 2;
      *(_QWORD *)&v39 = __PAIR64__(a6, a5);
      *((_QWORD *)&v39 + 1) = v12;
      v13 = v37;
LABEL_33:
      LODWORD(BugCheckParameter4) = 1;
      return xxxInterSendMsgEx(a1, v10, v34, a4, BugCheckParameter4, a1[2], (__int64)v13, a8, a9);
    }
    return 0LL;
  }
  v14 = 0LL;
  v15 = 0;
  if ( a7 )
  {
    v15 = 4;
    v37[0] = __PAIR64__(a6, a5);
    v37[1] = (__int64)a7;
    v14 = v37;
  }
  return (int)xxxBroadcastMessageEx(0LL, a2, a3, (ULONG_PTR *)a4, v15, (union tagBROADCASTMSG *)v14, a8, 0);
}
