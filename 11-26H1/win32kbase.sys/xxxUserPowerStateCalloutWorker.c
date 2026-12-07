/*
 * XREFs of ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callers:
 *     xxxUserPowerCalloutWorker
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?AddPowerStateLogEntry@@YAXW4_POWER_STATE_LOG_ENTRY_TYPE@@K@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UpdateLastInputTime@CInputGlobals@@QEAAX_KW4_LINP_SOURCE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     DrvStopPresenterView
 *     EtwTraceWinlogonSleepEndEvent
 *     EtwTraceWinlogonSleepStartEvent
 *     IoControl
 *     IsCurrentSessionHostServiceSession
 *     IsCurrentSessionServiceSession
 *     IsPowerOffGdiSupported
 *     IsPowerOnGdiSupported
 *     IsxxxSendMessageBSMSupported
 *     McTemplateK0dq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PowerOffGdi
 *     PowerOffMonitor
 *     PowerOnGdi
 *     PowerOnMonitor
 *     PowerResumeSuspendEvent
 *     ProcessDelayedSdc
 *     RIMSetSystemInputMode
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     xxxSendMessageBSM
 *     xxxSendWinlogonPowerMessage
 *     xxxUserSetDisplayConfig
 */

__int64 __fastcall xxxUserPowerStateCalloutWorker(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rbx
  unsigned int v4; // r9d
  __int64 v5; // rcx
  __int64 v6; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v7; // r12
  int v8; // edi
  __int64 (*v9)(void); // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // r15d
  __int64 v13; // rdx
  __int64 (*v14)(void); // rax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  int (*v21)(void); // rax
  __int64 v22; // rcx
  void (*v23)(void); // rax
  __int64 v24; // rdx
  NTSTATUS v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  _QWORD *v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r8
  __int64 v41; // rcx
  unsigned int v42; // eax
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  unsigned int v56; // ebx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // rcx
  __int64 v79; // r9
  __int64 v80; // rax
  __int64 v81; // rcx
  __int64 v82; // r8
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // r8
  __int64 v87; // rcx
  unsigned int v88; // eax
  __int64 v89; // r8
  __int64 v90; // rdx
  __int64 v91; // r8
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // r9
  __int64 v96; // r8
  __int64 v97; // rcx
  unsigned int v98; // eax
  __int64 v99; // r8
  __int64 v100; // rdx
  __int64 v101; // r8
  __int64 v102; // rax
  int v103; // eax
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // r8
  __int64 v107; // rax
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // r8
  __int64 v111; // rax
  __int64 v112; // rax
  __int64 v113; // rcx
  __int64 v114; // rdx
  __int64 v115; // r8
  __int64 v116; // rax
  __int64 v117; // r8
  __int64 v118; // rcx
  __int64 v119; // r9
  bool v120; // zf
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // r8
  __int64 v124; // r9
  __int64 v125; // rdx
  __int64 v126; // r8
  __int64 v127; // rcx
  unsigned int v128; // eax
  __int64 v129; // r8
  __int64 v130; // rdx
  __int64 v131; // r8
  __int64 v132; // r8
  __int64 v133; // rcx
  int v134; // edi
  __int64 v135; // rcx
  signed __int32 v136[8]; // [rsp+8h] [rbp-100h] BYREF
  __int64 OutputBufferLength; // [rsp+28h] [rbp-E0h]
  int SystemInformation; // [rsp+68h] [rbp-A0h]
  int SystemInformation_4; // [rsp+6Ch] [rbp-9Ch]
  __int128 SystemInformation_8; // [rsp+70h] [rbp-98h] BYREF
  __int128 v141; // [rsp+80h] [rbp-88h]
  __int128 v142; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v143[8]; // [rsp+A0h] [rbp-68h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v144; // [rsp+A8h] [rbp-60h]
  __int128 InputBuffer; // [rsp+B0h] [rbp-58h] BYREF
  _OWORD v146[2]; // [rsp+C0h] [rbp-48h] BYREF
  _OWORD v147[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v148; // [rsp+100h] [rbp-8h]

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v4 = *(_DWORD *)(UserSessionState + 3024);
  v143[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v143, 0LL, 0x11u, v4);
  v7 = v144;
  v148 = 0LL;
  memset(v147, 0, sizeof(v147));
  InputBuffer = 0LL;
  v8 = *(_DWORD *)(UserSessionState + 3024);
  *(_DWORD *)(UserSessionState + 3024) = 15;
  SystemInformation = v8;
  LOBYTE(SystemInformation_4) = Microsoft_Windows_Win32kEnableBits & 8;
  SystemInformation_8 = 0LL;
  v141 = 0LL;
  memset(v146, 0, sizeof(v146));
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(OutputBufferLength) = 0;
    McTemplateK0dq_EtwWriteTransfer(v5, &StartPowerStateCalloutWorker, v6, v8, OutputBufferLength);
  }
  v9 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v5) + 48) + 1968LL);
  if ( !v9 )
  {
    v12 = -1073741637;
    v13 = 3221225659LL;
    goto LABEL_112;
  }
  v12 = v9();
  v13 = (unsigned int)v12;
  if ( v12 < 0 )
  {
LABEL_112:
    v135 = 5LL;
    goto LABEL_110;
  }
  v14 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v11) + 48) + 1976LL);
  if ( !v14 )
  {
    v12 = -1073741637;
    v13 = 3221225659LL;
    goto LABEL_109;
  }
  v15 = v14();
  v12 = v15;
  v13 = (unsigned int)v15;
  if ( v15 < 0 )
  {
LABEL_109:
    v135 = 6LL;
LABEL_110:
    AddPowerStateLogEntry(v135, v13, v10);
    goto LABEL_28;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v16, (unsigned int)v15, v10) + 2720) )
  {
    v12 = -2143420409;
    goto LABEL_28;
  }
  if ( v8 > 10 )
  {
    if ( v8 == 11 )
    {
      if ( *(_BYTE *)W32GetUserGdiSessionState(0LL) )
      {
        SystemInformation_4 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3914);
      }
      v134 = 0;
      if ( (int)IsPowerOnGdiSupported(v133) >= 0 )
      {
        PowerOnGdi((__int64)v7, 0, 2u);
        v134 = 1;
      }
      if ( (*(_DWORD *)(UserSessionState + 2952) & 0x20) != 0 )
      {
        PowerOnMonitor(19LL, (__int64)v7, 2LL);
      }
      if ( v134 )
      {
        ProcessDelayedSdc((__int64)v7);
      }
      goto LABEL_27;
    }
    if ( v8 == 12 )
    {
      if ( *(_BYTE *)W32GetUserGdiSessionState((unsigned int)(v8 - 12)) )
      {
        SystemInformation_4 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3459);
      }
      PowerOffMonitor(20LL, (__int64)v7, v132);
      goto LABEL_28;
    }
    v18 = (unsigned int)(v8 - 13);
    if ( v8 != 13 )
    {
      if ( v8 != 14 || (int)IsxxxSendMessageBSMSupported(v18) < 0 )
      {
        goto LABEL_28;
      }
      v120 = *(_DWORD *)(UserSessionState + 3012) == 5;
      *(_DWORD *)(UserSessionState + 2968) = 16;
      OutputBufferLength = UserSessionState + 2968;
      if ( v120 )
      {
        *(_DWORD *)(UserSessionState + 2972) = 536870952;
        if ( (unsigned int)xxxSendMessageBSM(v18, 0x218u, 4LL, v119, OutputBufferLength) )
        {
          goto LABEL_27;
        }
        v121 = 4LL;
      }
      else
      {
        *(_DWORD *)(UserSessionState + 2972) = 0x20000000;
        if ( !(unsigned int)xxxSendMessageBSM(v18, 0x218u, 18LL, v119, OutputBufferLength) )
        {
          AddPowerStateLogEntry(7LL, 18LL, v123);
        }
        if ( (unsigned int)xxxSendMessageBSM(v122, 0x218u, 7LL, v124, UserSessionState + 2968) )
        {
          goto LABEL_27;
        }
        v121 = 7LL;
      }
      AddPowerStateLogEntry(7LL, v121, v19);
      goto LABEL_27;
    }
    if ( *(_BYTE *)W32GetUserGdiSessionState(v18) )
    {
      SystemInformation_4 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3478);
    }
    if ( IsCurrentSessionServiceSession() )
    {
      goto LABEL_28;
    }
    EtwTraceWinlogonSleepStartEvent(1LL, v125, v19);
    AddPowerStateLogEntry(3LL, 263LL, v126);
    LOBYTE(v127) = 1;
    v128 = xxxSendWinlogonPowerMessage(v127, 263LL, (__int128 *)(UserSessionState + 3008));
    AddPowerStateLogEntry(4LL, v128, v129);
    EtwTraceWinlogonSleepStartEvent(0LL, v130, v131);
