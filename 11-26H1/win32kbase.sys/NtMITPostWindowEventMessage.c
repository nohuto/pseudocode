/*
 * XREFs of NtMITPostWindowEventMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _HMPkheFromObjectWorker
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     HMValidateHandleNoSecure
 *     IsInputThread
 *     PostEvent
 *     RtlReadULong64FromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

_BOOL8 __fastcall NtMITPostWindowEventMessage(
        __int64 a1,
        volatile void *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // r15
  BOOL v9; // esi
  _QWORD *UserSessionState; // rdi
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 ULong64FromUser; // rdi
  _DWORD *v20; // rax
  struct tagTHREADINFO *v21; // rbx

  v5 = a4;
  v9 = 0;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v11 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          UserSessionState,
          0,
          0,
          (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v11;
  if ( v11 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v12, v14);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( IsInputThread(v13, v12, v14) )
  {
    ULong64FromUser = 0LL;
    if ( a2 )
    {
      ULong64FromUser = RtlReadULong64FromUser(a2);
    }
    LOBYTE(v15) = -1;
    v20 = (_DWORD *)HMValidateHandleNoSecure(a1, v15);
    if ( v20 )
    {
      v21 = *(struct tagTHREADINFO **)(HMPkheFromObjectWorker(v20, v16, v18) + 8);
      if ( v21 == PtiCurrent() )
      {
        v9 = PostEvent(a1, ULong64FromUser, a3, v5, a5);
      }
    }
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v17, v16, v18);
  return v9;
}
