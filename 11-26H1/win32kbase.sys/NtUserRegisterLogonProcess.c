/*
 * XREFs of NtUserRegisterLogonProcess
 * Callers:
 *     <none>
 * Callees:
 *     _RegisterLogonProcess
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

// local variable allocation has failed, the output may be wrong!
LOGICAL NtUserRegisterLogonProcess(ULONG ProcessId, PLUID LuidConnect)
{
  _QWORD *UserSessionState; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  LOGICAL v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8

  UserSessionState = (_QWORD *)W32GetUserSessionState(*(_QWORD *)&ProcessId, LuidConnect);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v5;
  if ( v5 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v6, v7);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  v8 = RegisterLogonProcess(ProcessId, (unsigned int *)LuidConnect);
  UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
  return v8;
}
