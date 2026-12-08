/*
 * XREFs of ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 * Callers:
 *     ?EditionKeyEventLLHookV2@@YA_NPEAUtagTHREADINFO@@GGKEG_N1K_K1PEBUtagUIPI_INFO@@@Z
 *     ?HandleLLHookMsg@@YA_JPEAUtagTHREADINFO@@PEAUtagSMS@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxCallNextHookEx@@YA_JH_K_J@Z
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     EditionKeyEventLLHook
 *     EditionLLMouseButtonHook
 *     EditionLLMouseButtonHookWithSourceIdentity
 *     EditionLLMouseWheelHook
 *     EditionLLMouseWheelHookWithSourceIdentity
 *     fnHkINLPCWPEXSTRUCT
 *     xxxCallMouseHook
 *     xxxPointerCallHook
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HANDLEMANAGER@@@SharedUserCritOnly@@QEAA@XZ
 *     ??0?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@$$V@?$UnlockDomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??0?$Win32HMOptionalThreadLock@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ??1?$UnlockObjectLock@$$V@?$UnlockDomainExclusive@$$V@?$UnlockDomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?BoostHook@@YA_NPEAUtagTHREADINFO@@PEAUtagHOOK@@W4CallHookHints@@@Z
 *     ?DeBoostHook@@YAXPEAUtagHOOK@@@Z
 *     ?IsForegroundShellFrameQueueAccessible@@YAHPEBUtagTHREADINFO@@@Z
 *     ?IsThreadHung@@YA_NPEBUtagTHREADINFO@@@Z
 *     ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ShouldCallLowLevelHookOwner@@YA_NPEAUtagTHREADINFO@@PEAUtagHOOK@@W4CallHookHints@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     FreeHook
 *     IsPointerInputHookCall
 *     PhkNextValid
 *     SetLastNtError
 *     WPP_RECORDER_AND_TRACE_SF_DDd
 *     xxxHkCallHook
 *     xxxInterSendMsgEx
 *     xxxLoadHmodIndex
 */

