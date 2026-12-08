/*
 * XREFs of xxxRealInternalGetMessage
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     NtUserRealInternalGetMessage
 *     xxxInternalGetMessage
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U2@U?$_tlgWrapperByVal@$01@@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4334AEBU?$_tlgWrapperByVal@$01@@53@Z
 *     ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??0CInpLockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?_HandleShellHandwritingDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?CallDelegateThread@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 *     ?CallShellHandwritingDelegateThread@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 *     ?FlushPostedRawInput@@YAXPEAUtagTHREADINFO@@@Z
 *     ?FreeSavedMessageInfoHandles@@YAXPEAUtagTHREADINFO@@@Z
 *     ?GetMessageW@Delivery@InputTraceLogging@@SAXPEBUtagMSG@@PEBUtagTHREADINFO@@PEAUtagWND@@PEAUtagBWND@@_N@Z
 *     ?HandleProcessSpinning@@YAHXZ
 *     ?HasCoreMessagingWindow@tagTHREADINFO@@QEBA_NXZ
 *     ?HijackHidData@RawInput@InputTraceLogging@@SAXPEAX@Z
 *     ?IsPointerMessageTouchpad@@YAHPEAUtagTHREADINFO@@_KG@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SaveMessageInfoHandle@@YAXPEAUtagTHREADINFO@@PEAUtagMSG@@@Z
 *     ?ShouldReceiveTouchpadMessages@@YA_NPEBUtagTHREADINFO@@PEAUHWND__@@@Z
 *     ?StrugglingInputQueueStop@Mouse@InputTraceLogging@@SAXPEBUtagQ@@@Z
 *     ?TraceLoggingMiPSuppressedForWindow@@YAXQEBUtagWND@@IH@Z
 *     ?TraceLoggingSysQueueLockedRetryFailed@@YAXKK@Z
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?UnblockDeferredInput@@YAXPEAUtagTHREADINFO@@@Z
 *     ?UnlinkHidData@@YAPEAUtagHIDDATA@@PEAUtagTHREADINFO@@PEAU1@PEAPEAPEAU1@@Z
 *     ?WaitMaskIncludesUserInput@@YA_NI@Z
 *     ?WakeSomeoneAfterUnlockingOrUndeferring@@YAXPEAUtagQMSG@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxReadPostMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIH@Z
 *     ?xxxReceiveMessages@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSendPostedMessage@@YAXAEBUtagMSG@@PEAU1@@Z
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     _tlgKeywordOn
 *     CalcWakeMask
 *     DoTimer
 *     Feature_3596856635__private_IsEnabledDeviceUsageNoInline
 *     Feature_MTestAbSh1__private_ReportDeviceUsage
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     IsMiPEnabledForWindow
 *     IsMiPPointerMessage
 *     IsPointerInputMessageWithState
 *     IsShellFrameHangResilient
 *     SetLastNtError
 *     SlowAppThreadInShellFrame
 *     TryDetachShellFrame
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 *     xxxCallCtfHook
 *     xxxCheckPendingPromotePointer
 *     xxxClientCallDefaultInputHandler
 *     xxxClientCallDefWindowProc
 *     xxxClientCallDelegateThread
 *     xxxDoPaint
 *     xxxDoSysExpungeIfNeeded
 *     xxxDrainQueueCompletions
 *     xxxProcessDelegateCapturedPointers
 *     xxxSleepThread2
 *     xxxSleepThreadWithPwnd
 *     zzzCalcStartCursorHide
 *     zzzClearStartGlass
 *     zzzWakeInputIdle
 */

