/*
 * XREFs of NtUserSetInputServiceState
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     HandleDeferredInput
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserSetInputServiceState(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  unsigned int v3; // esi
  _QWORD *UserSessionState; // rbx
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx

  v2 = a2;
  v3 = a1;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v6 = 0LL;
  UserSessionState[2] = v5;
  if ( v5 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v5) )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v7, v8);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  v9 = PtiCurrent();
  v12 = v3;
  if ( !v3 )
  {
    *((_QWORD *)v9 + 170) &= ~0x10000000uLL;
    goto LABEL_14;
  }
  v12 = v3 - 1;
  if ( v3 == 1 )
  {
    *((_QWORD *)v9 + 170) |= 0x10000000uLL;
LABEL_14:
    v6 = 1LL;
    goto LABEL_15;
  }
  v12 = v3 - 2;
  if ( v3 == 2 || (v12 = v3 - 3, v3 == 3) || (v12 = v3 - 4, v3 == 4) || (v12 = v3 - 5, (unsigned int)v12 <= 1) )
  {
    if ( (*((_DWORD *)v9 + 340) & 0x10000000) != 0 )
    {
      HandleDeferredInput((__int64)v9, v3, v2, (__int64)v9);
    }
    goto LABEL_14;
  }
LABEL_15:
  UserSessionSwitchLeaveCritWithNonPaged(v10, v12, v11);
  return v6;
}
