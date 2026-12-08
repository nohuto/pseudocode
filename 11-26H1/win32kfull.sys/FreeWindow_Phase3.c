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

void __fastcall FreeWindow_Phase3(struct tagWND *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // r15
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 QMsg; // rax
  struct _HEAD *v23; // rbx
  struct _HEAD *v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  int v29; // edx
  __int64 v30; // rcx
  struct EWNDOBJ *v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // edx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rdx
  char v44; // r15
  char v45; // r12
  __int64 v46; // rbx
  __int64 v47; // rax
  void *v48; // r8
  __int64 v49; // rax
  struct tagWND *v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rbx
  void *v54; // rax
  __int64 v55; // rax
  __int64 ProcessWindowStation; // rax
  __int64 v57; // rdx
  __int64 v58; // rbx
  __int64 v59; // rdx
  __int64 v60; // rdx
  __int64 v61; // rcx
  _DWORD *v62; // rax
  _DWORD *v63; // rcx
  _DWORD *v64; // rax
  _DWORD *v65; // rcx
  __int64 v66; // rax
  __int64 v67; // r15
  __int64 v68; // rdx
  __int64 v69; // rdx
  __int64 v70; // rbx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  void *v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rbx
  void *v81; // rax
  __int64 v82; // rdx
  __int64 v83; // rax
  __int64 v84; // rcx
  _QWORD *v85; // rsi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v87; // rax
  __int64 *ClassPtr; // rax
  __int64 v89; // rcx
  __int128 v90; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v91[8]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v92; // [rsp+68h] [rbp-1h]
  _QWORD v93[2]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v94; // [rsp+80h] [rbp+17h]

  v91[0] = 0;
  v92 = 0LL;
  v4 = a3;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v91, a2);
  HandleFullWindowDestruction((__int64)a1);
  if ( a1 == *(struct tagWND **)(W32GetUserSessionState(v7, v6) + 37424) )
  {
    UserSessionState = W32GetUserSessionState(v9, v8);
    HMAssignmentUnlock(UserSessionState + 37424);
  }
  if ( a1 == *(struct tagWND **)(W32GetUserSessionState(v9, v8) + 37432) )
  {
    v13 = W32GetUserSessionState(v12, v11);
    HMAssignmentUnlock(v13 + 37432);
  }
  v14 = W32GetUserSessionState(v12, v11);
  MagpDestroyLensContext((_QWORD *)(v14 + 67168), a2);
  DestroyWindowsTimers((__int64)a1, v15);
  if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 944LL) )
  {
    HKRemoveMatchingHotkeys(0LL, (__int64 *)a1, 0, 1);
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v17, v16) + 70444) )
  {
    ClearSendMessages((__int64)a1, v18);
  }
  CleanupWindowRedirection((__int64)a1);
  v20 = *((_QWORD *)a1 + 5);
  if ( *(_QWORD *)(v20 + 136) || (*(_BYTE *)(v20 + 17) & 0x10) != 0 )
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
  v21 = a2 + 840;
  if ( *(_QWORD *)(a2 + 840) )
  {
    QMsg = FindQMsg(a2, v21, a1, 0x12u, 0x12u, 1);
    if ( QMsg )
    {
      PostQuitMessage(*(_DWORD *)(QMsg + 32));
    }
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 && *((_QWORD *)a1 + 21) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5117);
  }
  LOBYTE(v19) = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0;
  if ( (_BYTE)v19 != 64 )
  {
    v23 = (struct _HEAD *)*((_QWORD *)a1 + 21);
    if ( v23 )
    {
      if ( UnlockWndMenuWorker(a1, 0) )
      {
        DestroyMenu(v23);
      }
    }
  }
  v24 = (struct _HEAD *)*((_QWORD *)a1 + 20);
  if ( v24 )
  {
    if ( v24 == *(struct _HEAD **)(*((_QWORD *)a1 + 3) + 64LL) )
    {
      UnlockWndMenuWorker(a1, 1u);
    }
    else if ( UnlockWndMenuWorker(a1, 1u) )
    {
      DestroyMenu(v24);
    }
  }
  v25 = *((_QWORD *)a1 + 3);
  if ( v25 )
  {
    if ( (v19 = *(_QWORD *)(v25 + 56)) != 0 && a1 == *(struct tagWND **)(v19 + 80)
      || (v19 = *(_QWORD *)(v25 + 64)) != 0 && a1 == *(struct tagWND **)(v19 + 80) )
    {
      UnlockNotifyWindow((struct tagMENU *)v19);
    }
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v19, v21) + 44408) )
  {
    v28 = W32GetUserSessionState(v27, v26);
    v31 = (struct EWNDOBJ *)InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v28 + 42526), 1u);
    if ( v31 )
    {
      GreLockVisRgn(v30, v29);
      GreDeleteWnd(v31);
      v34 = W32GetUserSessionState(v33, v32);
      --*(_DWORD *)(v34 + 44408);
      GreUnlockVisRgn(v35);
    }
  }
  GreLockSprite();
  v36 = *(_QWORD *)a1;
  v39 = W32GetUserSessionState(v38, v37);
  GreDeleteSpriteOverlapPresent(*(HDEV *)(*(_QWORD *)(v39 + 58104) + 40LL), v36);
  GreUnlockSprite();
  GreLockVisRgn(v41, v40);
  _ClearPwndDceList((struct _LIST_ENTRY *)a1 + 20, 104LL);
  _ClearPwndDceList((struct _LIST_ENTRY *)a1 + 21, 120LL);
  _ClearPwndDceList((struct _LIST_ENTRY *)a1 + 22, 136LL);
  GreUnlockVisRgn(v42);
  if ( (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) != 0x29D )
  {
    tagWND::ClearClipRgnOrMaxClip(a1);
  }
  if ( !(unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline()
    && *((_QWORD *)a1 + 19) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v44 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v44 = 0;
    }
    v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v46 = *(_QWORD *)a1;
      v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v43);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v44,
        v45,
        *(void **)(v47 + 70528),
        4u,
        9u,
        0xBu,
        &WPP_df33d0875da5332ce8e2ba59f0d14402_Traceguids,
        v46);
    }
    RtlFreeHeap(*(PVOID *)(*((_QWORD *)a1 + 3) + 136LL), 0, *((PVOID *)a1 + 19));
    v4 = a3;
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 144LL) = 0LL;
    *((_QWORD *)a1 + 19) = 0LL;
  }
  if ( (*((_DWORD *)a1 + 95) & 0x10000) != 0 )
  {
    NotifyOverlayWindow(a1, 0LL);
  }
  v48 = (void *)*((_QWORD *)a1 + 23);
  if ( v48 )
  {
    RtlFreeHeap(*(PVOID *)(*((_QWORD *)a1 + 3) + 136LL), 0, v48);
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 192LL) = 0LL;
    *((_QWORD *)a1 + 23) = 0LL;
    *(_DWORD *)(*((_QWORD *)a1 + 5) + 184LL) = 0;
  }
  ResetWindowTransform((__int64)a1);
  v49 = *((_QWORD *)a1 + 3);
  if ( !v49 || (v50 = *(struct tagWND **)(*(_QWORD *)(v49 + 8) + 24LL), a1 == v50) )
  {
    *(_QWORD *)(*((_QWORD *)a1 + 5) + 48LL) = 0LL;
    HMAssignmentUnlock((__int64)a1 + 104);
  }
  else
  {
    v90 = *(_OWORD *)LockPointer(v93, (__int64)a1 + 104, (__int64)v50);
    HMAssignmentLock((__int64)&v90, 1LL);
  }
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 56LL) = 0LL;
  HMAssignmentUnlock((__int64)a1 + 112);
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 64LL) = 0LL;
  HMAssignmentUnlock((__int64)a1 + 120);
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 176LL) = 0LL;
  HMAssignmentUnlock((__int64)a1 + 200);
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v53 = *(_QWORD *)a1;
    v54 = (void *)ReferenceDwmApiPort(v52, v51);
    DwmAsyncOwnerChange(v54, v53, 0LL);
  }
  DereferenceClass(*(struct tagPROCESSINFO **)(a2 + 456), (__int64)a1);
  HMMarkObjectDestroy((__int64)a1);
  v55 = _HMPheFromObject((__int64)a1);
  *(_BYTE *)(v55 + 25) |= 2u;
  tagWND::ComputeDominantState((__int64)a1);
  if ( (*((_DWORD *)a1 + 95) & 0x8000000) != 0 )
  {
    tagWND::DwsUnlinkAllProcesses((__int64)a1, 3LL);
  }
  ProcessWindowStation = GetProcessWindowStation(0LL);
  v58 = ProcessWindowStation;
  if ( ProcessWindowStation )
  {
    if ( *(struct tagWND **)(ProcessWindowStation + 64) == a1 )
    {
      HMAssignmentUnlock(ProcessWindowStation + 64);
      *(_QWORD *)(v58 + 48) = 0LL;
    }
    if ( *(struct tagWND **)(v58 + 80) == a1 )
    {
      HMAssignmentUnlock(v58 + 80);
    }
    if ( *(struct tagWND **)(v58 + 72) == a1 )
    {
      HMAssignmentUnlock(v58 + 72);
    }
  }
  if ( (*((_DWORD *)a1 + 95) & 0x800000) != 0 )
  {
    _RemoveClipboardFormatListener(a1);
  }
  if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v4, v57) )
  {
    FreeClientOnWindowDestruction((__int64)a1, v59);
    if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
    {
      v62 = (_DWORD *)*((_QWORD *)a1 + 36);
      if ( v62 )
      {
        --*v62;
        v63 = (_DWORD *)*((_QWORD *)a1 + 36);
        if ( !*v63 )
        {
          Win32FreePool(v63);
        }
        *((_QWORD *)a1 + 36) = 0LL;
      }
      v64 = (_DWORD *)*((_QWORD *)a1 + 37);
      if ( v64 )
      {
        --*v64;
        v65 = (_DWORD *)*((_QWORD *)a1 + 37);
        if ( !*v65 )
        {
          Win32FreePool(v65);
        }
        *((_QWORD *)a1 + 37) = 0LL;
      }
      UpdateWindowMonitorAndDpiInfoHelper(a1, 0LL);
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
      v66 = safe_cast_fnid_to_PMENUWND((__int64)a1);
      v67 = v66;
      if ( v66 )
      {
        v68 = *(_QWORD *)(v66 + 16);
        if ( v68 )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::Init(&v90, v68);
          if ( (**(_DWORD **)v90 & 0x20000000) != 0 )
          {
            **(_DWORD **)v90 &= ~0x40000000u;
          }
          else
          {
            v70 = *(_QWORD *)v90;
            if ( v70 == W32GetUserSessionState(v90, v69) + 66920 )
            {
              v73 = W32GetUserSessionState(v72, v71);
              *(_DWORD *)(v73 + 68144) &= ~0x800000u;
              v76 = W32GetUserSessionState(v75, v74);
              NullifyLookasideRef(*(_QWORD *)(v76 + 67008));
            }
            else
            {
              FreeIsolatedTypeAndClearStackReferences<tagPOPUPMENU>((__int64 ***)&v90);
              *(_QWORD *)(v67 + 16) = 0LL;
            }
          }
          SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)&v90, v69);
        }
      }
      v77 = (void *)*((_QWORD *)a1 + 35);
      if ( v77 )
      {
        Win32FreePool(v77);
        *((_QWORD *)a1 + 35) = 0LL;
      }
      *(_DWORD *)(*((_QWORD *)a1 + 5) + 248LL) = 0;
      --*(_DWORD *)(a2 + 932);
      if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        v80 = *(_QWORD *)a1;
        v81 = (void *)ReferenceDwmApiPort(v79, v78);
        DwmAsyncChildDestroy(v81, v80);
      }
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 48LL) = 0LL;
      HMAssignmentUnlock((__int64)a1 + 104);
      Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v93, *((void **)a1 + 3));
      tagObjLock::LockUnInitializeThreadCreator((__int64)a1 + 56);
      HMFreeObject((__int64)a1);
      if ( v94 != -1 )
      {
        PopAndFreeW32ThreadLock((__int64)v93, v82);
        v94 = -1LL;
      }
    }
    else
    {
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 120LL) = 0LL;
      v83 = *((_QWORD *)a1 + 3);
      if ( v83 )
      {
        v84 = *(_QWORD *)(*(_QWORD *)(v83 + 40) + 24LL);
        v85 = *(_QWORD **)(*(_QWORD *)(v84 + 16) + 456LL);
      }
      else
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v61);
        v85 = (_QWORD *)CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v84 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          v85 = (_QWORD *)(v84 & CurrentProcessWin32Process);
        }
      }
      v87 = W32GetUserSessionState(v84, v60);
      ClassPtr = GetClassPtr(
                   (_QWORD *)*(unsigned __int16 *)(*(_QWORD *)(v87 + 21040) + 910LL),
                   v85,
                   (__int64)hModuleWin);
      tagWND::SharedMixedObjectPointerFieldpcls<tagCLS>::operator=((_QWORD *)a1 + 17, *ClassPtr);
      ++*(_DWORD *)(*(_QWORD *)v89 + 72LL);
      SetOrClrWF(1, a1, 0x204u, 1);
      SetOrClrWF(0, a1, 0x220u, 1);
      SetOrClrWF(0, a1, 0xFC0u, 1);
      SetOrClrWF(1, a1, 0xF00u, 1);
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 152LL) = 0LL;
      *((_QWORD *)a1 + 21) = 0LL;
    }
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v91);
}