__int64 __fastcall xxxCallHook2(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  unsigned int *v5; // rbx
  unsigned int v6; // r12d
  __int64 Valid; // r14
  __int64 v8; // rdx
  int v9; // esi
  struct tagTHREADINFO *v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // r13d
  int v19; // edi
  __int64 **v20; // rcx
  __int16 ProcessMachine; // bx
  __int64 *v22; // rcx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 UserSessionState; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 *v33; // rcx
  __int64 v34; // xmm6_8
  int v35; // ebx
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 CurrentProcess; // rax
  bool v46; // zf
  __int64 v47; // rcx
  __int64 *v48; // rax
  unsigned int v49; // ebx
  __int64 v50; // rdx
  ULONG_PTR HmodIndex; // rbx
  __int64 v52; // r13
  __int64 v53; // rbx
  __int64 v54; // rdx
  __int64 *v55; // rax
  __int64 v56; // rdi
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rdx
  __int64 v60; // rdx
  PETHREAD **v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rbx
  int v65; // edi
  _ERESOURCE *v66; // rsi
  __int64 v67; // rdx
  __int64 v68; // rcx
  char v69; // r12
  __int64 *v70; // rax
  char v71; // bl
  __int64 v72; // rdx
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rdx
  __int64 v76; // rax
  __int64 v77; // rdx
  PULONG ReturnLength; // [rsp+20h] [rbp-228h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-228h]
  struct tagTHREADINFO *v80; // [rsp+28h] [rbp-220h]
  struct tagTHREADINFO *v81; // [rsp+28h] [rbp-220h]
  __int64 v82; // [rsp+38h] [rbp-210h]
  char v83; // [rsp+60h] [rbp-1E8h]
  __int64 v85; // [rsp+70h] [rbp-1D8h] BYREF
  __int64 ProcessInformation; // [rsp+78h] [rbp-1D0h] BYREF
  __int64 v87; // [rsp+80h] [rbp-1C8h]
  __int64 v88; // [rsp+88h] [rbp-1C0h]
  ULONG_PTR v89[2]; // [rsp+90h] [rbp-1B8h] BYREF
  char *v90; // [rsp+A0h] [rbp-1A8h] BYREF
  __int64 v91; // [rsp+A8h] [rbp-1A0h]
  __int64 v92; // [rsp+F0h] [rbp-158h] BYREF
  int v93; // [rsp+F8h] [rbp-150h]
  __int64 v94; // [rsp+100h] [rbp-148h] BYREF
  int v95; // [rsp+108h] [rbp-140h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+110h] [rbp-138h] BYREF
  _QWORD v97[2]; // [rsp+120h] [rbp-128h] BYREF
  ULONG_PTR v98[2]; // [rsp+130h] [rbp-118h] BYREF
  __int64 v99; // [rsp+140h] [rbp-108h] BYREF
  int v100; // [rsp+148h] [rbp-100h]
  __int64 v101; // [rsp+150h] [rbp-F8h] BYREF
  unsigned int v102; // [rsp+158h] [rbp-F0h]
  __int64 v103; // [rsp+160h] [rbp-E8h]
  int v104; // [rsp+168h] [rbp-E0h]
  __int64 v105; // [rsp+16Ch] [rbp-DCh]
  int v106; // [rsp+174h] [rbp-D4h]
  __int64 v107; // [rsp+178h] [rbp-D0h]
  int v108; // [rsp+180h] [rbp-C8h]
  _BYTE v109[28]; // [rsp+188h] [rbp-C0h] BYREF
  int v110; // [rsp+1A4h] [rbp-A4h]
  int v111; // [rsp+1A8h] [rbp-A0h]
  int v112; // [rsp+1ACh] [rbp-9Ch]
  __int64 *v113; // [rsp+1B0h] [rbp-98h]
  _BYTE v114[56]; // [rsp+1B8h] [rbp-90h] BYREF

  v5 = (unsigned int *)a4;
  v87 = a3;
  v6 = a2;
  Valid = a1;
  v88 = 0LL;
  v85 = 0LL;
  ProcessInformation = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 43480);
  LockRefactorStagingAssertAny((PERESOURCE *)&ProcessInformation, v8);
  if ( !Valid )
  {
    return 0LL;
  }
  v9 = *(_DWORD *)(Valid + 48);
  v10 = PtiCurrent();
  if ( v10 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v12, v11) + 19840) && v9 != 13 && v9 != 14 )
  {
    return 0LL;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 0x10000001) != 0
    || !*((_QWORD *)v10 + 61) && *(_DWORD *)(Valid + 48) != 14
    || (unsigned int)IsPointerInputHookCall(v9, v5) && v9 != 3 && v9 != 4 && v9 != 12 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v114);
    if ( (*(_BYTE *)(_HMPheFromObject(Valid) + 25) & 1) != 0 || (*(_DWORD *)(Valid + 64) & 0x1000) != 0 )
    {
      Valid = PhkNextValid(Valid, v13);
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v114);
      goto LABEL_158;
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v114);
    if ( v9 == 14 && (v14 = *(_QWORD *)(Valid + 16)) != 0 && (unsigned __int8)IsSpatialDelegationEnabledForThread(v14)
      || v9 == 13 && (v16 = *(_QWORD *)(Valid + 16)) != 0 && (unsigned __int8)IsKeyboardDelegationEnabledForThread(v16) )
    {
      Valid = PhkNextValid(Valid, v15);
      goto LABEL_158;
    }
    v17 = *(int *)(Valid + 48);
    v18 = dword_140366DE4[v17];
    if ( (_DWORD)v17 == 10
      && (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 8) != 0
      && ((v6 - 4) & 0xFFFFFFF3) == 0
      && v6 != 16 )
    {
      LOBYTE(v18) = v18 | 0x10;
    }
    if ( *(_DWORD *)(Valid + 48) == 10
      && (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 4) != 0
      && v6 == 11 )
    {
      LOBYTE(v18) = v18 | 0x10;
    }
    v19 = 0;
    v20 = *(__int64 ***)(Valid + 16);
    if ( v20 != (__int64 **)v10 )
    {
      if ( (v18 & 0x20) != 0 )
      {
        v19 = 1;
      }
      else
      {
        ProcessMachine = PsGetProcessMachine(*v20[57]);
        if ( (unsigned __int16)PsGetProcessMachine(**((_QWORD **)v10 + 57)) != ProcessMachine
          || (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 0xC) != 0
          && *(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL) != *((_QWORD *)v10 + 57)
          || (unsigned int)IsProcessDwm(**(_QWORD **)(*(_QWORD *)(Valid + 16) + 456LL)) )
        {
          v19 = 1;
        }
        else
        {
          v22 = *(__int64 **)(Valid + 16);
          if ( v22[57] != *((_QWORD *)v10 + 57) && (unsigned __int8)IsRestricted(*v22) )
          {
            v19 = 1;
          }
        }
        v5 = (unsigned int *)a4;
      }
    }
    v23 = *(_DWORD *)(Valid + 48);
    if ( v23 == 14 || v23 == 13 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !ShouldCallLowLevelHookOwner((__int64)v10, Valid, a5) )
        {
          LOBYTE(v18) = v18 & 0xEF;
        }
      }
      else
      {
        v99 = *(_QWORD *)((char *)v10 + 1580);
        v100 = *((_DWORD *)v10 + 397);
        if ( (a5 & 2) != 0
          || !*(_QWORD *)(W32GetUserSessionState(v27, v26) + 20056)
          || (UserSessionState = W32GetUserSessionState(v29, v28),
              (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                 (*(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL) + 304LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL) != 0LL),
                                 *(_QWORD *)(UserSessionState + 20056),
                                 0LL))
          || (unsigned int)IsForegroundShellFrameQueueAccessible(*(const struct tagTHREADINFO **)(Valid + 16))
          || (v32 = *(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL), *(int *)(v32 + 12) < 0) )
        {
          if ( *(_DWORD *)(Valid + 48) == 14 )
          {
            if ( (unsigned __int8)UIPrivilegeIsolation::IsUIPIInfoValid((__int64)&v99) )
            {
              if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                       *(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL) + 304LL,
                                       (__int64)&v99,
                                       0LL) )
              {
                v40 = *(_QWORD *)(Valid + 16);
                if ( *(int *)(*(_QWORD *)(v40 + 456) + 12LL) >= 0 )
                {
                  v94 = v99;
                  v95 = v100;
                  LODWORD(ReturnLength) = 6;
                  EtwTraceUIPIInputError(v40, 0LL, 0LL, (__int64)&v94, (__int64)ReturnLength);
                  LOBYTE(v18) = v18 & 0xEF;
                }
              }
            }
          }
        }
        else
        {
          v33 = *(__int64 **)(W32GetUserSessionState(v32, v31) + 20056);
          v34 = *v33;
          v35 = *((_DWORD *)v33 + 2);
          v37 = *(_QWORD *)(W32GetUserSessionState(v33, v36) + 20056);
          v92 = v34;
          v93 = v35;
          LODWORD(ReturnLength) = 6;
          EtwTraceUIPIInputError(*(_QWORD *)(Valid + 16), 0LL, v37, (__int64)&v92, (__int64)ReturnLength);
          LOBYTE(v18) = v18 & 0xEF;
        }
      }
    }
    else if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                  (*(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL) + 304LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL) != 0LL),
                                  (*((_QWORD *)v10 + 57) + 304LL) & -(__int64)(*((_QWORD *)v10 + 57) != 0LL),
                                  0LL) )
    {
      v25 = *(_QWORD *)(Valid + 16);
      if ( *(int *)(*(_QWORD *)(v25 + 456) + 12LL) >= 0 )
      {
        LOBYTE(v18) = v18 & 0xEF;
        LODWORD(v80) = v6;
        LODWORD(ReturnLength) = v9;
        LOBYTE(v24) = v18;
        EtwTraceUIPIHookError(Valid, v24, v25, (__int64)v10, (__int64)ReturnLength, (__int64)v80, v87, (__int64)v5);
      }
      v19 = 1;
    }
    if ( !v19
      && (*(_DWORD *)(Valid + 64) & 1) != 0
      && !(unsigned int)IsImmersiveBroker(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL)) )
    {
      v38 = *(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL);
      if ( *(int *)(v38 + 12) >= 0 )
      {
        v39 = *((_QWORD *)v10 + 57);
        if ( v38 != v39 && (*(_DWORD *)(v38 + 808) & 0x100LL) == 0 )
        {
          if ( (unsigned int)IsImmersiveAppRestricted(v39) )
          {
            v19 = 1;
          }
          else
          {
            ProcessInformation = 6LL;
            if ( ZwQueryInformationProcess(
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   ProcessMitigationPolicy,
                   &ProcessInformation,
                   8u,
                   0LL) < 0
              || (ProcessInformation & 0x100000000LL) != 0 )
            {
              v19 = 1;
            }
          }
        }
      }
    }
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v89, (__int64)v10, Valid);
    if ( v19 )
    {
      break;
    }
    if ( *(_DWORD *)(Valid + 68) != -1 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        v47 = *(unsigned int *)(*((_QWORD *)v10 + 57) + 312LL);
        v48 = *(__int64 **)(Valid + 16);
        if ( v48 != (__int64 *)v10 )
        {
          v41 = v48[57];
          if ( (_DWORD)v47 )
          {
            v46 = *(_DWORD *)(v41 + 312) == (_DWORD)v47;
            goto LABEL_80;
          }
        }
      }
      else
      {
        CurrentProcess = PsGetCurrentProcess(v42, v41, v43, v44);
        v46 = (unsigned int)PsIsProtectedProcess(CurrentProcess) == 0;
LABEL_80:
        if ( !v46 )
        {
          goto LABEL_152;
        }
      }
      if ( (unsigned int)PsGetWin32KFilterSet(v47, v41) == 5 )
      {
LABEL_152:
        v5 = (unsigned int *)a4;
        goto LABEL_153;
      }
      v49 = *(_DWORD *)(Valid + 68);
      SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)&v101);
      HmodIndex = xxxLoadHmodIndex(v49, v50);
      SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)&v101);
      if ( !HmodIndex )
      {
        goto LABEL_87;
      }
      SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)&v101);
      if ( (*(_BYTE *)(_HMPheFromObject(Valid) + 25) & 1) != 0 || (*(_DWORD *)(Valid + 64) & 0x1000) != 0 )
      {
        SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)&v101);