__int64 __fastcall xxxRealInternalGetMessage(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  unsigned int v9; // r13d
  struct tagTHREADINFO *v10; // rsi
  unsigned int v11; // r12d
  struct tagWND *v12; // rax
  unsigned __int64 v13; // r15
  unsigned int v14; // ebx
  __int64 v15; // rdx
  unsigned int v17; // edx
  unsigned int v18; // eax
  unsigned __int64 v19; // rdx
  _QWORD *v20; // r11
  unsigned int v21; // r12d
  __int64 v22; // rcx
  unsigned __int64 v23; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v25; // rbx
  __int64 v26; // rdx
  char v27; // bl
  __int64 v28; // rdx
  __int64 v29; // rdi
  struct tagTHREADINFO *v30; // rcx
  char v31; // r15
  char v32; // r12
  __int64 UserSessionState; // rax
  __int64 v34; // rcx
  unsigned __int32 v35; // eax
  __int16 v36; // bx
  unsigned int v37; // r15d
  int v38; // edi
  __int64 v39; // rcx
  __int64 v40; // rcx
  int v41; // eax
  const struct tagQ *v42; // rcx
  LARGE_INTEGER PerformanceCounter; // r15
  __int64 v44; // rdx
  __int64 v45; // rcx
  LARGE_INTEGER *v46; // rax
  LARGE_INTEGER *v47; // rbx
  LONG HighPart; // ecx
  unsigned __int64 v49; // rax
  ULONG64 v50; // rdi
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rax
  char v54; // r15
  int v55; // ebx
  __int64 v56; // rcx
  struct tagWND *v57; // rdi
  int v58; // eax
  int PostMessage; // eax
  int v60; // ecx
  int v61; // eax
  int v62; // r8d
  int v63; // r9d
  int v64; // ebx
  int v65; // ebx
  char v66; // r12
  __int64 v67; // rdi
  __int64 v68; // rax
  __int64 v69; // r8
  struct tagTHREADINFO *v70; // rax
  int v71; // ebx
  __int64 v72; // rax
  __int64 v73; // rdi
  struct tagTHREADINFO *v74; // r15
  int v75; // eax
  int v76; // eax
  unsigned __int16 v77; // di
  __int64 v78; // rax
  int v79; // edx
  _QWORD *v80; // rcx
  __int64 v81; // r9
  int v82; // ebx
  int v83; // eax
  int v84; // ecx
  BOOL v85; // r15d
  int v86; // eax
  int v87; // eax
  int v88; // r13d
  void *v89; // rdi
  struct tagHIDDATA *v90; // rbx
  __int64 v91; // r12
  struct tagHIDDATA **v92; // r15
  struct tagHIDDATA *v93; // rax
  __int64 v94; // rax
  __int64 v95; // rbx
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rax
  int v99; // eax
  __int64 v100; // rdx
  __int64 v101; // r8
  __int64 v102; // r9
  unsigned int v103; // ebx
  __int64 v104; // rdx
  __int64 v105; // rdx
  __int64 v106; // rax
  PERESOURCE *TouchProcessorLock; // rax
  void *v108; // r8
  const char ***v109; // rcx
  unsigned int v110; // ebx
  __int64 v111; // rdx
  __int64 v112; // rax
  PERESOURCE *v113; // rax
  void *v114; // r8
  char v115; // r12
  char v116; // r15
  int v117; // ebx
  int v118; // edi
  __int64 v119; // rax
  __int64 v120; // rdx
  __int64 v121; // r9
  struct tagTHREADINFO *v122; // rax
  _DWORD *v123; // rdx
  struct tagWND *v124; // rax
  struct tagBWND *v125; // r9
  __int64 v126; // [rsp+28h] [rbp-190h]
  __int64 v127; // [rsp+40h] [rbp-178h]
  __int64 v128; // [rsp+48h] [rbp-170h]
  __int16 v129; // [rsp+70h] [rbp-148h]
  int v130; // [rsp+74h] [rbp-144h]
  unsigned int v131; // [rsp+78h] [rbp-140h]
  unsigned int v132; // [rsp+7Ch] [rbp-13Ch]
  unsigned int v133; // [rsp+80h] [rbp-138h]
  unsigned int v134; // [rsp+84h] [rbp-134h]
  struct tagQMSG *v135; // [rsp+88h] [rbp-130h] BYREF
  int v136; // [rsp+90h] [rbp-128h]
  int v137; // [rsp+94h] [rbp-124h]
  int v138; // [rsp+98h] [rbp-120h] BYREF
  unsigned int v139; // [rsp+9Ch] [rbp-11Ch]
  int v140; // [rsp+A0h] [rbp-118h]
  int v141; // [rsp+A4h] [rbp-114h]
  int v142; // [rsp+A8h] [rbp-110h]
  __int16 QuadPart; // [rsp+ACh] [rbp-10Ch] BYREF
  int v144; // [rsp+B0h] [rbp-108h]
  struct tagWND *v145; // [rsp+B8h] [rbp-100h]
  LONG v146; // [rsp+C0h] [rbp-F8h] BYREF
  LONG v147; // [rsp+C4h] [rbp-F4h] BYREF
  ULONG v148[10]; // [rsp+C8h] [rbp-F0h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+F0h] [rbp-C8h] BYREF
  struct tagHIDDATA **v150; // [rsp+100h] [rbp-B8h] BYREF
  const char **v151; // [rsp+108h] [rbp-B0h] BYREF
  const char **v152; // [rsp+110h] [rbp-A8h] BYREF
  unsigned __int64 v153; // [rsp+118h] [rbp-A0h] BYREF
  unsigned __int64 v154; // [rsp+120h] [rbp-98h] BYREF
  unsigned __int64 v155; // [rsp+128h] [rbp-90h] BYREF
  __int64 v156; // [rsp+130h] [rbp-88h] BYREF
  const char **v157; // [rsp+138h] [rbp-80h] BYREF
  const char **v158; // [rsp+140h] [rbp-78h] BYREF
  const char **v159; // [rsp+148h] [rbp-70h] BYREF
  struct tagMSG v160; // [rsp+150h] [rbp-68h] BYREF
  __int16 LowPart_high; // [rsp+1C8h] [rbp+10h] BYREF
  unsigned int v162; // [rsp+1D0h] [rbp+18h]

  v162 = a3;
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3);
  v138 = 0;
  v140 = 0;
  v136 = 0;
  v137 = 0;
  v9 = 0;
  v10 = PtiCurrent();
  v11 = a6;
  EtwTraceEndAppMessageProcessing(a6);
  if ( ((a2 + 1) & 0xFFFFFFFFFFFEFFFFuLL) == 0 )
  {
    a2 = 1LL;
  }
  if ( a2 < 2 )
  {
    v13 = a2;
    v145 = (struct tagWND *)a2;
    v142 = 0;
  }
  else
  {
    v12 = (struct tagWND *)ValidateHwnd(a2);
    v13 = (unsigned __int64)v12;
    v145 = v12;
    if ( !v12 )
    {
      v14 = 0;
      *(_QWORD *)a1 = 0LL;
      *(_DWORD *)(a1 + 8) = 0;
      EtwTraceBeginAppMessageProcessing(v11, 16LL, a1);
      if ( v11 )
      {
        v14 = -1;
      }
      goto LABEL_7;
    }
    Win32HM_LockIntoThread<0>((__int64)v10, (__int64)v12, BugCheckParameter3);
    v142 = 1;
  }
  ++*(_QWORD *)(*((_QWORD *)v10 + 64) + 8LL);
  v17 = -1;
  if ( a4 )
  {
    v17 = a4;
  }
  v139 = v17;
  _InterlockedExchange(
    (volatile __int32 *)(*((_QWORD *)v10 + 60) + 20LL),
    (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  v18 = CalcWakeMask(v162, v17, WORD1(a5));
  v21 = v18;
  v134 = v18;
  if ( (v18 & 0x1C07) != 0 )
  {
    v19 = (*v20 * (unsigned __int64)SharedUserData.TickCountMultiplier) >> 24;
    *((_DWORD *)v10 + 414) = v19;
  }
  if ( WaitMaskIncludesUserInput(v18, v19) )
  {
    if ( v142 )
    {
      if ( *(struct tagTHREADINFO **)(v13 + 16) != v10 )
      {
        goto LABEL_21;
      }
      v23 = v13;
    }
    else
    {
      if ( a2 )
      {
        goto LABEL_21;
      }
      v23 = 0LL;
    }
    xxxUpdateInputHangInfo(v23, 1LL);
  }
LABEL_21:
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v22);
  v25 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v25 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( (*(_DWORD *)(v25 + 12) & 4) != 0 )
  {
    if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
    {
      zzzClearStartGlass(v25, v26);
    }
    else
    {
      *(_DWORD *)(v25 + 12) &= ~4u;
      zzzCalcStartCursorHide(0LL, 0LL);
    }
  }
  xxxDoSysExpungeIfNeeded((__int64)v10);
  v27 = a5;
  v28 = 1LL;
  v132 = a5 & 1;
  if ( (a5 & 1) != 0
    && (v21 & 0x1CBF) != 0
    && (*((_DWORD *)v10 + 340) & 0x80000) != 0
    && (*(_DWORD *)(*((_QWORD *)v10 + 60) + 8LL) & v21) != 0 )
  {
    TryAttachShellFrame(v10, 1LL);
    v28 = 1LL;
  }
  v29 = *((_QWORD *)v10 + 58);
  if ( *((_QWORD *)v10 + 68) )
  {
LABEL_35:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v31 = 0;
    }
    v28 = (__int64)&WPP_RECORDER_INITIALIZED;
    v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      HIDWORD(v128) = HIDWORD(v10);
      HIDWORD(v127) = HIDWORD(v29);
      WPP_RECORDER_AND_TRACE_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        v31,
        v32,
        *(void **)(UserSessionState + 70528),
        4u,
        v126,
        0x14u,
        (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
      v27 = a5;
    }
    *(_QWORD *)(v29 + 88) = 0LL;
    v30 = 0LL;
    v21 = v134;
LABEL_43:
    if ( v30 == v10 )
    {
      goto LABEL_45;
    }
    goto LABEL_44;
  }
  v30 = *(struct tagTHREADINFO **)(v29 + 88);
  if ( v30 == v10 )
  {
    if ( *(_QWORD *)(v29 + 96) != *((_QWORD *)v10 + 76) )
    {
      goto LABEL_43;
    }
    goto LABEL_35;
  }
