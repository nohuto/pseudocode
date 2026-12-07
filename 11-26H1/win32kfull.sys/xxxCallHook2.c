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

__int64 __fastcall xxxCallHook2(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned int *v5; // rbx
  unsigned int v6; // r12d
  __int64 Valid; // r14
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // esi
  struct tagTHREADINFO *v12; // r15
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // r13d
  int v27; // edi
  __int64 **v28; // rcx
  __int16 ProcessMachine; // bx
  __int64 *v30; // rcx
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 UserSessionState; // rax
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rcx
  __int64 *v47; // rcx
  __int64 v48; // xmm6_8
  int v49; // ebx
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // r8
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rcx
  __int64 CurrentProcess; // rax
  bool v62; // zf
  __int64 v63; // rcx
  __int64 *v64; // rax
  unsigned int v65; // ebx
  __int64 v66; // rdx
  ULONG_PTR HmodIndex; // rbx
  __int64 v68; // r13
  __int64 v69; // rbx
  __int64 v70; // rdx
  __int64 v71; // r8
  __int64 v72; // r9
  __int64 *v73; // rax
  __int64 v74; // rdi
  __int64 v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // rdx
  __int64 v78; // r8
  __int64 v79; // r9
  __int64 v80; // rdx
  PETHREAD **v81; // rax
  __int64 v82; // rdx
  __int64 v83; // rbx
  int v85; // edi
  _ERESOURCE *v86; // rsi
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // r9
  char v91; // r12
  __int64 *v92; // rax
  char v93; // bl
  __int64 v94; // rdx
  __int64 v95; // r8
  __int64 v96; // r9
  __int64 v97; // rdx
  __int64 v98; // r8
  __int64 v99; // rax
  __int64 v100; // rdx
  __int64 v101; // rdx
  __int64 v102; // rax
  __int64 v103; // rdx
  PULONG ReturnLength; // [rsp+20h] [rbp-228h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-228h]
  struct tagTHREADINFO *v106; // [rsp+28h] [rbp-220h]
  struct tagTHREADINFO *v107; // [rsp+28h] [rbp-220h]
  __int64 v108; // [rsp+38h] [rbp-210h]
  char v109; // [rsp+60h] [rbp-1E8h]
  __int64 v111; // [rsp+70h] [rbp-1D8h] BYREF
  __int64 ProcessInformation; // [rsp+78h] [rbp-1D0h] BYREF
  __int64 v113; // [rsp+80h] [rbp-1C8h]
  __int64 v114; // [rsp+88h] [rbp-1C0h]
  ULONG_PTR v115[2]; // [rsp+90h] [rbp-1B8h] BYREF
  char *v116; // [rsp+A0h] [rbp-1A8h] BYREF
  __int64 v117; // [rsp+A8h] [rbp-1A0h]
  __int64 v118; // [rsp+F0h] [rbp-158h] BYREF
  int v119; // [rsp+F8h] [rbp-150h]
  __int64 v120; // [rsp+100h] [rbp-148h] BYREF
  int v121; // [rsp+108h] [rbp-140h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+110h] [rbp-138h] BYREF
  _QWORD v123[2]; // [rsp+120h] [rbp-128h] BYREF
  ULONG_PTR v124[2]; // [rsp+130h] [rbp-118h] BYREF
  __int64 v125; // [rsp+140h] [rbp-108h] BYREF
  int v126; // [rsp+148h] [rbp-100h]
  __int64 v127; // [rsp+150h] [rbp-F8h] BYREF
  unsigned int v128; // [rsp+158h] [rbp-F0h]
  __int64 v129; // [rsp+160h] [rbp-E8h]
  int v130; // [rsp+168h] [rbp-E0h]
  __int64 v131; // [rsp+16Ch] [rbp-DCh]
  int v132; // [rsp+174h] [rbp-D4h]
  __int64 v133; // [rsp+178h] [rbp-D0h]
  int v134; // [rsp+180h] [rbp-C8h]
  _BYTE v135[28]; // [rsp+188h] [rbp-C0h] BYREF
  int v136; // [rsp+1A4h] [rbp-A4h]
  int v137; // [rsp+1A8h] [rbp-A0h]
  int v138; // [rsp+1ACh] [rbp-9Ch]
  __int64 *v139; // [rsp+1B0h] [rbp-98h]
  _BYTE v140[56]; // [rsp+1B8h] [rbp-90h] BYREF

  v5 = (unsigned int *)a4;
  v113 = a3;
  v6 = a2;
  Valid = a1;
  v114 = 0LL;
  v111 = 0LL;
  ProcessInformation = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 43480);
  LockRefactorStagingAssertAny((PERESOURCE *)&ProcessInformation, v8, v9, v10);
  if ( !Valid )
  {
    return 0LL;
  }
  v11 = *(_DWORD *)(Valid + 48);
  v12 = PtiCurrent();
  if ( v12 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v14, v13, v15, v16) + 19840) && v11 != 13 && v11 != 14 )
  {
    return 0LL;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v12 + 130, 0, 0) & 0x10000001) != 0
    || !*((_QWORD *)v12 + 61) && *(_DWORD *)(Valid + 48) != 14
    || (unsigned int)IsPointerInputHookCall(v11, v5) && v11 != 3 && v11 != 4 && v11 != 12 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v140);
    if ( (*(_BYTE *)(_HMPheFromObject(Valid) + 25) & 1) != 0 || (*(_DWORD *)(Valid + 64) & 0x1000) != 0 )
    {
      Valid = PhkNextValid(Valid, v17, v18, v19);
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v140);
      goto LABEL_158;
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v140);
    if ( v11 == 14 && (v20 = *(_QWORD *)(Valid + 16)) != 0 && (unsigned __int8)IsSpatialDelegationEnabledForThread(v20)
      || v11 == 13 && (v24 = *(_QWORD *)(Valid + 16)) != 0 && (unsigned __int8)IsKeyboardDelegationEnabledForThread(v24) )
    {
      Valid = PhkNextValid(Valid, v21, v22, v23);
      goto LABEL_158;
    }
    v25 = *(int *)(Valid + 48);
    v26 = dword_140366DE4[v25];
    if ( (_DWORD)v25 == 10
      && (_InterlockedCompareExchange((volatile signed __int32 *)v12 + 130, 0, 0) & 8) != 0
      && ((v6 - 4) & 0xFFFFFFF3) == 0
      && v6 != 16 )
    {
      LOBYTE(v26) = v26 | 0x10;
    }
    if ( *(_DWORD *)(Valid + 48) == 10
      && (_InterlockedCompareExchange((volatile signed __int32 *)v12 + 130, 0, 0) & 4) != 0
      && v6 == 11 )
    {
      LOBYTE(v26) = v26 | 0x10;
    }
    v27 = 0;
    v28 = *(__int64 ***)(Valid + 16);
    if ( v28 != (__int64 **)v12 )
    {
      if ( (v26 & 0x20) != 0 )
      {
        v27 = 1;
      }
      else
      {
        ProcessMachine = PsGetProcessMachine(*v28[57]);
        if ( (unsigned __int16)PsGetProcessMachine(**((_QWORD **)v12 + 57)) != ProcessMachine
          || (_InterlockedCompareExchange((volatile signed __int32 *)v12 + 130, 0, 0) & 0xC) != 0
          && *(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL) != *((_QWORD *)v12 + 57)
          || (unsigned int)IsProcessDwm(**(_QWORD **)(*(_QWORD *)(Valid + 16) + 456LL)) )
        {
          v27 = 1;
        }
        else
        {
          v30 = *(__int64 **)(Valid + 16);
          if ( v30[57] != *((_QWORD *)v12 + 57) && (unsigned __int8)IsRestricted(*v30) )
          {
            v27 = 1;
          }
        }
        v5 = (unsigned int *)a4;
      }
    }
    v31 = *(_DWORD *)(Valid + 48);
    if ( v31 == 14 || v31 == 13 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !ShouldCallLowLevelHookOwner((__int64)v12, Valid, a5, v37) )
        {
          LOBYTE(v26) = v26 & 0xEF;
        }
      }
      else
      {
        v125 = *(_QWORD *)((char *)v12 + 1580);
        v126 = *((_DWORD *)v12 + 397);
        if ( (a5 & 2) != 0
          || !*(_QWORD *)(W32GetUserSessionState(v35, v34, v36, v37) + 20056)
          || (UserSessionState = W32GetUserSessionState(v39, v38, v40, v41),
              (unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                 (*(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL) + 304LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL) != 0LL),
                                 *(_QWORD *)(UserSessionState + 20056),
                                 0LL))
          || (unsigned int)IsForegroundShellFrameQueueAccessible(*(const struct tagTHREADINFO **)(Valid + 16))
          || (v46 = *(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL), *(int *)(v46 + 12) < 0) )
        {
          if ( *(_DWORD *)(Valid + 48) == 14 )
          {
            if ( (unsigned __int8)UIPrivilegeIsolation::IsUIPIInfoValid((__int64)&v125) )
            {
              if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                       *(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL) + 304LL,
                                       (__int64)&v125,
                                       0LL) )
              {
                v56 = *(_QWORD *)(Valid + 16);
                if ( *(int *)(*(_QWORD *)(v56 + 456) + 12LL) >= 0 )
                {
                  v120 = v125;
                  v121 = v126;
                  LODWORD(ReturnLength) = 6;
                  EtwTraceUIPIInputError(v56, 0LL, 0LL, (__int64)&v120, (__int64)ReturnLength);
                  LOBYTE(v26) = v26 & 0xEF;
                }
              }
            }
          }
        }
        else
        {
          v47 = *(__int64 **)(W32GetUserSessionState(v46, v43, v44, v45) + 20056);
          v48 = *v47;
          v49 = *((_DWORD *)v47 + 2);
          v53 = *(_QWORD *)(W32GetUserSessionState(v47, v50, v51, v52) + 20056);
          v118 = v48;
          v119 = v49;
          LODWORD(ReturnLength) = 6;
          EtwTraceUIPIInputError(*(_QWORD *)(Valid + 16), 0LL, v53, (__int64)&v118, (__int64)ReturnLength);
          LOBYTE(v26) = v26 & 0xEF;
        }
      }
    }
    else if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess(
                                  (*(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL) + 304LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL) != 0LL),
                                  (*((_QWORD *)v12 + 57) + 304LL) & -(__int64)(*((_QWORD *)v12 + 57) != 0LL),
                                  0LL) )
    {
      v33 = *(_QWORD *)(Valid + 16);
      if ( *(int *)(*(_QWORD *)(v33 + 456) + 12LL) >= 0 )
      {
        LOBYTE(v26) = v26 & 0xEF;
        LODWORD(v106) = v6;
        LODWORD(ReturnLength) = v11;
        LOBYTE(v32) = v26;
        EtwTraceUIPIHookError(Valid, v32, v33, (__int64)v12, (__int64)ReturnLength, (__int64)v106, v113, (__int64)v5);
      }
      v27 = 1;
    }
    if ( !v27
      && (*(_DWORD *)(Valid + 64) & 1) != 0
      && !(unsigned int)IsImmersiveBroker(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL)) )
    {
      v54 = *(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL);
      if ( *(int *)(v54 + 12) >= 0 )
      {
        v55 = *((_QWORD *)v12 + 57);
        if ( v54 != v55 && (*(_DWORD *)(v54 + 808) & 0x100LL) == 0 )
        {
          if ( (unsigned int)IsImmersiveAppRestricted(v55) )
          {
            v27 = 1;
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
              v27 = 1;
            }
          }
        }
      }
    }
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v115, (__int64)v12, Valid);
    if ( v27 )
    {
      break;
    }
    if ( *(_DWORD *)(Valid + 68) != -1 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        v63 = *(unsigned int *)(*((_QWORD *)v12 + 57) + 312LL);
        v64 = *(__int64 **)(Valid + 16);
        if ( v64 != (__int64 *)v12 )
        {
          v57 = v64[57];
          if ( (_DWORD)v63 )
          {
            v62 = *(_DWORD *)(v57 + 312) == (_DWORD)v63;
            goto LABEL_80;
          }
        }
      }
      else
      {
        CurrentProcess = PsGetCurrentProcess(v60, v57, v58, v59);
        v62 = (unsigned int)PsIsProtectedProcess(CurrentProcess) == 0;
LABEL_80:
        if ( !v62 )
        {
          goto LABEL_152;
        }
      }
      if ( (unsigned int)PsGetWin32KFilterSet(v63, v57) == 5 )
      {
LABEL_152:
        v5 = (unsigned int *)a4;
        goto LABEL_153;
      }
      v65 = *(_DWORD *)(Valid + 68);
      SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::UnlockObjectLock<>((__int64)&v127);
      HmodIndex = xxxLoadHmodIndex(v65, v66);
      SharedUserCritOnly::UnlockDomainShared<DLT_HOOK>::UnlockDomainExclusive<>::UnlockObjectLock<>::~UnlockObjectLock<>((__int64)&v127);
      if ( !HmodIndex )
      {
        goto LABEL_87;
      }
      SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)&v127);
      if ( (*(_BYTE *)(_HMPheFromObject(Valid) + 25) & 1) != 0 || (*(_DWORD *)(Valid + 64) & 0x1000) != 0 )
      {
        SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)&v127);
