/*
 * XREFs of ?DxgkEngSetDisplayModeCallback@@YAJU_LUID@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DrvUpdatePDevForWDDMVidPnSource@@YAXPEAU_LUID@@I@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IsUserResetPointerSupported
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserResetPointer
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall DxgkEngSetDisplayModeCallback(struct _LUID a1, __int64 a2)
{
  int v2; // edi
  _QWORD *UserSessionState; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  struct _LUID v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = a1;
  v2 = a2;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v4;
  if ( v4 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v4) )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v6, v7);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( (int)IsUserResetPointerSupported(v5) >= 0 )
  {
    UserResetPointer(v8);
  }
  DrvUpdatePDevForWDDMVidPnSource(&v13, v2);
  UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
  return 0LL;
}
