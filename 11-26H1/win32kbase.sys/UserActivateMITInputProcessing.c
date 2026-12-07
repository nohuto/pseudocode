/*
 * XREFs of UserActivateMITInputProcessing
 * Callers:
 *     NtMITActivateInputProcessing
 * Callees:
 *     ?ActivateInputProcessing@CInputThreadBase@@QEAA_NXZ
 *     ?CreateInstance@IOCPDispatcher@@SAJPEAPEAV1@@Z
 *     ?CreateIocpHandleForUserMode@IOCPDispatcher@@QEAAPEAXXZ
 *     ?OnInputThreadStateChanged@InputExtensibilityCallout@@QEBAXW4InputThreadState@@@Z
 *     ApiSetEditionActivateMitInput
 *     HandleInputThreadActivated
 *     IOCPDispatcher_Destroy
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PerfomInitialReadInputOnSharedThread
 *     rimScheduleUserModeRimPnpRegistration
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall UserActivateMITInputProcessing(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // rsi
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // bl
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  void *IocpHandleForUserMode; // rdi
  unsigned __int8 v18; // di
  __int64 v19; // rdx
  __int64 v20; // r8
  char v21; // si
  char v22; // bp
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  char v45; // dl

  v3 = a2;
  v5 = WPP_GLOBAL_Control;
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(a2) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(a3) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(a3) = 0;
  }
  if ( (_BYTE)a2 || (_BYTE)a3 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      (char)a2,
      a3,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0xAu,
      &WPP_01d96f24aa1a341900b345b638deea72_Traceguids);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v5, a2, a3) + 20384) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 31);
  }
  *v3 = 0LL;
  UserSessionState = W32GetUserSessionState(v8, v7, v9);
  if ( (int)IOCPDispatcher::CreateInstance((struct IOCPDispatcher **)(UserSessionState + 20384)) >= 0
    && (v14 = W32GetUserSessionState(v12, v11, v13),
        (IocpHandleForUserMode = IOCPDispatcher::CreateIocpHandleForUserMode(
                                   *(IOCPDispatcher **)(v14 + 20384),
                                   v15,
                                   v16)) != 0LL)
    && (unsigned int)ApiSetEditionActivateMitInput(v12) )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v12, v11, v13) + 19960) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 47);
    }
    v27 = W32GetUserSessionState(v25, v24, v26);
    CInputThreadBase::ActivateInputProcessing(*(CInputThreadBase **)(v27 + 19944));
    v31 = W32GetUserSessionState(v29, v28, v30);
    InputExtensibilityCallout::OnInputThreadStateChanged(*(_QWORD *)(v31 + 17416), 0LL, v32);
    HandleInputThreadActivated(v34, v33, v35);
    rimScheduleUserModeRimPnpRegistration(v37, v36, v38);
    *(_QWORD *)(W32GetUserSessionState(v40, v39, v41) + 3272) = a1;
    *v3 = IocpHandleForUserMode;
    PerfomInitialReadInputOnSharedThread(v43, v42, v44);
    v18 = 1;
  }
  else
  {
    v18 = 0;
    IOCPDispatcher_Destroy(v12, v11, v13);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v21 = 0;
    }
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v23 + 70512),
        2u,
        2u,
        0xBu,
        &WPP_01d96f24aa1a341900b345b638deea72_Traceguids);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v45 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v45 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v6 = 0;
  }
  if ( v45 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v45,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0xCu,
      &WPP_01d96f24aa1a341900b345b638deea72_Traceguids);
  }
  return v18;
}
