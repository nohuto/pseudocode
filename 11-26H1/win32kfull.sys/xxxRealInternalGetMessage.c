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
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // r8
  char v30; // bl
  __int64 v31; // rdx
  __int64 v32; // rdi
  struct tagTHREADINFO *v33; // rcx
  char v34; // r15
  char v35; // r12
  __int64 UserSessionState; // rax
  __int64 v37; // rcx
  unsigned __int32 v38; // eax
  __int16 v39; // bx
  unsigned int v40; // r15d
  int v41; // edi
  __int64 v42; // rcx
  __int64 v43; // r9
  __int64 v44; // rcx
  int v45; // eax
  const struct tagQ *v46; // rcx
  LARGE_INTEGER PerformanceCounter; // r15
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // r9
  LARGE_INTEGER *v52; // rax
  LARGE_INTEGER *v53; // rbx
  LONG HighPart; // ecx
  unsigned __int64 v55; // rax
  ULONG64 v56; // rdi
  __int64 v57; // rax
  char v58; // r15
  int v59; // ebx
  __int64 v60; // rcx
  struct tagWND *v61; // rdi
  int v62; // eax
  int PostMessage; // eax
  int v64; // ecx
  int v65; // eax
  ULONG64 v66; // rdx
  int v67; // ebx
  int v68; // ebx
  char v69; // r12
  __int64 v70; // rdi
  __int64 v71; // rax
  __int64 v72; // r8
  struct tagTHREADINFO *v73; // rax
  int v74; // ebx
  __int64 v75; // rax
  __int64 v76; // rdi
  struct tagTHREADINFO *v77; // r15
  int v78; // eax
  int v79; // eax
  unsigned __int16 v80; // di
  __int64 v81; // rax
  int v82; // edx
  _QWORD *v83; // rcx
  __int64 v84; // r9
  int v85; // ebx
  int v86; // eax
  int v87; // ecx
  BOOL v88; // r15d
  int v89; // eax
  int v90; // eax
  int v91; // r13d
  void *v92; // rdi
  struct tagHIDDATA *v93; // rbx
  __int64 v94; // r12
  struct tagHIDDATA **v95; // r15
  struct tagHIDDATA *v96; // rax
  __int64 v97; // rax
  __int64 v98; // rbx
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // r8
  __int64 v102; // r9
  __int64 v103; // rax
  int v104; // eax
  __int64 v105; // rdx
  __int64 v106; // r8
  __int64 v107; // r9
  unsigned int v108; // ebx
  __int64 v109; // rdx
  __int64 v110; // r8
  __int64 v111; // r9
  __int64 v112; // rdx
  __int64 v113; // rax
  PERESOURCE *TouchProcessorLock; // rax
  void *v115; // r8
  __int64 v116; // r9
  const char ***v117; // rcx
  unsigned int v118; // ebx
  __int64 v119; // rdx
  __int64 v120; // r8
  __int64 v121; // r9
  __int64 v122; // rax
  PERESOURCE *v123; // rax
  void *v124; // r8
  __int64 v125; // r9
  __int64 v126; // r9
  __int64 v127; // r8
  char v128; // r12
  unsigned int *v129; // rdx
  char v130; // r15
  int v131; // ebx
  int v132; // edi
  __int64 v133; // rax
  __int64 v134; // rdx
  __int64 v135; // r9
  struct tagTHREADINFO *v136; // rax
  _DWORD *v137; // rdx
  struct tagWND *v138; // rax
  struct tagBWND *v139; // r9
  __int64 v140; // [rsp+28h] [rbp-190h]
  __int64 v141; // [rsp+40h] [rbp-178h]
  __int64 v142; // [rsp+48h] [rbp-170h]
  __int16 v143; // [rsp+70h] [rbp-148h]
  int v144; // [rsp+74h] [rbp-144h]
  unsigned int v145; // [rsp+78h] [rbp-140h]
  unsigned int v146; // [rsp+7Ch] [rbp-13Ch]
  unsigned int v147; // [rsp+80h] [rbp-138h]
  unsigned int v148; // [rsp+84h] [rbp-134h]
  struct tagQMSG *v149; // [rsp+88h] [rbp-130h] BYREF
  unsigned int v150; // [rsp+90h] [rbp-128h]
  int v151; // [rsp+94h] [rbp-124h]
  int v152; // [rsp+98h] [rbp-120h] BYREF
  unsigned int v153; // [rsp+9Ch] [rbp-11Ch]
  unsigned int v154; // [rsp+A0h] [rbp-118h]
  int v155; // [rsp+A4h] [rbp-114h]
  int v156; // [rsp+A8h] [rbp-110h]
  __int16 QuadPart; // [rsp+ACh] [rbp-10Ch] BYREF
  int v158; // [rsp+B0h] [rbp-108h]
  struct tagWND *v159; // [rsp+B8h] [rbp-100h]
  LONG v160; // [rsp+C0h] [rbp-F8h] BYREF
  LONG v161; // [rsp+C4h] [rbp-F4h] BYREF
  ULONG v162[10]; // [rsp+C8h] [rbp-F0h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+F0h] [rbp-C8h] BYREF
  struct tagHIDDATA **v164; // [rsp+100h] [rbp-B8h] BYREF
  const char **v165; // [rsp+108h] [rbp-B0h] BYREF
  const char **v166; // [rsp+110h] [rbp-A8h] BYREF
  unsigned __int64 v167; // [rsp+118h] [rbp-A0h] BYREF
  unsigned __int64 v168; // [rsp+120h] [rbp-98h] BYREF
  unsigned __int64 v169; // [rsp+128h] [rbp-90h] BYREF
  __int64 v170; // [rsp+130h] [rbp-88h] BYREF
  const char **v171; // [rsp+138h] [rbp-80h] BYREF
  const char **v172; // [rsp+140h] [rbp-78h] BYREF
  const char **v173; // [rsp+148h] [rbp-70h] BYREF
  struct tagMSG v174; // [rsp+150h] [rbp-68h] BYREF
  __int16 LowPart_high; // [rsp+1C8h] [rbp+10h] BYREF
  unsigned int v176; // [rsp+1D0h] [rbp+18h]

  v176 = a3;
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3);
  v152 = 0;
  v154 = 0;
  v150 = 0;
  v151 = 0;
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
    v159 = (struct tagWND *)a2;
    v156 = 0;
  }
  else
  {
    v12 = (struct tagWND *)ValidateHwnd(a2);
    v13 = (unsigned __int64)v12;
    v159 = v12;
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
    v156 = 1;
  }
  ++*(_QWORD *)(*((_QWORD *)v10 + 64) + 8LL);
  v17 = -1;
  if ( a4 )
  {
    v17 = a4;
  }
  v153 = v17;
  _InterlockedExchange(
    (volatile __int32 *)(*((_QWORD *)v10 + 60) + 20LL),
    (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  v18 = CalcWakeMask(v176, v17, WORD1(a5));
  v21 = v18;
  v148 = v18;
  if ( (v18 & 0x1C07) != 0 )
  {
    v19 = (*v20 * (unsigned __int64)SharedUserData.TickCountMultiplier) >> 24;
    *((_DWORD *)v10 + 414) = v19;
  }
  if ( WaitMaskIncludesUserInput(v18, v19) )
  {
    if ( v156 )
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
      zzzClearStartGlass(v25, v26, v27, v28);
    }
    else
    {
      *(_DWORD *)(v25 + 12) &= ~4u;
      zzzCalcStartCursorHide(0LL, 0LL, v27, v28);
    }
  }
  xxxDoSysExpungeIfNeeded((__int64)v10);
  v30 = a5;
  v31 = 1LL;
  v146 = a5 & 1;
  if ( (a5 & 1) != 0
    && (v21 & 0x1CBF) != 0
    && (*((_DWORD *)v10 + 340) & 0x80000) != 0
    && (*(_DWORD *)(*((_QWORD *)v10 + 60) + 8LL) & v21) != 0 )
  {
    TryAttachShellFrame(v10, 1LL, v29, 0LL);
    v31 = 1LL;
  }
  v32 = *((_QWORD *)v10 + 58);
  if ( *((_QWORD *)v10 + 68) )
  {
LABEL_35:
    v29 = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v34 = 0;
    }
    v31 = (__int64)&WPP_RECORDER_INITIALIZED;
    v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control, 0LL);
      HIDWORD(v142) = HIDWORD(v10);
      HIDWORD(v141) = HIDWORD(v32);
      WPP_RECORDER_AND_TRACE_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        v34,
        v35,
        *(void **)(UserSessionState + 70528),
        4u,
        v140,
        0x14u,
        (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
      v30 = a5;
    }
    *(_QWORD *)(v32 + 88) = 0LL;
    v33 = 0LL;
    v21 = v148;
