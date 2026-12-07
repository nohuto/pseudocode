/*
 * XREFs of NtMITUninitMinuserThread
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     ProtectHandle
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtMITUninitMinuserThread(__int64 a1, __int64 a2)
{
  _QWORD *UserSessionState; // rbx
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagTHREADINFO *v10; // rbx
  __int64 v11; // r8
  __int64 v12; // rax
  void *v13; // rcx

  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v3 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v4 = 0LL;
  UserSessionState[2] = v3;
  if ( v3 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 520), 0, 0) & 0x1000000) != 0
      && *(char *)(v3 + 1360) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v3);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1192) == 1 )
        {
          DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v6, v7);
          DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
          DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
        }
      }
    }
  }
  v10 = PtiCurrent();
  v12 = *((_QWORD *)v10 + 170);
  if ( (v12 & 0x1000000) != 0 )
  {
    v13 = (void *)*((_QWORD *)v10 + 94);
    *((_QWORD *)v10 + 170) = v12 & 0xFFFFFFFFFEFFFFFFuLL;
    ProtectHandle(v13, v8, (_OBJECT_TYPE *)ExEventObjectType, 0);
    ObfDereferenceObject(*((PVOID *)v10 + 95));
    *((_QWORD *)v10 + 94) = 0LL;
    *((_QWORD *)v10 + 95) = 0LL;
    v4 = 1LL;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v9, v8, v11);
  return v4;
}
