/*
 * XREFs of NtUserCreateBaseWindow
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCreateBaseWindowHandle
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserCreateBaseWindow(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // esi
  _QWORD *UserSessionState; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 BaseWindowHandle; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8

  v4 = a2;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v7 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v7;
  if ( v7 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 520), 0, 0) & 0x1000000) != 0
      && *(char *)(v7 + 1360) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1192) == 1 )
        {
          DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v10, v11);
          DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
          DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
        }
      }
    }
  }
  BaseWindowHandle = UserCreateBaseWindowHandle(a1, v4, a3);
  UserSessionSwitchLeaveCritWithNonPaged(v14, v13, v15);
  return BaseWindowHandle;
}
