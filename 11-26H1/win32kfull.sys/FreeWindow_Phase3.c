/*
 * XREFs of ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 * Callers:
 *     ?xxxFreeWindow@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 * Callees:
 *     ??$FreeIsolatedTypeAndClearStackReferences@UtagPOPUPMENU@@@@YAXAEAV?$SmartObjStackRefBase@UtagPOPUPMENU@@@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SharedMixedObjectPointerFieldpcls@UtagCLS@@@tagWND@@QEAAPEAUtagCLS@@PEAU2@@Z
 *     ?_ClearPwndDceList@@YAXPEAU_LIST_ENTRY@@_K@Z
 *     ?_RemoveClipboardFormatListener@@YAXPEAUtagWND@@@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ClearClipRgnOrMaxClip@tagWND@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 *     ?UnlockNotifyWindow@@YAXPEAUtagMENU@@@Z
 *     ?UnlockWndMenuWorker@@YAPEAXPEAUtagWND@@_N@Z
 *     ?UpdateWindowMonitorAndDpiInfoHelper@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     _DestroyMenu
 *     _GetProcessWindowStation
 *     _NotifyOverlayWindow
 *     _PostQuitMessage
 *     CleanupWindowRedirection
 *     ClearSendMessages
 *     DecPaintCount
 *     DereferenceClass
 *     DestroyWindowsTimers
 *     DwmAsyncChildDestroy
 *     DwmAsyncOwnerChange
 *     Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline
 *     Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline
 *     FindQMsg
 *     FreeClientOnWindowDestruction
 *     GetClassPtr
 *     GreDeleteSpriteOverlapPresent
 *     GreDeleteWnd
 *     InternalRemoveProp
 *     MagpDestroyLensContext
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NullifyLookasideRef
 *     PopAndFreeW32ThreadLock
 *     ResetWindowTransform
 *     safe_cast_fnid_to_PMENUWND
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall FreeWindow_Phase3(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 UserSessionState; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 QMsg; // rax
  struct _HEAD *v38; // rbx
  struct _HEAD *v39; // rbx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rax
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // rcx
  struct EWNDOBJ *v49; // rbx
  __int64 v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rbx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // rcx
  __int64 v71; // rdx
  __int64 v72; // r8
  __int64 v73; // r9
  char v74; // r15
  char v75; // r12
  __int64 v76; // rbx
  __int64 v77; // rax
  void *v78; // r8
  __int64 v79; // rax
  struct tagWND *v80; // r8
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rbx
  void *v84; // rax
  __int64 v85; // rax
  __int64 ProcessWindowStation; // rax
  __int64 v87; // rdx
  __int64 v88; // rbx
  __int64 v89; // rdx
  __int64 v90; // r8
  __int64 v91; // r9
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // r9
  _DWORD *v96; // rax
  _DWORD *v97; // rcx
  _DWORD *v98; // rax
  _DWORD *v99; // rcx
  __int64 v100; // rax
  __int64 v101; // r15
  __int64 v102; // rdx
  __int64 v103; // rdx
  __int64 v104; // r8
  __int64 v105; // r9
  __int64 v106; // rbx
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // r9
  __int64 v111; // rax
  __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // r8
  __int64 v115; // r9
  __int64 v116; // rax
  void *v117; // rcx
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // rbx
  void *v121; // rax
  __int64 v122; // rdx
  __int64 v123; // rax
  __int64 v124; // rcx
  _QWORD *v125; // rsi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v127; // rax
  __int64 *ClassPtr; // rax
  __int64 v129; // rcx
  __int128 v130; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v131[8]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v132; // [rsp+68h] [rbp-1h]
  _QWORD v133[2]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v134; // [rsp+80h] [rbp+17h]

  v131[0] = 0;
  v132 = 0LL;
  v5 = (_QWORD *)a3;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v131, a2, a3, a4);
  HandleFullWindowDestruction((__int64)a1);
  if ( a1 == *(struct tagWND **)(W32GetUserSessionState(v8, v7, v9, v10) + 37424) )
  {
    UserSessionState = W32GetUserSessionState(v12, v11, v13, v14);
    HMAssignmentUnlock(UserSessionState + 37424);
  }
  if ( a1 == *(struct tagWND **)(W32GetUserSessionState(v12, v11, v13, v14) + 37432) )
  {
    v20 = W32GetUserSessionState(v17, v16, v18, v19);
    HMAssignmentUnlock(v20 + 37432);
  }
  v21 = W32GetUserSessionState(v17, v16, v18, v19);
  MagpDestroyLensContext((_QWORD *)(v21 + 67168), a2, (__int64)a1);
  DestroyWindowsTimers((__int64)a1, v22, v23, v24);
  if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 944LL) )
  {
    HKRemoveMatchingHotkeys(0LL, (__int64 *)a1, 0LL, 1LL);
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v26, v25, v27, v28) + 70444) )
  {
    ClearSendMessages((__int64)a1, v29, v30, v31);
  }
  CleanupWindowRedirection(a1, v29, v30, v31);
  v35 = *((_QWORD *)a1 + 5);
  if ( *(_QWORD *)(v35 + 136) || (*(_BYTE *)(v35 + 17) & 0x10) != 0 )
  {
    DecPaintCount((__int64)a1);
    DeleteMaybeSpecialRgn(*(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL));
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL) = 0LL;
    SetOrClrWF(0, a1, 0x110u, 1);
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 17LL) & 0xA) != 0 )
  {
    SetOrClrWF(0, a1, 0x108u, 1);
    SetOrClrWF(0, a1, 0x102u, 1);
  }
  v36 = a2 + 840;
  if ( *(_QWORD *)(a2 + 840) )
  {
    QMsg = FindQMsg(a2, v36, a1, 0x12u, 0x12u, 1);
    if ( QMsg )
    {
      PostQuitMessage(*(_DWORD *)(QMsg + 32));
    }
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 && *((_QWORD *)a1 + 21) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5117);
  }
  LOBYTE(v32) = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0;
  if ( (_BYTE)v32 != 64 )
  {
    v38 = (struct _HEAD *)*((_QWORD *)a1 + 21);
    if ( v38 )
    {
      if ( UnlockWndMenuWorker(a1, 0) )
      {
        DestroyMenu(v38);
      }
    }
  }
  v39 = (struct _HEAD *)*((_QWORD *)a1 + 20);
  if ( v39 )
  {
    if ( v39 == *(struct _HEAD **)(*((_QWORD *)a1 + 3) + 64LL) )
    {
      UnlockWndMenuWorker(a1, 1u);
    }
    else if ( UnlockWndMenuWorker(a1, 1u) )
    {
      DestroyMenu(v39);
    }
  }
  v40 = *((_QWORD *)a1 + 3);
  if ( v40 )
  {
    if ( (v32 = *(_QWORD *)(v40 + 56)) != 0 && a1 == *(struct tagWND **)(v32 + 80)
      || (v32 = *(_QWORD *)(v40 + 64)) != 0 && a1 == *(struct tagWND **)(v32 + 80) )
    {
      UnlockNotifyWindow((struct tagMENU *)v32);
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v32, v36, v33, v34) + 44408) )
  {
    v45 = W32GetUserSessionState(v42, v41, v43, v44);
    v49 = (struct EWNDOBJ *)InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v45 + 42526), 1LL, v46);
    if ( v49 )
    {
      GreLockVisRgn(v48, v47, v50);
      GreDeleteWnd(v49);
      v55 = W32GetUserSessionState(v52, v51, v53, v54);
      --*(_DWORD *)(v55 + 44408);
      GreUnlockVisRgn(v56);
    }
  }
  GreLockSprite();
  v57 = *(_QWORD *)a1;
  v62 = W32GetUserSessionState(v59, v58, v60, v61);
  GreDeleteSpriteOverlapPresent(*(HDEV *)(*(_QWORD *)(v62 + 58104) + 40LL), v57);
  GreUnlockSprite();
  GreLockVisRgn(v64, v63, v65);
  _ClearPwndDceList((struct _LIST_ENTRY *)a1 + 20, 104LL);
  _ClearPwndDceList((struct _LIST_ENTRY *)a1 + 21, 120LL);
  _ClearPwndDceList((struct _LIST_ENTRY *)a1 + 22, 136LL);
  GreUnlockVisRgn(v66);
  v70 = *(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF;
  if ( (_DWORD)v70 != 669 )
  {
    tagWND::ClearClipRgnOrMaxClip(a1);
  }
  if ( !(unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline(v70, v67, v68, v69)
    && *((_QWORD *)a1 + 19) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v74 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v74 = 0;
    }
    v75 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v74 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v76 = *(_QWORD *)a1;
      v77 = W32GetUserSessionState(WPP_GLOBAL_Control, v71, v72, v73);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v74,
        v75,
        *(void **)(v77 + 70528),
        4u,
        9u,
        0xBu,
        &WPP_df33d0875da5332ce8e2ba59f0d14402_Traceguids,
        v76);
    }
    RtlFreeHeap(*(PVOID *)(*((_QWORD *)a1 + 3) + 136LL), 0, *((PVOID *)a1 + 19));
    v5 = (_QWORD *)a3;
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 144LL) = 0LL;
    *((_QWORD *)a1 + 19) = 0LL;
  }
  if ( (*((_DWORD *)a1 + 95) & 0x10000) != 0 )
  {
    NotifyOverlayWindow(a1, 0LL, v72, v73);
  }
  v78 = (void *)*((_QWORD *)a1 + 23);
  if ( v78 )
  {
    RtlFreeHeap(*(PVOID *)(*((_QWORD *)a1 + 3) + 136LL), 0, v78);
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 192LL) = 0LL;
    *((_QWORD *)a1 + 23) = 0LL;
    *(_DWORD *)(*((_QWORD *)a1 + 5) + 184LL) = 0;
  }
  ResetWindowTransform((__int64)a1);
  v79 = *((_QWORD *)a1 + 3);
  if ( !v79 || (v80 = *(struct tagWND **)(*(_QWORD *)(v79 + 8) + 24LL), a1 == v80) )
  {
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 48LL) = 0LL;
    HMAssignmentUnlock((__int64)a1 + 104);
  }
  else
  {
    v130 = *(_OWORD *)LockPointer(v133, (__int64)a1 + 104, (__int64)v80);
    HMAssignmentLock((__int64)&v130, 1LL);
  }
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 56LL) = 0LL;
  HMAssignmentUnlock((__int64)a1 + 112);
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 64LL) = 0LL;
  HMAssignmentUnlock((__int64)a1 + 120);
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 176LL) = 0LL;
  HMAssignmentUnlock((__int64)a1 + 200);
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v83 = *(_QWORD *)a1;
    v84 = (void *)ReferenceDwmApiPort(v82, v81);
    DwmAsyncOwnerChange(v84, v83, 0LL);
  }
  DereferenceClass(*(struct tagPROCESSINFO **)(a2 + 456), (__int64)a1);
  HMMarkObjectDestroy((__int64)a1);
  v85 = _HMPheFromObject((__int64)a1);
  *(_BYTE *)(v85 + 25) |= 2u;
  tagWND::ComputeDominantState((__int64)a1);
  if ( (*((_DWORD *)a1 + 95) & 0x8000000) != 0 )
  {
    tagWND::DwsUnlinkAllProcesses((__int64)a1, 3LL);
  }
  ProcessWindowStation = GetProcessWindowStation(0LL);
  v88 = ProcessWindowStation;
  if ( ProcessWindowStation )
  {
    if ( *(struct tagWND **)(ProcessWindowStation + 64) == a1 )
    {
      HMAssignmentUnlock(ProcessWindowStation + 64);
      *(_QWORD *)(v88 + 48) = 0LL;
    }
    if ( *(struct tagWND **)(v88 + 80) == a1 )
    {
      HMAssignmentUnlock(v88 + 80);
    }
    if ( *(struct tagWND **)(v88 + 72) == a1 )
    {
      HMAssignmentUnlock(v88 + 72);
    }
  }
  if ( (*((_DWORD *)a1 + 95) & 0x800000) != 0 )
  {
    _RemoveClipboardFormatListener(a1);
  }
  if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v5, v87) )
  {
    FreeClientOnWindowDestruction((__int64)a1, v89, v90, v91);
    if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
    {
      v96 = (_DWORD *)*((_QWORD *)a1 + 36);
      if ( v96 )
      {
        --*v96;
        v97 = (_DWORD *)*((_QWORD *)a1 + 36);
        if ( !*v97 )
        {
          Win32FreePool(v97);
        }
        *((_QWORD *)a1 + 36) = 0LL;
      }
      v98 = (_DWORD *)*((_QWORD *)a1 + 37);
      if ( v98 )
      {
        --*v98;
        v99 = (_DWORD *)*((_QWORD *)a1 + 37);
        if ( !*v99 )
        {
          Win32FreePool(v99);
        }
        *((_QWORD *)a1 + 37) = 0LL;
      }
      UpdateWindowMonitorAndDpiInfoHelper(a1, 0LL, v94, v95);
      Win32FreePool(*((void **)a1 + 46));
      *((_QWORD *)a1 + 46) = 0LL;
      if ( *((_QWORD *)a1 + 18) )
      {
        DeleteProperties((__int64)a1);
        Win32FreePool(*((void **)a1 + 18));
        *((_QWORD *)a1 + 18) = 0LL;
      }
      if ( (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) == 0x2A0
        && !(unsigned int)Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline() )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5367);
      }
      v100 = safe_cast_fnid_to_PMENUWND((__int64)a1);
      v101 = v100;
      if ( v100 )
      {
        v102 = *(_QWORD *)(v100 + 16);
        if ( v102 )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::Init(&v130, v102);
          if ( (**(_DWORD **)v130 & 0x20000000) != 0 )
          {
            **(_DWORD **)v130 &= ~0x40000000u;
          }
          else
          {
            v106 = *(_QWORD *)v130;
            if ( v106 == W32GetUserSessionState(v130, v103, v104, v105) + 66920 )
            {
              v111 = W32GetUserSessionState(v108, v107, v109, v110);
              *(_DWORD *)(v111 + 68144) &= ~0x800000u;
              v116 = W32GetUserSessionState(v113, v112, v114, v115);
              NullifyLookasideRef(*(_QWORD *)(v116 + 67008));
            }
            else
            {
              FreeIsolatedTypeAndClearStackReferences<tagPOPUPMENU>((__int64 ***)&v130);
              *(_QWORD *)(v101 + 16) = 0LL;
            }
          }
          SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v130, v103);
        }
      }
      v117 = (void *)*((_QWORD *)a1 + 35);
      if ( v117 )
      {
        Win32FreePool(v117);
        *((_QWORD *)a1 + 35) = 0LL;
      }
      *(_DWORD *)(*((_QWORD *)a1 + 5) + 248LL) = 0;
      --*(_DWORD *)(a2 + 932);
      if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        v120 = *(_QWORD *)a1;
        v121 = (void *)ReferenceDwmApiPort(v119, v118);
        DwmAsyncChildDestroy(v121, v120);
      }
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 48LL) = 0LL;
      HMAssignmentUnlock((__int64)a1 + 104);
      Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v133, *((void **)a1 + 3));
      tagObjLock::LockUnInitializeThreadCreator((__int64)a1 + 56);
      HMFreeObject((__int64)a1);
      if ( v134 != -1 )
      {
        PopAndFreeW32ThreadLock((__int64)v133, v122);
        v134 = -1LL;
      }
    }
    else
    {
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 120LL) = 0LL;
      v123 = *((_QWORD *)a1 + 3);
      if ( v123 )
      {
        v124 = *(_QWORD *)(*(_QWORD *)(v123 + 40) + 24LL);
        v125 = *(_QWORD **)(*(_QWORD *)(v124 + 16) + 456LL);
      }
      else
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v93);
        v125 = (_QWORD *)CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v124 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          v125 = (_QWORD *)(v124 & CurrentProcessWin32Process);
        }
      }
      v127 = W32GetUserSessionState(v124, v92, v94, v95);
      ClassPtr = GetClassPtr((_QWORD *)*(unsigned __int16 *)(*(_QWORD *)(v127 + 21040) + 910LL), v125, hModuleWin);
      tagWND::SharedMixedObjectPointerFieldpcls<tagCLS>::operator=((_QWORD *)a1 + 17, *ClassPtr);
      ++*(_DWORD *)(*(_QWORD *)v129 + 72LL);
      SetOrClrWF(1, a1, 0x204u, 1);
      SetOrClrWF(0, a1, 0x220u, 1);
      SetOrClrWF(0, a1, 0xFC0u, 1);
      SetOrClrWF(1, a1, 0xF00u, 1);
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 152LL) = 0LL;
      *((_QWORD *)a1 + 21) = 0LL;
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v131);
}
