/*
 * XREFs of ?DxgkEngEnterUserCrit@@YAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     EnterSharedCrit
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 */

void __fastcall DxgkEngEnterUserCrit(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *UserSessionState; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8

  if ( (_DWORD)a1 )
  {
    UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2, a3);
    v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
           UserSessionState,
           1,
           0,
           (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    UserSessionState[2] = v4;
    if ( v4 )
    {
      if ( UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v4) )
      {
        DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v5, v6);
        DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
        DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
      }
    }
  }
  else
  {
    EnterSharedCrit(1LL, 1LL, a3);
  }
}