LABEL_87:
        v5 = (unsigned int *)a4;
LABEL_153:
        Valid = PhkNextValid(Valid, v57, v58, v59);
        v102 = Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v115, v101);
        if ( v102 && (*(_DWORD *)(v102 + 64) & 0x10) != 0 )
        {
          FreeHook((PETHREAD **)v102);
        }
        Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v115, v103);
        goto LABEL_158;
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)&v127);
    }
    if ( ((*((_DWORD *)v12 + 178) | *(_DWORD *)(**((_QWORD **)v12 + 62) + 16LL)) & 0x400) == 0
      || *(_DWORD *)(Valid + 48) == 9 )
    {
      v68 = v113;
    }
    else
    {
      v136 = 0;
      *(_QWORD *)v135 = (unsigned int)PsGetThreadId(*(PETHREAD *)v12);
      *(_DWORD *)&v135[24] = v6;
      v68 = v113;
      *(_QWORD *)&v135[16] = v113;
      v5 = (unsigned int *)a4;
      *(_QWORD *)&v135[8] = a4;
      if ( (unsigned int)xxxCallHook(0, *(int *)(Valid + 48), (__int64)v135, 9) )
      {
        goto LABEL_153;
      }
      SharedUserCritOnly::DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)&v127);
      if ( (*(_BYTE *)(_HMPheFromObject(Valid) + 25) & 1) != 0 || (*(_DWORD *)(Valid + 64) & 0x1000) != 0 )
      {
        SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)&v127);
        goto LABEL_153;
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)&v127);
    }
    v69 = *((_QWORD *)v12 + 90);
    Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(BugCheckParameter3, (__int64)v12, v69);
    if ( *((_QWORD *)v12 + 64) )
    {
      v73 = (__int64 *)PhkNextValid(Valid, v70, v71, v72);
      v74 = *(_QWORD *)(*((_QWORD *)v12 + 64) + 48LL);
      v114 = v74;
      if ( v73 )
      {
        v75 = *v73;
      }
      else
      {
        v75 = 0LL;
      }
      *(_QWORD *)(*((_QWORD *)v12 + 64) + 48LL) = v75;
    }
    else
    {
      v74 = v114;
    }
    v123[0] = (char *)v12 + 720;
    v123[1] = Valid;
    HMAssignmentLock((__int64)v123, 1LL);
    v111 = xxxHkCallHook(Valid, v6, v68, a4);
    v116 = (char *)v12 + 720;
    v117 = v69;
    HMAssignmentLock((__int64)&v116, 1LL);
    if ( *((_QWORD *)v12 + 64) )
    {
      *(_QWORD *)(*((_QWORD *)v12 + 64) + 48LL) = v74;
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v76);
    if ( (*(_DWORD *)(Valid + 64) & 0x10) == 0 )
    {
      v83 = v111;
      goto LABEL_109;
    }
    Valid = PhkNextValid(Valid, v77, v78, v79);
    v81 = (PETHREAD **)Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(v115, v80);
    if ( v81 )
    {
      FreeHook(v81);
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v115, v82);
    v5 = (unsigned int *)a4;