LABEL_43:
    if ( v33 == v10 )
    {
      goto LABEL_45;
    }
    goto LABEL_44;
  }
  v33 = *(struct tagTHREADINFO **)(v32 + 88);
  if ( v33 == v10 )
  {
    if ( *(_QWORD *)(v32 + 96) != *((_QWORD *)v10 + 76) )
    {
      goto LABEL_43;
    }
    goto LABEL_35;
  }
LABEL_44:
  **((_DWORD **)v10 + 60) &= ~1u;
LABEL_45:
  *((_WORD *)v10 + 456) = 0;
  v37 = v30 & 2;
  v158 = v30 & 2;
  if ( (v30 & 2) == 0 )
  {
    v158 = v30 & 2;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 0x80000) != 0 )
    {
      v31 = 4294443007LL;
      v38 = _InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 0xFFF7FFFF;
      v37 = *((_QWORD *)v10 + 64);
      *(_DWORD *)(v37 + 28) = v38;
      _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v10 + 60) + 8LL), 0x2000u);
      _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v10 + 60) + 4LL), 0x2000u);
      _InterlockedAnd((volatile signed __int32 *)v10 + 130, 0xFFF7FFFF);
      v158 = v30 & 2;
    }
  }
  v39 = v21 & 0xFFBF;
  v143 = v21 & 0xFFBF;
  v40 = ~(v21 & 0xFFFFFFBF);
  v145 = v40;
  v41 = v21 & 0x1C07;
  v144 = v41;
  while ( 1 )
  {
    v149 = 0LL;
    v42 = *(_QWORD *)(W32GetUserSessionState(v37, v31, v29, 0LL) + 17952);
    if ( *((_QWORD *)v10 + 61) == v42 )
    {
      *(_QWORD *)(W32GetUserSessionState(v42, v31, v29, v43) + 17952) = 0LL;
      if ( *((_QWORD *)v10 + 61) )
      {
        zzzReattachThreads(2, 0LL, 0LL);
      }
    }
    *((_WORD *)v10 + 456) |= v39 & (unsigned __int16)*(_DWORD *)(*((_QWORD *)v10 + 60) + 4LL);
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)v10 + 60) + 4LL), v40);
    if ( ((unsigned __int8)v21 & *(_BYTE *)(*((_QWORD *)v10 + 60) + 8LL) & 0x40) != 0 )
    {
      xxxReceiveMessages(v10);
    }
    else if ( (*(_DWORD *)(*((_QWORD *)v10 + 60) + 8LL) & 0x40) != 0 )
    {
      v9 |= 0x80u;
      goto LABEL_77;
    }
    if ( v41 != 0 && (v21 & 0x40) != 0 )
    {
      xxxProcessDelegateCapturedPointers((__int64)v10, (struct tagWND *)v31);
    }
    if ( tagTHREADINFO::HasCoreMessagingWindow(v10) && (v21 & 8) != 0 )
    {
      xxxDrainQueueCompletions((void *)0x80000000LL, v31);
    }
    v44 = *((_QWORD *)v10 + 58);
    v45 = *(_DWORD *)(v44 + 556);
    if ( (v45 & 0x1000) != 0 && !*(_DWORD *)(v44 + 56) && (v45 & 0x20) == 0 )
    {
      *(_DWORD *)(v44 + 556) = v45 & 0xFFFFEFFF;
      if ( !(unsigned int)Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline() )
      {
        v46 = (const struct tagQ *)*((_QWORD *)v10 + 58);
        if ( *((_WORD *)v46 + 326) > 1u )
        {
          InputTraceLogging::Mouse::StrugglingInputQueueStop(v46);
          if ( dword_1403B0AF8 )
          {
            if ( tlgKeywordOn((__int64)&dword_1403B0AF8, 0x400000000000LL) )
            {
              PerformanceCounter = KeQueryPerformanceCounter(0LL);
              v52 = (LARGE_INTEGER *)W32GetUserSessionState(v49, v48, v50, v51);
              v53 = v52;
              HighPart = v52[8818].HighPart;
              if ( !HighPart )
              {
                v52[8819] = PerformanceCounter;
              }
              v52[8818].HighPart = HighPart + 1;
              v55 = PerformanceCounter.QuadPart - *(_QWORD *)(*((_QWORD *)v10 + 58) + 656LL);
              v53[8820].QuadPart += v55;
              if ( v55 > v53[8821].QuadPart )
              {
                v53[8821].QuadPart = v55;
                v53[8822].LowPart = *(_DWORD *)(*((_QWORD *)v10 + 57) + 56LL);
                v53[8822].HighPart = *(_DWORD *)(*((_QWORD *)v10 + 58) + 648LL);
                LOWORD(v53[8823].LowPart) = *(_WORD *)(*((_QWORD *)v10 + 58) + 654LL);
                HIWORD(v53[8823].u.LowPart) = *(_WORD *)(*((_QWORD *)v10 + 58) + 652LL);
              }
              v56 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
              if ( (unsigned int)(v56 - v53[8818].LowPart) >= 0xEA60 )
              {
                if ( (unsigned int)dword_1403B0AF8 > 5 && tlgKeywordOn((__int64)&dword_1403B0AF8, 0x400000000000LL) )
                {
                  v167 = (unsigned __int64)(1000 * v53[8821].QuadPart) / gliQpcFreq;
                  LowPart_high = HIWORD(v53[8823].u.LowPart);
                  QuadPart = v53[8823].QuadPart;
                  v160 = v53[8822].HighPart;
                  v168 = (unsigned __int64)(1000 * v53[8820].QuadPart) / gliQpcFreq;
                  v169 = (unsigned __int64)(1000 * (PerformanceCounter.QuadPart - v53[8819].QuadPart)) / gliQpcFreq;
                  v161 = v53[8818].HighPart;
                  v162[0] = v53[8822].LowPart;
                  v170 = 0x1000000LL;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>>(
                    gliQpcFreq,
                    byte_14037A5F0,
                    v29,
                    v43,
                    (__int64)&v170,
                    (__int64)v162,
                    (__int64)&v161,
                    (__int64)&v169,
                    (__int64)&v168,
                    (__int64)&v160,
                    (__int64)&QuadPart,
                    (__int64)&LowPart_high,
                    (__int64)&v167);
                }
                v53[8818].LowPart = v56;
                v53[8821].QuadPart = 0LL;
                v53[8818].HighPart = 0;
                v53[8820].QuadPart = 0LL;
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
    v59 = *(_DWORD *)(*((_QWORD *)v10 + 60) + 8LL);
    v60 = *((_QWORD *)v10 + 58);
    if ( *(struct tagTHREADINFO **)(v60 + 88) != v10 || (*(_DWORD *)(v60 + 556) & 0x400) == 0 )
    {
      goto LABEL_92;
    }
    EtwTraceInputQueueNoRemoveLocker();
    if ( ((unsigned __int16)v59 & (unsigned __int16)v21 & 0x3C07) == 0 )
    {
      if ( (v59 & 0x2000) != 0 )
      {
        v9 |= 0x200u;
        goto LABEL_77;
      }
LABEL_92:
      v61 = v159;
      goto LABEL_93;
    }
    v61 = v159;
    v62 = xxxScanSysQueue(
            (ULONG_PTR)v10,
            (struct tagMSG *)a1,
            (__int64)v159,
            v176,
            v153,
            a5,
            (unsigned __int16)v59 & (unsigned __int16)v21 & 0x3C07,
            &v149);
    if ( v62 == 1 )
    {
      v9 |= 2u;
      goto LABEL_172;
    }
    if ( !v62 )
    {
      UnblockDeferredInput(v10);
    }
LABEL_93:
    if ( ((unsigned __int8)v59 & (unsigned __int8)v21 & 8) == 0 )
    {
      goto LABEL_105;
    }
    PostMessage = xxxReadPostMessage(v10, (struct tagMSG *)a1, v61, v176, v153, v146);
    v64 = 0;
    if ( PostMessage )
    {
      break;
    }
    if ( (v61 || v176 <= v153 && v153 >= 0x200 && v176 <= 0x20E && (v176 || v153 != -1) && v176 > 0x60)
      && (*((_DWORD *)v10 + 340) & 0x20000000) != 0 )
    {
      memset(&v174, 0, sizeof(v174));
      if ( (unsigned int)xxxReadPostMessage(v10, &v174, 0LL, 0x60u, 0x60u, 1u) )
      {
        xxxSendPostedMessage(&v174, &v174);
      }
    }
LABEL_105:
    if ( v61 == (struct tagWND *)1 )
    {
      v9 |= 0x400u;
      goto LABEL_77;
    }
    if ( ((unsigned __int16)v59 & (unsigned __int16)v21 & 0x3C07) != 0 )
    {
      v65 = xxxScanSysQueue(
              (ULONG_PTR)v10,
              (struct tagMSG *)a1,
              (__int64)v61,
              v176,
              v153,
              a5,
              (unsigned __int16)v59 & (unsigned __int16)v21 & 0x3C07,
              &v149);
      if ( v65 == 2 )
      {
        if ( (unsigned int)IsShellFrameHangResilient((__int64)v10)
          && ((unsigned __int8)v59 & (unsigned __int8)v21 & 1) != 0
          && a6 )
        {
          v66 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
          v29 = v154;
          if ( v154 )
          {
            v67 = v151;
            v43 = v150;
          }
          else
          {
            v43 = (unsigned int)v66;
            v150 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
            v29 = (unsigned int)v66;
            v154 = v150;
            v67 = 0;
            v151 = 0;
          }
          v31 = (unsigned int)(v66 - v29);
          if ( (unsigned int)v31 < 0xFA )
          {
            xxxSleepThread2(v21, 0xAu, 1, 0, (enum SLEEP_STATUS *)&v152);
            v151 = v67 + 1;
            goto LABEL_237;
          }
          if ( (_DWORD)v43 == (_DWORD)v29 )
          {
            TraceLoggingSysQueueLockedRetryFailed();
            v150 = 0;
          }
        }
      }
      else
      {
        v150 = 0;
        v151 = 0;
        v154 = 0;
        if ( v65 == 1 )
        {
          v9 |= 2u;
LABEL_172:
          v80 = 0;
          goto LABEL_173;
        }
      }
    }
    else if ( (v59 & 0x2000) != 0 )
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
    v68 = *(_DWORD *)(*((_QWORD *)v10 + 60) + 8LL);
    if ( ((unsigned __int8)v68 & (unsigned __int8)v21 & 0x20) != 0 && (unsigned int)xxxDoPaint(v61, a1) )
    {
      v9 |= 4u;
      goto LABEL_172;
    }
    if ( !v158 )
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
      v68 = *(_DWORD *)(*((_QWORD *)v10 + 60) + 8LL);
    }
    if ( ((unsigned __int8)v68 & (unsigned __int8)v21 & 0x10) != 0 && (unsigned int)DoTimer((__int64)v61, v31) )
    {
      v9 |= 8u;
      goto LABEL_237;
    }
LABEL_77:
    v57 = *((_QWORD *)v10 + 58);
    if ( *(struct tagTHREADINFO **)(v57 + 88) == v10 )
    {
      *(_QWORD *)(v57 + 96) = 0LL;
      v58 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v69 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v58 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v70 = *((_QWORD *)v10 + 58);
        v71 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v31, v29, v43);
        HIDWORD(v142) = HIDWORD(v10);
        HIDWORD(v141) = HIDWORD(v70);
        WPP_RECORDER_AND_TRACE_SF_qqq(
          WPP_GLOBAL_Control->Logger,
          v58,
          v69,
          *(void **)(v71 + 70528),
          4u,
          v140,
          0x15u,
          (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
      }
      *(_QWORD *)(*((_QWORD *)v10 + 58) + 88LL) = 0LL;
      **((_DWORD **)v10 + 60) &= ~1u;
      v21 = v148;
    }
    if ( tagQ::AreMultipleThreadsAttached(*((tagQ **)v10 + 58)) )
    {
      v37 = *(_QWORD *)(v72 + 40);
      if ( v37 )
      {
        if ( (*(_DWORD *)(v37 + 100) & 0x10) == 0 )
        {
          v73 = *(struct tagTHREADINFO **)(v37 + 104);
          if ( v73 )
          {
            if ( v73 != v10 )
            {
              WakeSomeoneAfterUnlockingOrUndeferring((struct tagQMSG *)v37);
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
      LOBYTE(v88) = v146;
LABEL_274:
      v14 = 0;
      goto LABEL_275;
    }
    if ( v156 )
    {
      v74 = xxxSleepThreadWithPwnd((__int64)v159, v21);
LABEL_162:
      if ( !v74 )
      {
        v9 |= 0x10000u;
        goto LABEL_273;
      }
      v9 = 0;
LABEL_237:
      v41 = v144;
      v40 = v145;
      goto LABEL_238;
    }
    v152 = 0;
    v75 = *((_QWORD *)v10 + 58);
    v76 = *(_QWORD *)(v75 + 96);
    v77 = *(struct tagTHREADINFO **)(v75 + 88);
    v78 = IsShellFrameHangResilient((__int64)v10);
    if ( v78 )
    {
      v150 = 0;
      v151 = 0;
      v154 = 0;
    }
    v74 = xxxSleepThread2(v21, v78 != 0 ? 0x7530 : 0, 1, 0, (enum SLEEP_STATUS *)&v152);
    v79 = IsShellFrameHangResilient((__int64)v10);
    v31 = 0LL;
    if ( !v79 )
    {
      goto LABEL_162;
    }
    v37 = *(_QWORD *)(*((_QWORD *)v10 + 58) + 144LL);
    if ( v37 != *((_QWORD *)v10 + 205) )
    {
      if ( v37 )
      {
        goto LABEL_162;
      }
    }
    if ( !v152 )
    {
      goto LABEL_162;
    }
    v136 = SlowAppThreadInShellFrame(v10, v77, v76, v152 == 2);
    v39 = v143;
    v41 = v144;
    v40 = v145;
    if ( v136 )
    {
      TryDetachShellFrame((__int64)v10, (__int64)v136, v152 == 2, 0LL);
LABEL_238:
      v39 = v143;
    }
  }
  v80 = 0;
  if ( v146 )
  {
    v81 = *(unsigned int *)(a1 + 8);
    if ( (unsigned int)v81 < 0x400 )
    {
      v64 = (unsigned __int16)MessageTable[v81] >> 15;
    }
    if ( v64 )
    {
      xxxSendPostedMessage((const struct tagMSG *)a1, (struct tagMSG *)a1);
    }
  }
  v9 |= 1u;
LABEL_173:
  v147 = v9;
  v82 = *(_DWORD *)(a1 + 8);
  v83 = (_QWORD *)(a1 + 24);
  if ( v82 != 595 || (v84 = -1LL, *v83 != -1LL) )
  {
    v84 = 0LL;
  }
  if ( (unsigned int)(v82 - 571) > 1 )
  {
    if ( ((unsigned int)(v82 - 577) <= 3 || (unsigned int)(v82 - 581) <= 5 || (unsigned int)(v82 - 593) <= 2)
      && (unsigned int)IsPointerMessageTouchpad(v10, v84, *(unsigned __int16 *)(a1 + 16), v84)
      && !ShouldReceiveTouchpadMessages(v10, *(_QWORD *)a1) )
    {
      v85 = 1;
      goto LABEL_186;
    }
LABEL_185:
    v85 = 0;
    goto LABEL_186;
  }
  if ( (*((_QWORD *)v10 + 170) & 0x2000002000LL) != 0 )
  {
    goto LABEL_185;
  }
  v85 = 1;
  if ( *v83 != 1LL )
  {
    goto LABEL_185;
  }
LABEL_186:
  v155 = v85;
  v86 = *(_DWORD *)(a1 + 8);
  if ( v86 == 842 || v86 == 537 || v86 == 568 )
  {
    Feature_MTestAbSh1__private_ReportDeviceUsage();
    v87 = 1;
  }
  else
  {
    v87 = 0;
  }
  v88 = v146;
  if ( !v146 )
  {
    goto LABEL_205;
  }
  v89 = *(_DWORD *)(a1 + 8);
  if ( (v89 == 258 || ((v89 - 578) & 0xFFFFFFFA) == 0 || v87 || *(_WORD *)(a1 + 8) >= 0xC000u)
    && (unsigned int)xxxCallCtfHook(3LL, 0LL, (unsigned int)a5, (__int128 *)a1) )
  {
    v90 = *(_DWORD *)(a1 + 8);
    if ( v90 == 258 )
    {
      *(_DWORD *)(a1 + 8) = 0;
      goto LABEL_200;
    }
    if ( v90 == 842 )
    {
LABEL_200:
      *(_QWORD *)(a1 + 24) = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
    }
  }
  if ( !v149 || !*((_QWORD *)v10 + 186) && !*((_QWORD *)v10 + 188) )
  {
LABEL_205:
    if ( !v85 && ((*((_BYTE *)v10 + 712) | *(_BYTE *)(**((_QWORD **)v10 + 62) + 16LL)) & 0x10) != 0 )
    {
      v91 = *(_DWORD *)(a1 + 8);
      v92 = *(void **)(a1 + 24);
      v93 = 0LL;
      v94 = 0LL;
      v95 = 0LL;
      v164 = 0LL;
      if ( v91 == 255 )
      {
        if ( v92 )
        {
          v93 = (struct tagHIDDATA *)HMValidateHandleNoSecure((int)v92, 18);
          if ( v93 )
          {
            FlushPostedRawInput((_SLIST_HEADER *)v10);
            if ( (unsigned int)Feature_3596856635__private_IsEnabledDeviceUsageNoInline() )
            {
              v96 = UnlinkHidData(v10, v93, 0LL);
            }
            else
            {
              v96 = UnlinkHidData(v10, v93, &v164);
              v95 = v164;
            }
            v93 = v96;
            if ( v96 )
            {
              v94 = *((_QWORD *)v10 + 142);
              *((_QWORD *)v10 + 142) = v96;
            }
          }
        }
      }
      xxxCallHook(0LL, (unsigned int)a5, a1, 3LL);
      if ( v93 )
      {
        *((_QWORD *)v10 + 142) = v94;
        if ( *(_DWORD *)(a1 + 8) == 255 )
        {
          v97 = HMValidateHandleNoSecure((int)v92, 18);
          v98 = v97;
          if ( v97 )
          {
            *(_DWORD *)(v97 + 48) &= ~1u;
            if ( (unsigned int)Feature_3596856635__private_IsEnabledDeviceUsageNoInline() )
            {
              *(_QWORD *)(v98 + 32) = *((_QWORD *)v10 + 146);
              *((_QWORD *)v10 + 146) = v98;
            }
            else
            {
              *(_QWORD *)(v98 + 32) = *v95;
              *v95 = (struct tagHIDDATA *)v98;
            }
          }
        }
      }
      if ( v91 == 255 && v92 && !*(_DWORD *)(a1 + 8) )
      {
        InputTraceLogging::RawInput::HijackHidData(v92);
      }
      v80 = 0;
      v88 = v146;
      v21 = v148;
      v9 = v147;
    }
  }
  if ( v88 )
  {
    xxxCheckPendingPromotePointer(v10, a1, v29, v84);
    if ( IsPointerInputMessageWithState(*(_DWORD *)(a1 + 8)) )
    {
      v80 = *(_WORD *)(a1 + 16);
    }
    v103 = W32GetUserSessionState(v100, v99, v101, v102);
    CTouchProcessor::UpdateThreadPointerList(*(_QWORD *)(v103 + 3248), (__int64)v10 + 1208, v80);
  }
  if ( v149 )
  {
    v104 = *((_DWORD *)v149 + 25);
    if ( (v104 & 0x100) != 0 )
    {
      if ( v88 )
      {
        if ( *((_QWORD *)v10 + 188) )
        {
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v165, "ShellHandwriting Delegation", 0LL);
          InputTraceLogging::Delivery::CallShellHandwritingDelegateThread(v149, v105, v106, v107);
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
            &v171,
            "ShellHandwriting DelegationCallout",
            (const struct InputTraceLogging::ThreadLockedPerfRegion *)&v165);
          v108 = xxxClientCallDelegateThread(*((_QWORD *)v10 + 188), a1, *((_QWORD *)v10 + 187));
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v171, v109);
          v112 = *((unsigned int *)v149 + 25);
          if ( (v112 & 0x20) != 0 )
          {
            v113 = W32GetUserSessionState(v149, v112, v110, v111);
            TouchProcessorLock = (PERESOURCE *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(v113 + 3248));
            CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)&v174, TouchProcessorLock, v115);
            *((_DWORD *)v149 + 25) &= ~0x100u;
            _HandleShellHandwritingDelegatedInputWorker(v10, v108, v149, v116);
            CInpLockGuardExclusive::~CInpLockGuardExclusive((PERESOURCE **)&v174);
          }
          v117 = &v165;
LABEL_236:
          v9 = 0x20000;
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v117, v112);
          goto LABEL_237;
        }
        if ( *((_QWORD *)v10 + 186) )
        {
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v166, "Delegation", 0LL);
          EtwTraceBeginDelegateInputCallback((__int64)v149, a1);
          InputTraceLogging::Delivery::CallDelegateThread(v149);
          InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
            &v172,
            "DelegationCallout",
            (const struct InputTraceLogging::ThreadLockedPerfRegion *)&v166);
          v118 = xxxClientCallDelegateThread(*((_QWORD *)v10 + 186), a1, *((_QWORD *)v10 + 187));
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v172, v119);
          EtwTraceEndDelegateInputCallback((__int64)v149, a1);
          v112 = *((unsigned int *)v149 + 25);
          if ( (v112 & 0x20) != 0 )
          {
            v122 = W32GetUserSessionState(v149, v112, v120, v121);
            v123 = (PERESOURCE *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(v122 + 3248));
            CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)&v174, v123, v124);
            *((_DWORD *)v149 + 25) &= ~0x100u;
            _HandleDelegatedInputWorker(v10, v118, v149, v125);
            CInpLockGuardExclusive::~CInpLockGuardExclusive((PERESOURCE **)&v174);
          }
          v117 = &v166;
          goto LABEL_236;
        }
      }
      *((_DWORD *)v149 + 25) = v104 & 0xFFFFFEFF;
    }
  }
  if ( v155 )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v173, "PTPDownleveling", 0LL);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      v128 = 0;
      v127 = 1LL;
    }
    else
    {
      v127 = 1LL;
      v128 = 1;
    }
    v129 = &WPP_RECORDER_INITIALIZED;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v130 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v130 = 0;
    }
    if ( v128 || v130 )
    {
      v131 = *(unsigned __int16 *)(a1 + 16);
      v132 = *(_DWORD *)(a1 + 8);
      v133 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 1LL, v126);
      LODWORD(v142) = v131;
      LODWORD(v141) = v132;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v128,
        v130,
        *(void **)(v133 + 70528),
        5u,
        0xAu,
        0x16u,
        (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids,
        v141,
        v142);
    }
    xxxClientCallDefaultInputHandler((const struct tagMSG *)a1, (__int64)v129, v127);
    *(_OWORD *)a1 = 0LL;
    *(_OWORD *)(a1 + 16) = 0LL;
    *(_OWORD *)(a1 + 32) = 0LL;
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v173, v134);
    v21 = v148;
    goto LABEL_237;
  }
  if ( IsMiPPointerMessage(*(_DWORD *)(a1 + 8), *(_QWORD *)(a1 + 16)) )
  {
    v37 = HMValidateHandleNoSecure(*(_QWORD *)a1, 1);
    if ( v37 )
    {
      if ( !IsMiPEnabledForWindow(v37) )
      {
        TraceLoggingMiPSuppressedForWindow((const struct tagWND *)v37, *(_DWORD *)(a1 + 8), v88, v135);
        if ( v88 )
        {
          xxxClientCallDefWindowProc((__int64 *)a1, v31);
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
  if ( v88 )
  {
    FreeSavedMessageInfoHandles(v10);
    SaveMessageInfoHandle((_SLIST_HEADER *)v10, (struct tagMSG *)a1);
  }
LABEL_275:
  if ( v156 )
  {
    Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v31);
  }
  if ( (unsigned int)HandleProcessSpinning(v37, v31) )
  {
    if ( v14 )
    {
      if ( *(_DWORD *)(a1 + 8) == 512 && (*((_DWORD *)v10 + 340) & 0x40000) != 0 )
      {
        v137 = (_DWORD *)*((_QWORD *)v10 + 88);
        if ( v137 )
        {
          if ( (v137[50] & 0x8000) != 0 && v137[67] )
          {
            v137[68] += ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - v137[67];
            ++v137[69];
            v137[67] = 0;
          }
        }
      }
      *((_QWORD *)v10 + 164) = *(_QWORD *)a1;
      *((_DWORD *)v10 + 330) = *(_DWORD *)(a1 + 8);
      *((_QWORD *)v10 + 166) = *(_QWORD *)(a1 + 16);
      v138 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)a1, 1);
      InputTraceLogging::Delivery::GetMessageW((const struct tagMSG *)a1, v10, v138, v139, v88);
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