LABEL_27:
    v8 = SystemInformation;
    goto LABEL_28;
  }
  switch ( v8 )
  {
    case 10:
      if ( *(_BYTE *)W32GetUserGdiSessionState(v18) )
      {
        SystemInformation_4 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3894);
      }
      *(_DWORD *)(UserSessionState + 2952) = (*(_DWORD *)(UserSessionState + 2740) != 0 ? 0x20 : 0) | *(_DWORD *)(UserSessionState + 2952) & 0xFFFFFFDF;
      PowerOffMonitor(19LL, (__int64)v7, v117);
      if ( (int)IsPowerOffGdiSupported(v118) >= 0 )
      {
        PowerOffGdi((__int64)v7);
      }
      goto LABEL_28;
    case 1:
      v112 = W32GetUserSessionState(0LL, v17, v19);
      ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(v112 + 504));
      v113 = *((_QWORD *)PtiCurrent() + 95);
      *(_QWORD *)(UserSessionState + 2960) = v113;
      v116 = W32GetUserSessionState(v113, v114, v115);
      ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v116 + 504));
      goto LABEL_28;
    case 2:
      *(_DWORD *)(UserSessionState + 2748) = 1;
      _InterlockedOr(v136, 0);
      if ( !*(_BYTE *)(W32GetUserSessionState(0LL, v17, v19) + 520) )
      {
        RIMSetSystemInputMode(2LL);
      }
      if ( !*(_BYTE *)W32GetUserGdiSessionState(v81) )
      {
        PowerOffMonitor(*(unsigned int *)(UserSessionState + 3028), (__int64)v7, v82);
      }
      *(_DWORD *)(UserSessionState + 2780) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      if ( !IsCurrentSessionServiceSession() )
      {
        EtwTraceWinlogonSleepStartEvent(1LL, v83, v85);
        AddPowerStateLogEntry(3LL, 1LL, v86);
        LOBYTE(v87) = 1;
        v88 = xxxSendWinlogonPowerMessage(v87, 262LL, (__int128 *)(UserSessionState + 3008));
        AddPowerStateLogEntry(4LL, v88, v89);
        EtwTraceWinlogonSleepStartEvent(0LL, v90, v91);
      }
      LOBYTE(v83) = 1;
      LOBYTE(v84) = 1;
      if ( !(unsigned int)PowerResumeSuspendEvent(v84, v83, 0LL) && (int)IsxxxSendMessageBSMSupported(v93) >= 0 )
      {
        *(_DWORD *)(UserSessionState + 2972) = 536870952;
        *(_DWORD *)(UserSessionState + 2968) = 16;
        if ( !(unsigned int)xxxSendMessageBSM(v93, 0x218u, 4LL, v95, UserSessionState + 2968) )
        {
          AddPowerStateLogEntry(7LL, 4LL, v94);
        }
      }
      if ( *(_DWORD *)(UserSessionState + 3012) == 5 && !*(_WORD *)(W32GetUserSessionState(v93, v92, v94) + 70120) )
      {
        if ( (*(_DWORD *)(UserSessionState + 3016) & 8) != 0 )
        {
          if ( DrvStopPresenterView(v93) )
          {
            if ( *(_QWORD *)(W32GetUserSessionState(v93, v92, v94) + 20312) )
            {
              v102 = W32GetUserSessionState(v93, v92, v94);
              v103 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 0, *(_QWORD *)(v102 + 20312), 0, 0LL, 0LL, 0LL, v7, 0LL);
              if ( v103 < 0 )
              {
                AddPowerStateLogEntry(9LL, (unsigned int)v103, v94);
              }
            }
          }
        }
        else
        {
          EtwTraceWinlogonSleepEndEvent(1LL, v92, v94);
          AddPowerStateLogEntry(3LL, 259LL, v96);
          LOBYTE(v97) = 1;
          v98 = xxxSendWinlogonPowerMessage(v97, 259LL, (__int128 *)(UserSessionState + 3008));
          AddPowerStateLogEntry(4LL, v98, v99);
          EtwTraceWinlogonSleepEndEvent(0LL, v100, v101);
        }
      }
      if ( !*(_WORD *)(W32GetUserSessionState(v93, v92, v94) + 70120) && (int)IsPowerOffGdiSupported(v105) >= 0 )
      {
        PowerOffGdi((__int64)v7);
      }
      v107 = W32GetUserSessionState(v105, v104, v106);
      ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(v107 + 504));
      *(_QWORD *)(UserSessionState + 2960) = 0LL;
      v111 = W32GetUserSessionState(v109, v108, v110);
      ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v111 + 504));
      goto LABEL_27;
  }
  v20 = (unsigned int)(v8 - 3);
  if ( v8 == 3 )
  {
    if ( *(_DWORD *)(UserSessionState + 3012) == 5 )
    {
      LODWORD(InputBuffer) = 3;
    }
    else
    {
      LODWORD(InputBuffer) = *(_DWORD *)(UserSessionState + 3008);
    }
    LOBYTE(v20) = 1;
    if ( !(unsigned int)PowerResumeSuspendEvent(v20, 0LL, 0LL) )
    {
      *(_QWORD *)((char *)&InputBuffer + 4) = 4LL;
      WORD6(InputBuffer) = 256;
      goto LABEL_22;
    }
    goto LABEL_27;
  }
  v18 = (unsigned int)(v8 - 5);
  if ( v8 == 5 )
  {
    v33 = W32GetUserSessionState(v18, v17, v19);
    CInputGlobals::UpdateLastInputTime(
      *(unsigned __int64 **)(v33 + 3048),
      (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
     * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
      6u);
    if ( !*(_BYTE *)(W32GetUserSessionState(v35, v34, v36) + 520) )
    {
      RIMSetSystemInputMode(0LL);
    }
    SystemInformation_4 = *(_DWORD *)(UserSessionState + 3012);
    if ( !IsCurrentSessionHostServiceSession() )
    {
      if ( SystemInformation_4 == 5 )
      {
        LODWORD(v146[1]) &= ~1u;
        *(_QWORD *)&v141 = v146;
        *(_QWORD *)&SystemInformation_8 = 0x6B7568430000002DLL;
        DWORD2(SystemInformation_8) = 10;
        DWORD2(v141) = 32;
        *(_QWORD *)&v146[0] = 0x100000004LL;
        DWORD2(v146[0]) = 4;
        ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
      }
      EtwTraceWinlogonSleepEndEvent(1LL, v37, v39);
      AddPowerStateLogEntry(3LL, 262LL, v40);
      v142 = 0x100000000uLL;
      LOBYTE(v41) = 1;
      v42 = xxxSendWinlogonPowerMessage(v41, 262LL, &v142);
      AddPowerStateLogEntry(4LL, v42, v43);
      EtwTraceWinlogonSleepEndEvent(0LL, v44, v45);
      if ( SystemInformation_4 == 5 )
      {
        v46 = v141;
        *(_DWORD *)(v141 + 16) |= 1u;
        *(_DWORD *)(v46 + 8) = 4;
        ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
      }
    }
    if ( (int)IsPowerOnGdiSupported(v38) >= 0 )
    {
      PowerOnGdi((__int64)v7, 1u, 5u);
    }
    *(_DWORD *)(UserSessionState + 2748) = 0;
    _InterlockedOr(v136, 0);
    if ( *(_DWORD *)(W32GetUserSessionState(v48, v47, v49) + 2684) )
    {
      *(_DWORD *)(W32GetUserSessionState(v51, v50, v52) + 2692) = 1;
      v56 = *(_DWORD *)(W32GetUserSessionState(v54, v53, v55) + 2688);
      *(_DWORD *)(W32GetUserSessionState(v58, v57, v59) + 2696) = v56;
      v63 = W32GetUserSessionState(v61, v60, v62);
      ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(v63 + 504));
      *(_DWORD *)(W32GetUserSessionState(v65, v64, v66) + 2684) = 0;
      *(_DWORD *)(W32GetUserSessionState(v68, v67, v69) + 2688) = 0;
      v73 = W32GetUserSessionState(v71, v70, v72);
      ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v73 + 504));
      PoSetUserPresent(v56);
    }
    else
    {
      *(_DWORD *)(UserSessionState + 2752) = 1;
    }
    *((_QWORD *)&SystemInformation_8 + 1) = 10LL;
    memset((char *)v146 + 12, 0, 20);
    *(_QWORD *)&v141 = v146;
    *((_QWORD *)&v141 + 1) = 32LL;
    *(_QWORD *)&SystemInformation_8 = 0x6B7568430000002DLL;
    LODWORD(v146[1]) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4)) & 0xFFFFFFFE;
    *(_QWORD *)&v146[0] = 0x100000004LL;
    DWORD2(v146[0]) = 6;
    ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
    LOBYTE(v74) = 1;
    if ( !(unsigned int)PowerResumeSuspendEvent(0LL, v74, 0LL) && (int)IsxxxSendMessageBSMSupported(v76) >= 0 )
    {
      *(_QWORD *)&v147[0] = 0x2000000000000010LL;
      if ( !(unsigned int)xxxSendMessageBSM(v78, 0x218u, 18LL, v79, (__int64)v147) )
      {
        AddPowerStateLogEntry(7LL, 18LL, v77);
      }
    }
    IoControl(2LL, v75, v77);
    v80 = v141;
    *(_DWORD *)(v141 + 16) |= 1u;
    *(_DWORD *)(v80 + 8) = 6;
    ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
    goto LABEL_27;
  }
  if ( v8 == 6 )
  {
    v21 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v18) + 48) + 1824LL);
    if ( v21 )
    {
      if ( v21() >= 0 )
      {
        v23 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22) + 48) + 1832LL);
        if ( v23 )
        {
          v23();
        }
      }
    }
    if ( !(unsigned int)PowerResumeSuspendEvent(0LL, 0LL, 0LL) )
    {
      *(_QWORD *)((char *)&InputBuffer + 4) = 18LL;
      WORD6(InputBuffer) = 1;
LABEL_22:
      UserSessionSwitchLeaveCritWithNonPaged(v18, v24, v19);
      v25 = ZwPowerInformation(NotifyUserModeLegacyPowerEvent, &InputBuffer, 0x10u, 0LL, 0);
      if ( v25 < 0 )
      {
        AddPowerStateLogEntry(8LL, (unsigned int)v25, v28);
      }
      v29 = (_QWORD *)W32GetUserSessionState(v27, v26, v28);
      v30 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
              v29,
              1,
              0,
              (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      v29[2] = v30;
      if ( v30 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v30) )
      {
        DestroySharedUserCritDeferredUnlockList((__int64)(v29 + 2607), v31, v19);
        DestroyDeferredUnlockObjectAssignmentList(v29 + 2614);
        DestroyDeferredUnlockObjectAssignmentList(v29 + 2612);
      }
      goto LABEL_27;
    }
  }
LABEL_28:
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(OutputBufferLength) = v12;
    McTemplateK0dq_EtwWriteTransfer(v18, &StopPowerStateCalloutWorker, v19, v8, OutputBufferLength);
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v143);
  return (unsigned int)v12;
}
