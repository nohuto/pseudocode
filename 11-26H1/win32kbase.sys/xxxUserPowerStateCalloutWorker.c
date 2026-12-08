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
  int v11; // r15d
  __int64 v12; // rdx
  __int64 (*v13)(void); // rax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  int (*v20)(void); // rax
  void (*v21)(void); // rax
  __int64 v22; // rdx
  NTSTATUS v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  _QWORD *v27; // rbx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r8
  __int64 v38; // rcx
  unsigned int v39; // eax
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  unsigned int v50; // ebx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rcx
  __int64 v68; // r9
  __int64 v69; // rax
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // r8
  __int64 v76; // rcx
  unsigned int v77; // eax
  __int64 v78; // r8
  __int64 v79; // rdx
  __int64 v80; // r8
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // r9
  __int64 v84; // r8
  __int64 v85; // r8
  __int64 v86; // r8
  __int64 v87; // rcx
  unsigned int v88; // eax
  __int64 v89; // r8
  __int64 v90; // rdx
  __int64 v91; // r8
  __int64 v92; // rax
  int v93; // eax
  __int64 v94; // r8
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rax
  __int64 v101; // rax
  __int64 v102; // rcx
  __int64 v103; // rdx
  __int64 v104; // rax
  __int64 v105; // r8
  __int64 v106; // rcx
  __int64 v107; // r9
  bool v108; // zf
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // r8
  __int64 v112; // r9
  __int64 v113; // rdx
  __int64 v114; // r8
  __int64 v115; // rcx
  unsigned int v116; // eax
  __int64 v117; // r8
  __int64 v118; // rdx
  __int64 v119; // r8
  __int64 v120; // r8
  __int64 v121; // rcx
  int v122; // edi
  __int64 v123; // rcx
  signed __int32 v124[8]; // [rsp+8h] [rbp-100h] BYREF
  __int64 OutputBufferLength; // [rsp+28h] [rbp-E0h]
  int SystemInformation; // [rsp+68h] [rbp-A0h]
  int SystemInformation_4; // [rsp+6Ch] [rbp-9Ch]
  __int128 SystemInformation_8; // [rsp+70h] [rbp-98h] BYREF
  __int128 v129; // [rsp+80h] [rbp-88h]
  __int128 v130; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v131[8]; // [rsp+A0h] [rbp-68h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v132; // [rsp+A8h] [rbp-60h]
  __int128 InputBuffer; // [rsp+B0h] [rbp-58h] BYREF
  _OWORD v134[2]; // [rsp+C0h] [rbp-48h] BYREF
  _OWORD v135[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v136; // [rsp+100h] [rbp-8h]

  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = *(_DWORD *)(UserSessionState + 3024);
  v131[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v131, 0LL, 0x11u, v4);
  v7 = v132;
  v136 = 0LL;
  memset(v135, 0, sizeof(v135));
  InputBuffer = 0LL;
  v8 = *(_DWORD *)(UserSessionState + 3024);
  *(_DWORD *)(UserSessionState + 3024) = 15;
  SystemInformation = v8;
  LOBYTE(SystemInformation_4) = Microsoft_Windows_Win32kEnableBits & 8;
  SystemInformation_8 = 0LL;
  v129 = 0LL;
  memset(v134, 0, sizeof(v134));
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(OutputBufferLength) = 0;
    McTemplateK0dq_EtwWriteTransfer(v5, &StartPowerStateCalloutWorker, v6, v8, OutputBufferLength);
  }
  v9 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 1968LL);
  if ( !v9 )
  {
    v11 = -1073741637;
    v12 = 3221225659LL;
    goto LABEL_112;
  }
  v11 = v9();
  v12 = (unsigned int)v11;
  if ( v11 < 0 )
  {
LABEL_112:
    v123 = 5LL;
    goto LABEL_110;
  }
  v13 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 1976LL);
  if ( !v13 )
  {
    v11 = -1073741637;
    v12 = 3221225659LL;
    goto LABEL_109;
  }
  v14 = v13();
  v11 = v14;
  v12 = (unsigned int)v14;
  if ( v14 < 0 )
  {
LABEL_109:
    v123 = 6LL;
LABEL_110:
    AddPowerStateLogEntry(v123, v12, v10);
    goto LABEL_28;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v15, (unsigned int)v14) + 2720) )
  {
    v11 = -2143420409;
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
      v122 = 0;
      if ( (int)IsPowerOnGdiSupported(v121) >= 0 )
      {
        PowerOnGdi((__int64)v7, 0, 2u);
        v122 = 1;
      }
      if ( (*(_DWORD *)(UserSessionState + 2952) & 0x20) != 0 )
      {
        PowerOnMonitor(19LL, (__int64)v7, 2LL);
      }
      if ( v122 )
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
      PowerOffMonitor(20LL, (__int64)v7, v120);
      goto LABEL_28;
    }
    v17 = (unsigned int)(v8 - 13);
    if ( v8 != 13 )
    {
      if ( v8 != 14 || (int)IsxxxSendMessageBSMSupported(v17) < 0 )
      {
        goto LABEL_28;
      }
      v108 = *(_DWORD *)(UserSessionState + 3012) == 5;
      *(_DWORD *)(UserSessionState + 2968) = 16;
      OutputBufferLength = UserSessionState + 2968;
      if ( v108 )
      {
        *(_DWORD *)(UserSessionState + 2972) = 536870952;
        if ( (unsigned int)xxxSendMessageBSM(v17, 0x218u, 4LL, v107, OutputBufferLength) )
        {
          goto LABEL_27;
        }
        v109 = 4LL;
      }
      else
      {
        *(_DWORD *)(UserSessionState + 2972) = 0x20000000;
        if ( !(unsigned int)xxxSendMessageBSM(v17, 0x218u, 18LL, v107, OutputBufferLength) )
        {
          AddPowerStateLogEntry(7LL, 18LL, v111);
        }
        if ( (unsigned int)xxxSendMessageBSM(v110, 0x218u, 7LL, v112, UserSessionState + 2968) )
        {
          goto LABEL_27;
        }
        v109 = 7LL;
      }
      AddPowerStateLogEntry(7LL, v109, v18);
      goto LABEL_27;
    }
    if ( *(_BYTE *)W32GetUserGdiSessionState(v17) )
    {
      SystemInformation_4 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3478);
    }
    if ( IsCurrentSessionServiceSession() )
    {
      goto LABEL_28;
    }
    EtwTraceWinlogonSleepStartEvent(1LL, v113, v18);
    AddPowerStateLogEntry(3LL, 263LL, v114);
    LOBYTE(v115) = 1;
    v116 = xxxSendWinlogonPowerMessage(v115, 263LL, (__int128 *)(UserSessionState + 3008));
    AddPowerStateLogEntry(4LL, v116, v117);
    EtwTraceWinlogonSleepStartEvent(0LL, v118, v119);
