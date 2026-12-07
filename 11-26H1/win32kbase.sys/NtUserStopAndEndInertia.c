/*
 * XREFs of NtUserStopAndEndInertia
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?StopAndEndInertia@CTouchProcessor@@QEAAHIPEAX@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserStopAndEndInertia(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  _QWORD *UserSessionState; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  void *v15; // r8

  v2 = a2;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v8 = 0;
  UserSessionState[2] = v4;
  if ( v4 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v5, v7);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( (unsigned int)IsCurrentProcessDwm(v6, v5) )
  {
    v14 = W32GetUserSessionState(v10, v9);
    v8 = CTouchProcessor::StopAndEndInertia(*(PERESOURCE **)(v14 + 3248), v2, v15);
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
  return v8;
}