LABEL_87:
        v5 = (unsigned int *)a4;
LABEL_153:
        Valid = PhkNextValid(Valid, v41);
        v76 = Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v89, v75);
        if ( v76 && (*(_DWORD *)(v76 + 64) & 0x10) != 0 )
        {
          FreeHook((PETHREAD **)v76);
        }
        Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v89, v77);
        goto LABEL_158;
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)&v101);
    }
    if ( ((*((_DWORD *)v10 + 178) | *(_DWORD *)(**((_QWORD **)v10 + 62) + 16LL)) & 0x400) == 0
      || *(_DWORD *)(Valid + 48) == 9 )
    {
      v52 = v87;
    }
    else
    {
      v110 = 0;
      *(_QWORD *)v109 = (unsigned int)PsGetThreadId(*(PETHREAD *)v10);
      *(_DWORD *)&v109[24] = v6;
      v52 = v87;
      *(_QWORD *)&v109[16] = v87;
      v5 = (unsigned int *)a4;
      *(_QWORD *)&v109[8] = a4;
      if ( (unsigned int)xxxCallHook(0, *(int *)(Valid + 48), (__int64)v109, 9) )
      {
        goto LABEL_153;
      }
      SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)&v101);
      if ( (*(_BYTE *)(_HMPheFromObject(Valid) + 25) & 1) != 0 || (*(_DWORD *)(Valid + 64) & 0x1000) != 0 )
      {
        SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)&v101);
        goto LABEL_153;
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)&v101);
    }
    v53 = *((_QWORD *)v10 + 90);
    Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(BugCheckParameter3, (__int64)v10, v53);
    if ( *((_QWORD *)v10 + 64) )
    {
      v55 = (__int64 *)PhkNextValid(Valid, v54);
      v56 = *(_QWORD *)(*((_QWORD *)v10 + 64) + 48LL);
      v88 = v56;
      if ( v55 )
      {
        v57 = *v55;
      }
      else
      {
        v57 = 0LL;
      }
      *(_QWORD *)(*((_QWORD *)v10 + 64) + 48LL) = v57;
    }
    else
    {
      v56 = v88;
    }
    v97[0] = (char *)v10 + 720;
    v97[1] = Valid;
    HMAssignmentLock((__int64)v97, 1LL);
    v85 = xxxHkCallHook(Valid, v6, v52, a4);
    v90 = (char *)v10 + 720;
    v91 = v53;
    HMAssignmentLock((__int64)&v90, 1LL);
    if ( *((_QWORD *)v10 + 64) )
    {
      *(_QWORD *)(*((_QWORD *)v10 + 64) + 48LL) = v56;
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v58);
    if ( (*(_DWORD *)(Valid + 64) & 0x10) == 0 )
    {
      v63 = v85;
      goto LABEL_109;
    }
    Valid = PhkNextValid(Valid, v59);
    v61 = (PETHREAD **)Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v89, v60);
    if ( v61 )
    {
      FreeHook(v61);
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v89, v62);
    v5 = (unsigned int *)a4;
