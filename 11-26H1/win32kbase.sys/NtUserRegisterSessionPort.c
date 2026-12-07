/*
 * XREFs of NtUserRegisterSessionPort
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxDwmProcessStartup@@YAJPEAX@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterSessionPort(HANDLE Handle, __int64 a2)
{
  _QWORD *UserSessionState; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdi
  NTSTATUS v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  ULONG v12; // eax

  UserSessionState = (_QWORD *)W32GetUserSessionState(Handle, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v7 = 0LL;
  UserSessionState[2] = v4;
  if ( v4 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v5, v6);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  v8 = xxxDwmProcessStartup(Handle, v5);
  if ( v8 >= 0 )
  {
    v7 = 1LL;
  }
  else
  {
    v12 = RtlNtStatusToDosError(v8);
    UserSetLastError(v12);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
  return v7;
}