LABEL_158:
    if ( !Valid )
    {
      return 0LL;
    }
  }
  v5 = (unsigned int *)a4;
  if ( (v26 & 0x10) == 0 )
  {
    goto LABEL_153;
  }
  v131 = 0xFFFFFFFFLL;
  v132 = 0;
  v133 = 0xFFFFFFFFLL;
  v134 = 0;
  v85 = 200;
  v129 = a4;
  v127 = Valid;
  v128 = v6;
  v130 = 0;
  if ( (unsigned __int8)tagPROCESSINFO::SyncAndTestFreeze(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL)) )
  {
    goto LABEL_153;
  }
  v86 = (_ERESOURCE *)*((_QWORD *)v12 + 90);
  ProcessInformation = (__int64)v86;
  Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(v124, (__int64)v12, (__int64)v86);
  v116 = (char *)v12 + 720;
  v117 = Valid;
  HMAssignmentLock((__int64)&v116, 0LL);
  v91 = 0;
  if ( *((_QWORD *)v12 + 64) )
  {
    v92 = (__int64 *)PhkNextValid(Valid, v87, v89, v90);
    v114 = *(_QWORD *)(*((_QWORD *)v12 + 64) + 48LL);
    if ( v92 )
    {
      v88 = *v92;
    }
    else
    {
      v88 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v12 + 64) + 48LL) = v88;
  }
  if ( (v26 & 0x20) != 0 )
  {
    v85 = (*(_DWORD *)(Valid + 64) & 0x40) != 0
        ? 30000
        : *(_DWORD *)(W32GetUserSessionState(v88, v87, v89, v90) + 65328);
    if ( (*(_DWORD *)(Valid + 64) & 0x4000) != 0 )
    {
      v85 = 20;
    }
  }
  if ( (v26 & 0x20) != 0 || (_InterlockedCompareExchange((volatile signed __int32 *)v12 + 130, 0, 0) & 0xC) != 0 )
  {
    memset(&v135[4], 0, 24);
    v136 = 0;
    *(_DWORD *)v135 = 2;
    v137 = 2;
    v138 = v85;
    v139 = &v111;
    if ( (v26 & 0x20) != 0 )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        HOOKMSGSTRUCT::CaptureFromThreadState((HOOKMSGSTRUCT *)&v127);
      }
      else
      {
        HOOKMSGSTRUCT::CaptureFromDetachedStateLegacy((__int64)&v127, (__int64)v12 + 1568, (__int64)v12 + 1580);
        v129 = *((_QWORD *)v12 + 199);
      }
    }
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v12 + 130, 0, 0) & 0x20000) != 0
      || IsThreadHung(*(const struct tagTHREADINFO **)(Valid + 16), v87, v89, v90) )
    {
      v111 = 0LL;
    }
    else
    {
      v93 = BoostHook((__int64)v12, Valid, a5);
      if ( v93 )
      {
        v130 |= 1u;
      }
      LODWORD(ReturnLength) = 1;
      if ( !xxxInterSendMsgEx(
              0LL,
              0x314u,
              (size_t)ReturnLength,
              *(struct tagTHREADINFO **)(Valid + 16),
              (__int64)v135,
              1,
              0) )
      {
        v111 = 0LL;
        if ( (*(_DWORD *)(Valid + 64) & 0x80u) == 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            v91 = 1;
          }
          v109 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v91 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            PsGetThreadId(**(PETHREAD **)(Valid + 16));
            v99 = W32GetUserSessionState(
                    *(_QWORD *)(Valid + 16),
                    v97,
                    v98,
                    *(_QWORD *)(*(_QWORD *)(Valid + 16) + 456LL));
            WPP_RECORDER_AND_TRACE_SF_DDd(
              WPP_GLOBAL_Control->Logger,
              v91,
              v109,
              *(void **)(v99 + 70528),
              (__int64)ReturnLengtha,
              (__int64)v107,
              0x22u,
              v108);
            v86 = (_ERESOURCE *)ProcessInformation;
          }
        }
      }
      if ( v93 )
      {
        DeBoostHook((struct tagHOOK *)Valid, v94, v95, v96);
      }
    }
    if ( (v26 & 0x20) != 0 && v111 )
    {
      _InterlockedExchange(
        (volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(Valid + 16) + 480LL) + 20LL),
        (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    }
  }
  else
  {
    LODWORD(ReturnLength) = 1;
    v111 = xxxInterSendMsgEx(0LL, 0x314u, (size_t)ReturnLength, *(struct tagTHREADINFO **)(Valid + 16), 0LL, 1, 0);
  }
  v116 = (char *)v12 + 720;
  v117 = (__int64)v86;
  HMAssignmentLock((__int64)&v116, 1LL);
  if ( *((_QWORD *)v12 + 64) )
  {
    *(_QWORD *)(*((_QWORD *)v12 + 64) + 48LL) = v114;
  }
  v83 = v111;
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v124, v100);
LABEL_109:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(v115, v77);
  return v83;
}