LABEL_158:
    if ( !Valid )
    {
      return 0LL;
    }
  }
  v5 = (unsigned int *)a4;
  if ( (v18 & 0x10) == 0 )
  {
    goto LABEL_153;
  }
  v105 = 0xFFFFFFFFLL;
  v106 = 0;
  v107 = 0xFFFFFFFFLL;
  v108 = 0;
  v65 = 200;
  v103 = a4;
  v101 = Valid;
  v102 = v6;
  v104 = 0;
  if ( (unsigned __int8)tagPROCESSINFO::SyncAndTestFreeze(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL)) )
  {
    goto LABEL_153;
  }
  v66 = (_ERESOURCE *)*((_QWORD *)v10 + 90);
  ProcessInformation = (__int64)v66;
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(v98, (__int64)v10, (__int64)v66);
  v90 = (char *)v10 + 720;
  v91 = Valid;
  HMAssignmentLock((__int64)&v90, 0LL);
  v69 = 0;
  if ( *((_QWORD *)v10 + 64) )
  {
    v70 = (__int64 *)PhkNextValid(Valid, v67);
    v88 = *(_QWORD *)(*((_QWORD *)v10 + 64) + 48LL);
    if ( v70 )
    {
      v68 = *v70;
    }
    else
    {
      v68 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v10 + 64) + 48LL) = v68;
  }
  if ( (v18 & 0x20) != 0 )
  {
    v65 = (*(_DWORD *)(Valid + 64) & 0x40) != 0 ? 30000 : *(_DWORD *)(W32GetUserSessionState(v68, v67) + 65328);
    if ( (*(_DWORD *)(Valid + 64) & 0x4000) != 0 )
    {
      v65 = 20;
    }
  }
  if ( (v18 & 0x20) != 0 || (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 0xC) != 0 )
  {
    memset(&v109[4], 0, 24);
    v110 = 0;
    *(_DWORD *)v109 = 2;
    v111 = 2;
    v112 = v65;
    v113 = &v85;
    if ( (v18 & 0x20) != 0 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        HOOKMSGSTRUCT::CaptureFromThreadState((HOOKMSGSTRUCT *)&v101);
      }
      else
      {
        HOOKMSGSTRUCT::CaptureFromDetachedStateLegacy((__int64)&v101, (__int64)v10 + 1568, (__int64)v10 + 1580);
        v103 = *((_QWORD *)v10 + 199);
      }
    }
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v10 + 130, 0, 0) & 0x20000) != 0
      || IsThreadHung(*(const struct tagTHREADINFO **)(Valid + 16), v67) )
    {
      v85 = 0LL;
    }
    else
    {
      v71 = BoostHook((__int64)v10, Valid, a5);
      if ( v71 )
      {
        v104 |= 1u;
      }
      LODWORD(ReturnLength) = 1;
      if ( !xxxInterSendMsgEx(
              0LL,
              0x314u,
              (size_t)ReturnLength,
              *(struct tagTHREADINFO **)(Valid + 16),
              (__int64)v109,
              1,
              0) )
      {
        v85 = 0LL;
        if ( (*(_DWORD *)(Valid + 64) & 0x80u) == 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            v69 = 1;
          }
          v83 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v69 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            PsGetThreadId(**(PETHREAD **)(Valid + 16));
            v73 = W32GetUserSessionState(*(_QWORD *)(Valid + 16), v72);
            WPP_RECORDER_AND_TRACE_SF_DDd(
              WPP_GLOBAL_Control->Logger,
              v69,
              v83,
              *(void **)(v73 + 70528),
              (__int64)ReturnLengtha,
              (__int64)v81,
              0x22u,
              v82);
            v66 = (_ERESOURCE *)ProcessInformation;
          }
        }
      }
      if ( v71 )
      {
        DeBoostHook((struct tagHOOK *)Valid);
      }
    }
    if ( (v18 & 0x20) != 0 && v85 )
    {
      _InterlockedExchange(
        (volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 480LL) + 20LL),
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    }
  }
  else
  {
    LODWORD(ReturnLength) = 1;
    v85 = xxxInterSendMsgEx(0LL, 0x314u, (size_t)ReturnLength, *(struct tagTHREADINFO **)(Valid + 16), 0LL, 1, 0);
  }
  v90 = (char *)v10 + 720;
  v91 = (__int64)v66;
  HMAssignmentLock((__int64)&v90, 1LL);
  if ( *((_QWORD *)v10 + 64) )
  {
    *(_QWORD *)(*((_QWORD *)v10 + 64) + 48LL) = v88;
  }
  v63 = v85;
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v98, v74);
LABEL_109:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v89, v59);
  return v63;
}
