/*
 * XREFs of NtRIMOnPnpNotification
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     RIMOnPnpNotification
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtRIMOnPnpNotification(char *a1, __int64 a2)
{
  _QWORD *UserSessionState; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8

  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v4;
  if ( v4 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v4) )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v5, v6);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  v7 = RIMOnPnpNotification(a1, v5, v6);
  UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v10);
  return v7;
}
