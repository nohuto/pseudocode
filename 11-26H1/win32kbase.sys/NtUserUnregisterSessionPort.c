/*
 * XREFs of NtUserUnregisterSessionPort
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserUnregisterSessionPort(__int64 a1, __int64 a2)
{
  _QWORD *UserSessionState; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8

  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v3 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v7 = 0LL;
  UserSessionState[2] = v3;
  if ( v3 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v4, v6);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( (unsigned int)IsCurrentProcessDwm(v5, v4) )
  {
    xxxDwmProcessShutdown(0LL, v8);
    v7 = 1LL;
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
  return v7;
}
