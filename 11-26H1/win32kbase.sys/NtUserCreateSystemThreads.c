/*
 * XREFs of NtUserCreateSystemThreads
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     xxxCreateSystemThreads
 */

LOGICAL NtUserCreateSystemThreads(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  _QWORD *UserSessionState; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  LOGICAL SystemThreads; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8

  UserSessionState = (_QWORD *)W32GetUserSessionState(v1, v0);
  v3 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v3;
  if ( v3 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v4, v6);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  SystemThreads = xxxCreateSystemThreads(v5);
  UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v10);
  return SystemThreads;
}
