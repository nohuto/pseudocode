/*
 * XREFs of NtMITDisableMouseIntercept
 * Callers:
 *     <none>
 * Callees:
 *     ?Disable@MouseInterceptState@CMouseProcessor@@QEAA_NW4DisableReason@12@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IsInputThread
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITDisableMouseIntercept(__int64 a1, __int64 a2)
{
  _QWORD *UserSessionState; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // ecx
  __int64 MouseProcessor; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8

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
  if ( !IsInputThread(v5, v4, v6) )
  {
    v11 = 5;
LABEL_9:
    UserSetLastError(v11);
    goto LABEL_10;
  }
  MouseProcessor = anonymous_namespace_::GetMouseProcessor(v9, v8, v10);
  if ( !MouseProcessor || !CMouseProcessor::MouseInterceptState::Disable(MouseProcessor + 4424) )
  {
    v11 = 5023;
    goto LABEL_9;
  }
  v7 = 1LL;
LABEL_10:
  UserSessionSwitchLeaveCritWithNonPaged(v14, v13, v15);
  return v7;
}
