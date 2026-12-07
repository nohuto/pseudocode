/*
 * XREFs of NtUserActivateKeyboardLayout
 * Callers:
 *     <none>
 * Callees:
 *     ?CanPerformUIOperation@tagPROCESSINFO@@QEBA_NW4UIOperation@@@Z
 *     ApiSetEditionGetProcessWindowStation
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     xxxActivateKeyboardLayout
 */

struct tagKL *__fastcall NtUserActivateKeyboardLayout(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  _QWORD *UserSessionState; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  struct tagKL *v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  struct tagWINDOWSTATION *ProcessWindowStation; // rax

  v2 = a2;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v8 = 0LL;
  UserSessionState[2] = v5;
  v9 = v5;
  if ( v5 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v6, v7);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( tagPROCESSINFO::CanPerformUIOperation(*(_QWORD *)(v9 + 456), 1u) )
  {
    ProcessWindowStation = (struct tagWINDOWSTATION *)ApiSetEditionGetProcessWindowStation(v10);
    v8 = xxxActivateKeyboardLayout(ProcessWindowStation, a1, v2, 0LL);
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
  return v8;
}