LABEL_27:
    v8 = SystemInformation;
    goto LABEL_28;
  }
  switch ( v8 )
  {
    case 10:
      if ( *(_BYTE *)W32GetUserGdiSessionState(v17) )
      {
        SystemInformation_4 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3894);
      }
      *(_DWORD *)(UserSessionState + 2952) = (*(_DWORD *)(UserSessionState + 2740) != 0 ? 0x20 : 0) | *(_DWORD *)(UserSessionState + 2952) & 0xFFFFFFDF;
      PowerOffMonitor(19LL, (__int64)v7, v105);
      if ( (int)IsPowerOffGdiSupported(v106) >= 0 )
      {
        PowerOffGdi((__int64)v7);
      }
      goto LABEL_28;
    case 1:
      v101 = W32GetUserSessionState(0LL, v16);
      ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(v101 + 504));
      v102 = *((_QWORD *)PtiCurrent() + 95);
      *(_QWORD *)(UserSessionState + 2960) = v102;
      v104 = W32GetUserSessionState(v102, v103);
      ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v104 + 504));
      goto LABEL_28;
    case 2:
      *(_DWORD *)(UserSessionState + 2748) = 1;
      _InterlockedOr(v124, 0);
      if ( !*(_BYTE *)(W32GetUserSessionState(0LL, v16) + 520) )
      {
        RIMSetSystemInputMode(2LL);
      }
      if ( !*(_BYTE *)W32GetUserGdiSessionState(v70) )
      {
        PowerOffMonitor(*(unsigned int *)(UserSessionState + 3028), (__int64)v7, v71);
      }
      *(_DWORD *)(UserSessionState + 2780) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      if ( !IsCurrentSessionServiceSession() )
      {
        EtwTraceWinlogonSleepStartEvent(1LL, v72, v74);
        AddPowerStateLogEntry(3LL, 1LL, v75);
        LOBYTE(v76) = 1;
        v77 = xxxSendWinlogonPowerMessage(v76, 262LL, (__int128 *)(UserSessionState + 3008));
        AddPowerStateLogEntry(4LL, v77, v78);
        EtwTraceWinlogonSleepStartEvent(0LL, v79, v80);
      }
      LOBYTE(v72) = 1;
      LOBYTE(v73) = 1;
      if ( !(unsigned int)PowerResumeSuspendEvent(v73, v72, 0LL) && (int)IsxxxSendMessageBSMSupported(v82) >= 0 )
      {
        *(_DWORD *)(UserSessionState + 2972) = 536870952;
        *(_DWORD *)(UserSessionState + 2968) = 16;
        if ( !(unsigned int)xxxSendMessageBSM(v82, 0x218u, 4LL, v83, UserSessionState + 2968) )
        {
          AddPowerStateLogEntry(7LL, 4LL, v84);
        }
      }
      if ( *(_DWORD *)(UserSessionState + 3012) == 5 && !*(_WORD *)(W32GetUserSessionState(v82, v81) + 70120) )
      {
        if ( (*(_DWORD *)(UserSessionState + 3016) & 8) != 0 )
        {
          if ( DrvStopPresenterView(v82) )
          {
            if ( *(_QWORD *)(W32GetUserSessionState(v82, v81) + 20312) )
            {
              v92 = W32GetUserSessionState(v82, v81);
              v93 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 0, *(_QWORD *)(v92 + 20312), 0, 0LL, 0LL, 0LL, v7, 0LL);
              if ( v93 < 0 )
              {
                AddPowerStateLogEntry(9LL, (unsigned int)v93, v94);
              }
            }
          }
        }
        else
        {
          EtwTraceWinlogonSleepEndEvent(1LL, v81, v85);
          AddPowerStateLogEntry(3LL, 259LL, v86);
          LOBYTE(v87) = 1;
          v88 = xxxSendWinlogonPowerMessage(v87, 259LL, (__int128 *)(UserSessionState + 3008));
          AddPowerStateLogEntry(4LL, v88, v89);
          EtwTraceWinlogonSleepEndEvent(0LL, v90, v91);
        }
      }
      if ( !*(_WORD *)(W32GetUserSessionState(v82, v81) + 70120) && (int)IsPowerOffGdiSupported(v96) >= 0 )
      {
        PowerOffGdi((__int64)v7);
      }
      v97 = W32GetUserSessionState(v96, v95);
      ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(v97 + 504));
      *(_QWORD *)(UserSessionState + 2960) = 0LL;
      v100 = W32GetUserSessionState(v99, v98);
      ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v100 + 504));
      goto LABEL_27;
  }
  v19 = (unsigned int)(v8 - 3);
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
    LOBYTE(v19) = 1;
    if ( !(unsigned int)PowerResumeSuspendEvent(v19, 0LL, 0LL) )
    {
      *(_QWORD *)((char *)&InputBuffer + 4) = 4LL;
      WORD6(InputBuffer) = 256;
      goto LABEL_22;
    }
    goto LABEL_27;
  }
  v17 = (unsigned int)(v8 - 5);
  if ( v8 == 5 )
  {
    v31 = W32GetUserSessionState(v17, v16);
    CInputGlobals::UpdateLastInputTime(
      *(unsigned __int64 **)(v31 + 3048),
      (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
     * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
      6u);
    if ( !*(_BYTE *)(W32GetUserSessionState(v33, v32) + 520) )
    {
      RIMSetSystemInputMode(0LL);
    }
    SystemInformation_4 = *(_DWORD *)(UserSessionState + 3012);
    if ( !IsCurrentSessionHostServiceSession() )
    {
      if ( SystemInformation_4 == 5 )
      {
        LODWORD(v134[1]) &= ~1u;
        *(_QWORD *)&v129 = v134;
        *(_QWORD *)&SystemInformation_8 = 0x6B7568430000002DLL;
        DWORD2(SystemInformation_8) = 10;
        DWORD2(v129) = 32;
        *(_QWORD *)&v134[0] = 0x100000004LL;
        DWORD2(v134[0]) = 4;
        ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
      }
      EtwTraceWinlogonSleepEndEvent(1LL, v34, v36);
      AddPowerStateLogEntry(3LL, 262LL, v37);
      v130 = 0x100000000uLL;
      LOBYTE(v38) = 1;
      v39 = xxxSendWinlogonPowerMessage(v38, 262LL, &v130);
      AddPowerStateLogEntry(4LL, v39, v40);
      EtwTraceWinlogonSleepEndEvent(0LL, v41, v42);
      if ( SystemInformation_4 == 5 )
      {
        v43 = v129;
        *(_DWORD *)(v129 + 16) |= 1u;
        *(_DWORD *)(v43 + 8) = 4;
        ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
      }
    }
    if ( (int)IsPowerOnGdiSupported(v35) >= 0 )
    {
      PowerOnGdi((__int64)v7, 1u, 5u);
    }
    *(_DWORD *)(UserSessionState + 2748) = 0;
    _InterlockedOr(v124, 0);
    if ( *(_DWORD *)(W32GetUserSessionState(v45, v44) + 2684) )
    {
      *(_DWORD *)(W32GetUserSessionState(v47, v46) + 2692) = 1;
      v50 = *(_DWORD *)(W32GetUserSessionState(v49, v48) + 2688);
      *(_DWORD *)(W32GetUserSessionState(v52, v51) + 2696) = v50;
      v55 = W32GetUserSessionState(v54, v53);
      ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(v55 + 504));
      *(_DWORD *)(W32GetUserSessionState(v57, v56) + 2684) = 0;
      *(_DWORD *)(W32GetUserSessionState(v59, v58) + 2688) = 0;
      v62 = W32GetUserSessionState(v61, v60);
      ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v62 + 504));
      PoSetUserPresent(v50);
    }
    else
    {
      *(_DWORD *)(UserSessionState + 2752) = 1;
    }
    *((_QWORD *)&SystemInformation_8 + 1) = 10LL;
    memset((char *)v134 + 12, 0, 20);
    *(_QWORD *)&v129 = v134;
    *((_QWORD *)&v129 + 1) = 32LL;
    *(_QWORD *)&SystemInformation_8 = 0x6B7568430000002DLL;
    LODWORD(v134[1]) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4)) & 0xFFFFFFFE;
    *(_QWORD *)&v134[0] = 0x100000004LL;
    DWORD2(v134[0]) = 6;
    ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
    LOBYTE(v63) = 1;
    if ( !(unsigned int)PowerResumeSuspendEvent(0LL, v63, 0LL) && (int)IsxxxSendMessageBSMSupported(v65) >= 0 )
    {
      *(_QWORD *)&v135[0] = 0x2000000000000010LL;
      if ( !(unsigned int)xxxSendMessageBSM(v67, 0x218u, 18LL, v68, (__int64)v135) )
      {
        AddPowerStateLogEntry(7LL, 18LL, v66);
      }
    }
    IoControl(2LL, v64, v66);
    v69 = v129;
    *(_DWORD *)(v129 + 16) |= 1u;
    *(_DWORD *)(v69 + 8) = 6;
    ZwSetSystemInformation(SystemSuperfetchInformation, &SystemInformation_8, 0x20uLL);
    goto LABEL_27;
  }
  if ( v8 == 6 )
  {
    v20 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 1824LL);
    if ( v20 )
    {
      if ( v20() >= 0 )
      {
        v21 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 1832LL);
        if ( v21 )
        {
          v21();
        }
      }
    }
    if ( !(unsigned int)PowerResumeSuspendEvent(0LL, 0LL, 0LL) )
    {
      *(_QWORD *)((char *)&InputBuffer + 4) = 18LL;
      WORD6(InputBuffer) = 1;
LABEL_22:
      UserSessionSwitchLeaveCritWithNonPaged(v17, v22, v18);
      v23 = ZwPowerInformation(NotifyUserModeLegacyPowerEvent, &InputBuffer, 0x10u, 0LL, 0);
      if ( v23 < 0 )
      {
        AddPowerStateLogEntry(8LL, (unsigned int)v23, v26);
      }
      v27 = (_QWORD *)W32GetUserSessionState(v25, v24);
      v28 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
              v27,
              1,
              0,
              (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      v27[2] = v28;
      if ( v28 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v28) )
      {
        DestroySharedUserCritDeferredUnlockList((__int64)(v27 + 2607), v29, v18);
        DestroyDeferredUnlockObjectAssignmentList(v27 + 2614);
        DestroyDeferredUnlockObjectAssignmentList(v27 + 2612);
      }
      goto LABEL_27;
    }
  }
LABEL_28:
  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    LODWORD(OutputBufferLength) = v11;
    McTemplateK0dq_EtwWriteTransfer(v17, &StopPowerStateCalloutWorker, v18, v8, OutputBufferLength);
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v131);
  return (unsigned int)v11;
}
