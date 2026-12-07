/*
 * XREFs of EnterCrit
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 */

__int64 __fastcall EnterCrit(__int64 a1, __int64 a2)
{
  int v2; // ebx
  int v3; // esi
  _QWORD *UserSessionState; // rbp
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdi

  v2 = a2;
  v3 = a1;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  result = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
             UserSessionState,
             v3,
             v2,
             (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = result;
  v8 = result;
  if ( result )
  {
    if ( !v3 || UserCritInternal::_anonymous_namespace_::IsValidGuiContext(result) )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v6, v7);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
      DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
    }
    return v8;
  }
  return result;
}