LABEL_44:
  **((_DWORD **)v10 + 60) &= ~1u;
LABEL_45:
  *((_WORD *)v10 + 456) = 0;
  v34 = v27 & 2;
  v144 = v27 & 2;
  if ( (v27 & 2) == 0 )
  {
    v144 = v27 & 2;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 0x80000) != 0 )
    {
      v28 = 4294443007LL;
      v35 = _InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 0xFFF7FFFF;
      v34 = *((_QWORD *)v10 + 64);
      *(_DWORD *)(v34 + 28) = v35;
      _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v10 + 60) + 8LL), 0x2000u);
      _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v10 + 60) + 4LL), 0x2000u);
      _InterlockedAnd((volatile signed __int32 *)v10 + 130, 0xFFF7FFFF);
      v144 = v27 & 2;
    }
  }
  v36 = v21 & 0xFFBF;
  v129 = v21 & 0xFFBF;
  v37 = ~(v21 & 0xFFFFFFBF);
  v131 = v37;
  v38 = v21 & 0x1C07;
  v130 = v38;
  while ( 1 )
  {
    v135 = 0LL;
    v39 = *(_QWORD *)(W32GetUserSessionState(v34, v28) + 17952);
    if ( *((_QWORD *)v10 + 61) == v39 )
    {
      *(_QWORD *)(W32GetUserSessionState(v39, v28) + 17952) = 0LL;
      if ( *((_QWORD *)v10 + 61) )
      {
        zzzReattachThreads(2, 0LL, 0LL);
      }
    }
    *((_WORD *)v10 + 456) |= v36 & (unsigned __int16)*(_DWORD *)(*((_QWORD *)v10 + 60) + 4LL);
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)v10 + 60) + 4LL), v37);
    if ( ((unsigned __int8)v21 & *(_BYTE *)(*((_QWORD *)v10 + 60) + 8LL) & 0x40) != 0 )
    {
      xxxReceiveMessages(v10);
    }
    else if ( (*(_DWORD *)(*((_QWORD *)v10 + 60) + 8LL) & 0x40) != 0 )
    {
      v9 |= 0x80u;
      goto LABEL_77;
    }
    if ( v38 != 0 && (v21 & 0x40) != 0 )
    {
      xxxProcessDelegateCapturedPointers((__int64)v10, (struct tagWND *)v28);
    }
    if ( tagTHREADINFO::HasCoreMessagingWindow(v10) && (v21 & 8) != 0 )
    {
      xxxDrainQueueCompletions((void *)0x80000000LL, v28);
    }
    v40 = *((_QWORD *)v10 + 58);
    v41 = *(_DWORD *)(v40 + 556);
    if ( (v41 & 0x1000) != 0 && !*(_DWORD *)(v40 + 56) && (v41 & 0x20) == 0 )
    {
      *(_DWORD *)(v40 + 556) = v41 & 0xFFFFEFFF;
      if ( !(unsigned int)Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline() )
      {
        v42 = (const struct tagQ *)*((_QWORD *)v10 + 58);
        if ( *((_WORD *)v42 + 326) > 1u )
        {
          InputTraceLogging::Mouse::StrugglingInputQueueStop(v42);
          if ( dword_1403B0AF8 )
          {
            if ( tlgKeywordOn((__int64)&dword_1403B0AF8, 0x400000000000LL) )
            {
              PerformanceCounter = KeQueryPerformanceCounter(0LL);
              v46 = (LARGE_INTEGER *)W32GetUserSessionState(v45, v44);
              v47 = v46;
              HighPart = v46[8818].HighPart;
              if ( !HighPart )
              {
                v46[8819] = PerformanceCounter;
              }
              v46[8818].HighPart = HighPart + 1;
              v49 = PerformanceCounter.QuadPart - *(_QWORD *)(*((_QWORD *)v10 + 58) + 656LL);
              v47[8820].QuadPart += v49;
              if ( v49 > v47[8821].QuadPart )
              {
                v47[8821].QuadPart = v49;
                v47[8822].LowPart = *(_DWORD *)(*((_QWORD *)v10 + 57) + 56LL);
                v47[8822].HighPart = *(_DWORD *)(*((_QWORD *)v10 + 58) + 648LL);
                LOWORD(v47[8823].LowPart) = *(_WORD *)(*((_QWORD *)v10 + 58) + 654LL);
                HIWORD(v47[8823].u.LowPart) = *(_WORD *)(*((_QWORD *)v10 + 58) + 652LL);
              }
              v50 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
              if ( (unsigned int)(v50 - v47[8818].LowPart) >= 0xEA60 )
              {
                if ( (unsigned int)dword_1403B0AF8 > 5 && tlgKeywordOn((__int64)&dword_1403B0AF8, 0x400000000000LL) )
                {
                  v153 = (unsigned __int64)(1000 * v47[8821].QuadPart) / gliQpcFreq;
                  LowPart_high = HIWORD(v47[8823].u.LowPart);
                  QuadPart = v47[8823].QuadPart;
                  v146 = v47[8822].HighPart;
                  v154 = (unsigned __int64)(1000 * v47[8820].QuadPart) / gliQpcFreq;
                  v155 = (unsigned __int64)(1000 * (PerformanceCounter.QuadPart - v47[8819].QuadPart)) / gliQpcFreq;
                  v147 = v47[8818].HighPart;
                  v148[0] = v47[8822].LowPart;
                  v156 = 0x1000000LL;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>>(
                    gliQpcFreq,
                    byte_14037A5F0,
                    v51,
                    v52,
                    (__int64)&v156,
                    (__int64)v148,
                    (__int64)&v147,
                    (__int64)&v155,
                    (__int64)&v154,
                    (__int64)&v146,
                    (__int64)&QuadPart,
                    (__int64)&LowPart_high,
                    (__int64)&v153);
                }
                v47[8818].LowPart = v50;
                v47[8821].QuadPart = 0LL;
                v47[8818].HighPart = 0;
                v47[8820].QuadPart = 0LL;
              }
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(*((_QWORD *)v10 + 60) + 8LL) & v21) == 0 )
    {
      v9 |= 0x100u;
      goto LABEL_77;
    }
    v55 = *(_DWORD *)(*((_QWORD *)v10 + 60) + 8LL);
    v56 = *((_QWORD *)v10 + 58);
    if ( *(struct tagTHREADINFO **)(v56 + 88) != v10 || (*(_DWORD *)(v56 + 556) & 0x400) == 0 )
    {
      goto LABEL_92;
    }
    EtwTraceInputQueueNoRemoveLocker();
    if ( ((unsigned __int16)v55 & (unsigned __int16)v21 & 0x3C07) == 0 )
    {
      if ( (v55 & 0x2000) != 0 )
      {
        v9 |= 0x200u;
        goto LABEL_77;
      }
LABEL_92:
      v57 = v145;
      goto LABEL_93;
    }
    v57 = v145;
    v58 = xxxScanSysQueue(
            (ULONG_PTR)v10,
            (struct tagMSG *)a1,
            (__int64)v145,
            v162,
            v139,
            a5,
            (unsigned __int16)v55 & (unsigned __int16)v21 & 0x3C07,
            &v135);
    if ( v58 == 1 )
    {
      v9 |= 2u;
      goto LABEL_172;
    }
    if ( !v58 )
    {
      UnblockDeferredInput(v10);
    }
LABEL_93:
    if ( ((unsigned __int8)v55 & (unsigned __int8)v21 & 8) == 0 )
    {
      goto LABEL_105;
    }
    PostMessage = xxxReadPostMessage(v10, (struct tagMSG *)a1, v57, v162, v139, v132);
    v60 = 0;
    if ( PostMessage )
    {
      break;
    }
    if ( (v57 || v162 <= v139 && v139 >= 0x200 && v162 <= 0x20E && (v162 || v139 != -1) && v162 > 0x60)
      && (*((_DWORD *)v10 + 340) & 0x20000000) != 0 )
    {
      memset(&v160, 0, sizeof(v160));
      if ( (unsigned int)xxxReadPostMessage(v10, &v160, 0LL, 0x60u, 0x60u, 1u) )
      {
        xxxSendPostedMessage(&v160, &v160);
      }
    }
LABEL_105:
    if ( v57 == (struct tagWND *)1 )
    {
      v9 |= 0x400u;
      goto LABEL_77;
    }
    if ( ((unsigned __int16)v55 & (unsigned __int16)v21 & 0x3C07) != 0 )
    {
      v61 = xxxScanSysQueue(
              (ULONG_PTR)v10,
              (struct tagMSG *)a1,
              (__int64)v57,
              v162,
              v139,
              a5,
              (unsigned __int16)v55 & (unsigned __int16)v21 & 0x3C07,
              &v135);
      if ( v61 == 2 )
      {
        if ( (unsigned int)IsShellFrameHangResilient((__int64)v10)
          && ((unsigned __int8)v55 & (unsigned __int8)v21 & 1) != 0
          && a6 )
        {
          v62 = v140;
          if ( v140 )
          {
            v64 = v137;
            v63 = v136;
          }
          else
          {
            v63 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
            v136 = v63;
            v62 = v63;
            v140 = v63;
            v64 = 0;
            v137 = 0;
          }
          v28 = (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - v62;
          if ( (unsigned int)v28 < 0xFA )
          {
            xxxSleepThread2(v21, 0xAu, 1, 0, (enum SLEEP_STATUS *)&v138);
            v137 = v64 + 1;
            goto LABEL_237;
          }
          if ( v63 == v62 )
          {
            TraceLoggingSysQueueLockedRetryFailed();
            v136 = 0;
          }
        }
      }
      else
      {
        v136 = 0;
        v137 = 0;
        v140 = 0;
        if ( v61 == 1 )
        {
          v9 |= 2u;
LABEL_172:
          v77 = 0;
          goto LABEL_173;
        }
      }
    }
    else if ( (v55 & 0x2000) != 0 )
    {
      v9 |= 0x800u;
      goto LABEL_77;
    }
    if ( ((unsigned __int8)v21 & *(_BYTE *)(*((_QWORD *)v10 + 60) + 8LL) & 0x40) != 0 )
    {
      xxxReceiveMessages(v10);
    }
    else if ( (*(_DWORD *)(*((_QWORD *)v10 + 60) + 8LL) & 0x40) != 0 )
    {
      v9 |= 0x1000u;
      goto LABEL_77;
    }
    if ( (*(_DWORD *)(*((_QWORD *)v10 + 60) + 8LL) & v21) == 0 )
    {
      v9 |= 0x2000u;
      goto LABEL_77;
    }
    v65 = *(_DWORD *)(*((_QWORD *)v10 + 60) + 8LL);
    if ( ((unsigned __int8)v65 & (unsigned __int8)v21 & 0x20) != 0 && (unsigned int)xxxDoPaint(v57, a1) )
    {
      v9 |= 4u;
      goto LABEL_172;
    }
    if ( !v144 )
    {
      zzzWakeInputIdle((__int64)v10);
      xxxReceiveMessages(v10);
      if ( ((unsigned __int8)v21 & *(_BYTE *)(*((_QWORD *)v10 + 60) + 8LL) & 0x40) != 0 )
      {
        xxxReceiveMessages(v10);
      }
      else if ( (*(_DWORD *)(*((_QWORD *)v10 + 60) + 8LL) & 0x40) != 0 )
      {
        v9 |= 0x4000u;
        goto LABEL_77;
      }
      if ( (*(_DWORD *)(*((_QWORD *)v10 + 60) + 8LL) & v21) == 0 )
      {
        v9 |= 0x8000u;
        goto LABEL_77;
      }
      v65 = *(_DWORD *)(*((_QWORD *)v10 + 60) + 8LL);
    }
    if ( ((unsigned __int8)v65 & (unsigned __int8)v21 & 0x10) != 0 && (unsigned int)DoTimer((__int64)v57, v28) )
    {
      v9 |= 8u;
      goto LABEL_237;
    }
LABEL_77:
    v53 = *((_QWORD *)v10 + 58);
    if ( *(struct tagTHREADINFO **)(v53 + 88) == v10 )
    {
      *(_QWORD *)(v53 + 96) = 0LL;
      v54 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v66 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v54 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v67 = *((_QWORD *)v10 + 58);
        v68 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v28);
        HIDWORD(v128) = HIDWORD(v10);
        HIDWORD(v127) = HIDWORD(v67);
        WPP_RECORDER_AND_TRACE_SF_qqq(
          WPP_GLOBAL_Control->Logger,
          v54,
          v66,
          *(void **)(v68 + 70528),
          4u,
          v126,
          0x15u,
          (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
      }
      *(_QWORD *)(*((_QWORD *)v10 + 58) + 88LL) = 0LL;
      **((_DWORD **)v10 + 60) &= ~1u;
      v21 = v134;
    }
    if ( tagQ::AreMultipleThreadsAttached(*((tagQ **)v10 + 58)) )
    {
      v34 = *(_QWORD *)(v69 + 40);
      if ( v34 )
      {
        if ( (*(_DWORD *)(v34 + 100) & 0x10) == 0 )
        {
          v70 = *(struct tagTHREADINFO **)(v34 + 104);
          if ( v70 )
          {
            if ( v70 != v10 )
            {
              WakeSomeoneAfterUnlockingOrUndeferring((struct tagQMSG *)v34);
            }
          }
        }
      }
    }
    if ( !a6 )
    {
      if ( (a5 & 2) == 0 )
      {
        zzzWakeInputIdle((__int64)v10);
        xxxReceiveMessages(v10);
      }
LABEL_273:
      LOBYTE(v85) = v132;
LABEL_274:
      v14 = 0;
      goto LABEL_275;
    }
    if ( v142 )
    {
      v71 = xxxSleepThreadWithPwnd((__int64)v145, v21);
LABEL_162:
      if ( !v71 )
      {
        v9 |= 0x10000u;
        goto LABEL_273;
      }
      v9 = 0;
LABEL_237:
      v38 = v130;
      v37 = v131;
      goto LABEL_238;
    }
    v138 = 0;
    v72 = *((_QWORD *)v10 + 58);
    v73 = *(_QWORD *)(v72 + 96);
    v74 = *(struct tagTHREADINFO **)(v72 + 88);
    v75 = IsShellFrameHangResilient((__int64)v10);
    if ( v75 )
    {
      v136 = 0;
      v137 = 0;
      v140 = 0;
    }
    v71 = xxxSleepThread2(v21, v75 != 0 ? 0x7530 : 0, 1, 0, (enum SLEEP_STATUS *)&v138);
    v76 = IsShellFrameHangResilient((__int64)v10);
    v28 = 0LL;
    if ( !v76 )
    {
      goto LABEL_162;
    }
    v34 = *(_QWORD *)(*((_QWORD *)v10 + 58) + 144LL);
    if ( v34 != *((_QWORD *)v10 + 205) )
    {
      if ( v34 )
      {
        goto LABEL_162;
      }
    }
    if ( !v138 )
    {
      goto LABEL_162;
    }
    v122 = SlowAppThreadInShellFrame(v10, v74, v73, v138 == 2);
    v36 = v129;
    v38 = v130;
    v37 = v131;
    if ( v122 )
    {
      TryDetachShellFrame((__int64)v10, (__int64)v122, v138 == 2, 0);
LABEL_238:
      v36 = v129;
    }
  }
  v77 = 0;
  if ( v132 )
  {
    v78 = *(unsigned int *)(a1 + 8);
    if ( (unsigned int)v78 < 0x400 )
    {
      v60 = (unsigned __int16)MessageTable[v78] >> 15;
    }
    if ( v60 )
    {
      xxxSendPostedMessage((const struct tagMSG *)a1, (struct tagMSG *)a1);
    }
  }
  v9 |= 1u;
LABEL_173:
  v133 = v9;
  v79 = *(_DWORD *)(a1 + 8);
  v80 = (_QWORD *)(a1 + 24);
  if ( v79 != 595 || (v81 = -1LL, *v80 != -1LL) )
  {
    v81 = 0LL;
  }
  if ( (unsigned int)(v79 - 571) > 1 )
  {
    if ( ((unsigned int)(v79 - 577) <= 3 || (unsigned int)(v79 - 581) <= 5 || (unsigned int)(v79 - 593) <= 2)
      && (unsigned int)IsPointerMessageTouchpad(v10, v81, *(_WORD *)(a1 + 16))
      && !ShouldReceiveTouchpadMessages(v10, *(_QWORD *)a1) )
    {
      v82 = 1;
      goto LABEL_186;
    }
LABEL_185:
    v82 = 0;
    goto LABEL_186;
  }
  if ( (*((_QWORD *)v10 + 170) & 0x2000002000LL) != 0 )
  {
    goto LABEL_185;
  }
  v82 = 1;
  if ( *v80 != 1LL )
  {
    goto LABEL_185;
  }
LABEL_186:
  v141 = v82;
  v83 = *(_DWORD *)(a1 + 8);
  if ( v83 == 842 || v83 == 537 || v83 == 568 )
  {
    Feature_MTestAbSh1__private_ReportDeviceUsage();
    v84 = 1;
  }
  else
  {
    v84 = 0;
  }
  v85 = v132;
  if ( !v132 )
  {
    goto LABEL_205;
  }
  v86 = *(_DWORD *)(a1 + 8);
  if ( (v86 == 258 || ((v86 - 578) & 0xFFFFFFFA) == 0 || v84 || *(_WORD *)(a1 + 8) >= 0xC000u)
    && (unsigned int)xxxCallCtfHook(3LL, 0LL, (unsigned int)a5, (__int128 *)a1) )
  {
    v87 = *(_DWORD *)(a1 + 8);
    if ( v87 == 258 )
    {
      *(_DWORD *)(a1 + 8) = 0;
      goto LABEL_200;
    }
    if ( v87 == 842 )
    {
LABEL_200:
      *(_QWORD *)(a1 + 24) = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
    }
  }
  if ( !v135 || !*((_QWORD *)v10 + 186) && !*((_QWORD *)v10 + 188) )
  {
LABEL_205:
    if ( !v82 && ((*((_BYTE *)v10 + 712) | *(_BYTE *)(**((_QWORD **)v10 + 62) + 16LL)) & 0x10) != 0 )
    {
      v88 = *(_DWORD *)(a1 + 8);
      v89 = *(void **)(a1 + 24);
      v90 = 0LL;
      v91 = 0LL;
      v92 = 0LL;
      v150 = 0LL;
      if ( v88 == 255 )
      {
        if ( v89 )
        {
          v90 = (struct tagHIDDATA *)HMValidateHandleNoSecure((int)v89, 18);
          if ( v90 )
          {
            FlushPostedRawInput((_SLIST_HEADER *)v10);
            if ( (unsigned int)Feature_3596856635__private_IsEnabledDeviceUsageNoInline() )
            {
              v93 = UnlinkHidData(v10, v90, 0LL);
            }
            else
            {
              v93 = UnlinkHidData(v10, v90, &v150);
              v92 = v150;
            }
            v90 = v93;
            if ( v93 )
            {
              v91 = *((_QWORD *)v10 + 142);
              *((_QWORD *)v10 + 142) = v93;
            }
          }
        }
      }
      xxxCallHook(0LL, (unsigned int)a5, a1, 3);
      if ( v90 )
      {
        *((_QWORD *)v10 + 142) = v91;
        if ( *(_DWORD *)(a1 + 8) == 255 )
        {
          v94 = HMValidateHandleNoSecure((int)v89, 18);
          v95 = v94;
          if ( v94 )
          {
            *(_DWORD *)(v94 + 48) &= ~1u;
            if ( (unsigned int)Feature_3596856635__private_IsEnabledDeviceUsageNoInline() )
            {
              *(_QWORD *)(v95 + 32) = *((_QWORD *)v10 + 146);
              *((_QWORD *)v10 + 146) = v95;
            }
            else
            {
              *(_QWORD *)(v95 + 32) = *v92;
              *v92 = (struct tagHIDDATA *)v95;
            }
          }
        }
      }
      if ( v88 == 255 && v89 && !*(_DWORD *)(a1 + 8) )
      {
        InputTraceLogging::RawInput::HijackHidData(v89);
      }
      v77 = 0;
      v85 = v132;
      v21 = v134;
      v9 = v133;
    }
  }
  if ( v85 )
  {
    xxxCheckPendingPromotePointer(v10, a1);
    if ( IsPointerInputMessageWithState(*(_DWORD *)(a1 + 8)) )
    {
      v77 = *(_WORD *)(a1 + 16);
    }
    v98 = W32GetUserSessionState(v97, v96);
    CTouchProcessor::UpdateThreadPointerList(*(_QWORD *)(v98 + 3248), (__int64)v10 + 1208, v77);
  }
  if ( v135 )
  {
    v99 = *((_DWORD *)v135 + 25);
    if ( (v99 & 0x100) != 0 )
    {
      if ( v85 )
      {
        if ( *((_QWORD *)v10 + 188) )
        {
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v151, "ShellHandwriting Delegation", 0LL);
          InputTraceLogging::Delivery::CallShellHandwritingDelegateThread(v135, v100, v101, v102);
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
            &v157,
            "ShellHandwriting DelegationCallout",
            (const struct InputTraceLogging::ThreadLockedPerfRegion *)&v151);
          v103 = xxxClientCallDelegateThread(*((_QWORD *)v10 + 188), a1, *((_QWORD *)v10 + 187));
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v157, v104);
          v105 = *((unsigned int *)v135 + 25);
          if ( (v105 & 0x20) != 0 )
          {
            v106 = W32GetUserSessionState(v135, v105);
            TouchProcessorLock = (PERESOURCE *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(v106 + 3248));
            CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)&v160, TouchProcessorLock, v108);
            *((_DWORD *)v135 + 25) &= ~0x100u;
            _HandleShellHandwritingDelegatedInputWorker(v10, v103, v135);
            CInpLockGuardExclusive::~CInpLockGuardExclusive((PERESOURCE **)&v160);
          }
          v109 = &v151;
LABEL_236:
          v9 = 0x20000;
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v109, v105);
          goto LABEL_237;
        }
        if ( *((_QWORD *)v10 + 186) )
        {
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v152, "Delegation", 0LL);
          EtwTraceBeginDelegateInputCallback((__int64)v135, a1);
          InputTraceLogging::Delivery::CallDelegateThread(v135);
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
            &v158,
            "DelegationCallout",
            (const struct InputTraceLogging::ThreadLockedPerfRegion *)&v152);
          v110 = xxxClientCallDelegateThread(*((_QWORD *)v10 + 186), a1, *((_QWORD *)v10 + 187));
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v158, v111);
          EtwTraceEndDelegateInputCallback((__int64)v135, a1);
          v105 = *((unsigned int *)v135 + 25);
          if ( (v105 & 0x20) != 0 )
          {
            v112 = W32GetUserSessionState(v135, v105);
            v113 = (PERESOURCE *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(v112 + 3248));
            CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)&v160, v113, v114);
            *((_DWORD *)v135 + 25) &= ~0x100u;
            _HandleDelegatedInputWorker(v10, v110, v135);
            CInpLockGuardExclusive::~CInpLockGuardExclusive((PERESOURCE **)&v160);
          }
          v109 = &v152;
          goto LABEL_236;
        }
      }
      *((_DWORD *)v135 + 25) = v99 & 0xFFFFFEFF;
    }
  }
  if ( v141 )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v159, "PTPDownleveling", 0LL);
    v115 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
        && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v116 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v116 = 0;
    }
    if ( v115 || v116 )
    {
      v117 = *(unsigned __int16 *)(a1 + 16);
      v118 = *(_DWORD *)(a1 + 8);
      v119 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      LODWORD(v128) = v117;
      LODWORD(v127) = v118;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v115,
        v116,
        *(void **)(v119 + 70528),
        5u,
        0xAu,
        0x16u,
        (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids,
        v127,
        v128);
    }
    xxxClientCallDefaultInputHandler((const struct tagMSG *)a1);
    *(_OWORD *)a1 = 0LL;
    *(_OWORD *)(a1 + 16) = 0LL;
    *(_OWORD *)(a1 + 32) = 0LL;
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v159, v120);
    v21 = v134;
    goto LABEL_237;
  }
  if ( IsMiPPointerMessage(*(_DWORD *)(a1 + 8), *(_QWORD *)(a1 + 16)) )
  {
    v34 = HMValidateHandleNoSecure(*(_QWORD *)a1, 1);
    if ( v34 )
    {
      if ( !IsMiPEnabledForWindow(v34) )
      {
        TraceLoggingMiPSuppressedForWindow((const struct tagWND *)v34, *(_DWORD *)(a1 + 8), v85, v121);
        if ( v85 )
        {
          xxxClientCallDefWindowProc((__int64 *)a1);
        }
        *(_OWORD *)a1 = 0LL;
        *(_OWORD *)(a1 + 16) = 0LL;
        *(_OWORD *)(a1 + 32) = 0LL;
        goto LABEL_237;
      }
    }
  }
  if ( a6 && *(_DWORD *)(a1 + 8) == 18 )
  {
    v9 |= 0x40000u;
    goto LABEL_274;
  }
  v14 = 1;
  if ( v85 )
  {
    FreeSavedMessageInfoHandles(v10);
    SaveMessageInfoHandle((_SLIST_HEADER *)v10, (struct tagMSG *)a1);
  }
LABEL_275:
  if ( v142 )
  {
    Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v28);
  }
  if ( (unsigned int)HandleProcessSpinning(v34, v28) )
  {
    if ( v14 )
    {
      if ( *(_DWORD *)(a1 + 8) == 512 && (*((_DWORD *)v10 + 340) & 0x40000) != 0 )
      {
        v123 = (_DWORD *)*((_QWORD *)v10 + 88);
        if ( v123 )
        {
          if ( (v123[50] & 0x8000) != 0 && v123[67] )
          {
            v123[68] += ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - v123[67];
            ++v123[69];
            v123[67] = 0;
          }
        }
      }
      *((_QWORD *)v10 + 164) = *(_QWORD *)a1;
      *((_DWORD *)v10 + 330) = *(_DWORD *)(a1 + 8);
      *((_QWORD *)v10 + 166) = *(_QWORD *)(a1 + 16);
      v124 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)a1, 1);
      InputTraceLogging::Delivery::GetMessageW((const struct tagMSG *)a1, v10, v124, v125, v85);
    }
  }
  else
  {
    v14 = 0;
  }
  EtwTraceBeginAppMessageProcessing(a6, v9, a1);
LABEL_7:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v15);
  return v14;
}
