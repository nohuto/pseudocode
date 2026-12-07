/*
 * XREFs of NtMITEnableMouseIntercept
 * Callers:
 *     <none>
 * Callees:
 *     ?Enable@MouseInterceptState@CMouseProcessor@@QEAA_NW4_MOUSE_PREINTERCEPT_BEHAVIOR@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IsInputThread
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITEnableMouseIntercept(__int64 a1, __int64 a2)
{
  int v2; // esi
  _QWORD *UserSessionState; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // ecx
  __int64 MouseProcessor; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8

  v2 = a1;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v8 = 0LL;
  UserSessionState[2] = v4;
  if ( v4 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v5, v7);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( !IsInputThread(v6, v5, v7) )
  {
    v12 = 5;
LABEL_11:
    UserSetLastError(v12);
    goto LABEL_12;
  }
  if ( (v2 & 0xFFFFFFFE) != 0 )
  {
    v12 = 87;
    goto LABEL_11;
  }
  MouseProcessor = anonymous_namespace_::GetMouseProcessor(v10, v9, v11);
  if ( !MouseProcessor || !CMouseProcessor::MouseInterceptState::Enable(MouseProcessor + 4424, v2) )
  {
    v12 = 5023;
    goto LABEL_11;
  }
  v8 = 1LL;
LABEL_12:
  UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
  return v8;
}
