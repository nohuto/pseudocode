/*
 * XREFs of NtKSTInitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IsKSTThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserKSTInitialize
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtKSTInitialize(void *a1, void *a2)
{
  _QWORD *UserSessionState; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  HANDLE v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8

  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v9 = 0;
  UserSessionState[2] = v5;
  if ( v5 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v6, v8);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( ((unsigned int)IsCurrentProcessDwm(v7, v6)
     || (v12 = *(HANDLE *)(W32GetUserSessionState(v11, v10) + 64672), PsGetCurrentProcessId() == v12))
    && *(_DWORD *)(W32GetUserSessionState(v11, v10) + 20264) )
  {
    if ( !IsKSTThread(v11, v10, v13) )
    {
      v9 = UserKSTInitialize(a1, a2);
      goto LABEL_11;
    }
  }
  else if ( !*(_DWORD *)(W32GetUserSessionState(v11, v10) + 20264) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5044);
  }
  UserSetLastError(5);
LABEL_11:
  UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
  return v9;
}
