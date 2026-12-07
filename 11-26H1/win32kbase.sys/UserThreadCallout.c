/*
 * XREFs of UserThreadCallout
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DispBrokerAsyncSessionStateChanged@@YAJQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?IsUtilitySession@@YAHXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GreCleanDC
 *     RtlGetExpWinVer
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     W32GetThreadWin32Thread
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxCreateThreadInfo
 *     xxxDestroyThreadInfo
 */

__int64 __fastcall UserThreadCallout(PETHREAD Thread, __int64 a2)
{
  unsigned int ThreadInfo; // r14d
  char v4; // di
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // bl
  char v7; // si
  __int64 UserSessionState; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 ThreadWin32Thread; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  char v23; // bl
  char v24; // si
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rbx
  PEPROCESS ThreadProcess; // rax
  __int64 v33; // rsi
  __int64 ProcessSectionBaseAddress; // rax
  _QWORD *v35; // rbx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  char v39; // bl
  __int64 v40; // rax
  _BYTE v41[8]; // [rsp+40h] [rbp-28h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v42; // [rsp+48h] [rbp-20h]

  ThreadInfo = 0;
  v4 = 1;
  if ( (_DWORD)a2 )
  {
    if ( (_DWORD)a2 != 1 )
    {
      goto LABEL_44;
    }
    v5 = WPP_GLOBAL_Control;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 70512),
        4u,
        0xEu,
        0x1Bu,
        (GUID *)&WPP_db5db45898b3313297879f615892ed14_Traceguids);
    }
    v9 = (_QWORD *)W32GetUserSessionState(v5, a2);
    v10 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            v9,
            1,
            0,
            (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    v9[2] = v10;
    if ( v10 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v10) )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(v9 + 2607), v11, v12);
      DestroyDeferredUnlockObjectAssignmentList(v9 + 2614);
      DestroyDeferredUnlockObjectAssignmentList(v9 + 2612);
    }
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)Thread);
    _InterlockedOr((volatile signed __int32 *)(ThreadWin32Thread + 520), 1u);
    if ( !*(_DWORD *)(W32GetUserSessionState(v15, v14) + 69972)
      || (unsigned int)IsUtilitySession()
      || *(_DWORD *)(W32GetUserGdiSessionState(v17) + 32) )
    {
      v19 = W32GetUserSessionState(v17, v16);
      GreCleanDC(*(HDC *)(*(_QWORD *)(v19 + 58104) + 56LL));
    }
    if ( (*(_BYTE *)(ThreadWin32Thread + 1360) & 2) != 0 )
    {
      *(_DWORD *)(W32GetUserGdiSessionState(v17) + 36) = 0;
      v41[0] = 0;
      CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v41, 0LL, 0x4Fu, 0);
      DispBrokerAsyncSessionStateChanged(v42, v20, v21);
      CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v41);
    }
    if ( (*(_BYTE *)(ThreadWin32Thread + 1360) & 1) == 0 )
    {
      xxxDestroyThreadInfo();
    }
    goto LABEL_22;
  }
  v22 = WPP_GLOBAL_Control;
  v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v25 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v23,
      v24,
      *(void **)(v25 + 70512),
      4u,
      0xEu,
      0x1Au,
      (GUID *)&WPP_db5db45898b3313297879f615892ed14_Traceguids);
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v22, a2) + 2724) )
  {
    return 3221225473LL;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v27, v26) + 69768) )
  {
    v31 = W32GetThreadWin32Thread((__int64)Thread);
    if ( v31 )
    {
      ThreadProcess = PsGetThreadProcess(Thread);
      v33 = (__int64)ThreadProcess;
      if ( ThreadProcess && PsGetProcessPeb((__int64)ThreadProcess) )
      {
        ProcessSectionBaseAddress = PsGetProcessSectionBaseAddress(v33);
        *(_DWORD *)(v31 + 664) = RtlGetExpWinVer(ProcessSectionBaseAddress);
      }
      else
      {
        *(_DWORD *)(v31 + 664) = 0;
      }
    }
    v35 = (_QWORD *)W32GetUserSessionState(v30, v29);
    v36 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            v35,
            1,
            0,
            (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    v35[2] = v36;
    if ( v36 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v36) )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(v35 + 2607), v37, v38);
      DestroyDeferredUnlockObjectAssignmentList(v35 + 2614);
      DestroyDeferredUnlockObjectAssignmentList(v35 + 2612);
    }
    ThreadInfo = xxxCreateThreadInfo(Thread);
LABEL_22:
    UserSessionSwitchLeaveCritWithNonPaged(v17, v16, v18);
    goto LABEL_44;
  }
  _interlockedbittestandset((volatile signed __int32 *)(W32GetThreadWin32Thread((__int64)Thread) + 1360), 0);
LABEL_44:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  v39 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v40 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v39,
      *(void **)(v40 + 70512),
      4u,
      0xEu,
      0x1Cu,
      (GUID *)&WPP_db5db45898b3313297879f615892ed14_Traceguids);
  }
  return ThreadInfo;
}
