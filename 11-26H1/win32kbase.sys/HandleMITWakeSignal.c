/*
 * XREFs of HandleMITWakeSignal
 * Callers:
 *     _lambda_0f9e2a8fc479216b45af02f10e3c5bbd_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?WakeMit@Win32k@InputTraceLogging@@SAXK@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     EditionxxxComputeInputSinkInfo
 *     ExecuteMarshaledInterceptRequest
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     xxxProcessMouseEvent
 */

void HandleMITWakeSignal()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // rdx
  __int32 i; // edi
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD *v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  _QWORD *UserSessionState; // rsi
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  void **v21; // [rsp+48h] [rbp+10h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v21, "HandleMITWakeSignal", 0LL);
  for ( i = _InterlockedExchange((volatile __int32 *)(W32GetUserSessionState(v1, v0, v2) + 19920), 0); i; i &= ~v5 )
  {
    v5 = i & -i;
    if ( ((unsigned __int8)i & (unsigned __int8)-(char)i & 7) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 220);
    }
    InputTraceLogging::Win32k::WakeMit(v5);
    if ( v5 == 1 )
    {
      UserSessionState = (_QWORD *)W32GetUserSessionState(v6, v3, v7);
      v17 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
              UserSessionState,
              1,
              0,
              (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      UserSessionState[2] = v17;
      if ( v17 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v17) )
      {
        DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v18, v20);
        DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
        DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
      }
      xxxProcessMouseEvent(v19, v18, v20);
    }
    else
    {
      if ( v5 != 2 )
      {
        if ( v5 == 4 )
        {
          ExecuteMarshaledInterceptRequest(v6, v3, v7);
        }
        continue;
      }
      v8 = (_QWORD *)W32GetUserSessionState(v6, v3, v7);
      v9 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
             v8,
             1,
             0,
             (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      v8[2] = v9;
      if ( v9 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v9) )
      {
        DestroySharedUserCritDeferredUnlockList((__int64)(v8 + 2607), v11, v12);
        DestroyDeferredUnlockObjectAssignmentList(v8 + 2614);
        DestroyDeferredUnlockObjectAssignmentList(v8 + 2612);
      }
      EditionxxxComputeInputSinkInfo(v10);
    }
    UserSessionSwitchLeaveCritWithNonPaged(v14, v13, v15);
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v21, v3);
}
