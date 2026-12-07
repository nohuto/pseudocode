/*
 * XREFs of NtUserSetProcessMousewheelRoutingMode
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetProcessMousewheelRoutingMode(__int64 a1, __int64 a2)
{
  int v2; // esi
  _QWORD *UserSessionState; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdi
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // esi
  __int64 v13; // rcx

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
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v6);
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    goto LABEL_13;
  }
  if ( !v2 )
  {
    CurrentProcessWin32Process[101] &= ~0x10000uLL;
    goto LABEL_11;
  }
  v12 = v2 - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      CurrentProcessWin32Process[101] |= 0x10000uLL;
LABEL_11:
      v13 = CurrentProcessWin32Process[101] & 0xFFFFFFFFFFFF7FFFuLL;
      goto LABEL_12;
    }
LABEL_13:
    UserSetLastError(87);
    goto LABEL_14;
  }
  CurrentProcessWin32Process[101] &= ~0x10000uLL;
  v13 = CurrentProcessWin32Process[101] | 0x8000LL;
LABEL_12:
  CurrentProcessWin32Process[101] = v13;
  v8 = 1LL;
LABEL_14:
  UserSessionSwitchLeaveCritWithNonPaged(v13, v10, v11);
  return v8;
}
