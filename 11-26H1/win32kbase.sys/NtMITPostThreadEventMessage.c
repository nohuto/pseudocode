/*
 * XREFs of NtMITPostThreadEventMessage
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IsInputThread
 *     PostThreadEvent
 *     PtiFromThreadId
 *     RtlReadULong64FromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITPostThreadEventMessage(
        __int64 a1,
        volatile void *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // r15
  int v8; // r14d
  _QWORD *UserSessionState; // rdi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // esi
  int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 ULong64FromUser; // rdi
  __int64 v20; // rcx

  v5 = a4;
  v8 = a1;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v10 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          UserSessionState,
          0,
          0,
          (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v10;
  v14 = 0;
  if ( v10 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v11, v13);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( IsInputThread(v12, v11, v13) )
  {
    ULong64FromUser = 0LL;
    if ( a2 )
    {
      ULong64FromUser = RtlReadULong64FromUser(a2);
    }
    v20 = PtiFromThreadId(v8);
    if ( v20 )
    {
      LOBYTE(v14) = PostThreadEvent(v20, ULong64FromUser, a3, v5, a5);
      goto LABEL_11;
    }
    v15 = 87;
  }
  else
  {
    v15 = 5;
  }
  UserSetLastError(v15);
LABEL_11:
  UserSessionSwitchLeaveCritWithNonPaged(v17, v16, v18);
  return v14;
}
