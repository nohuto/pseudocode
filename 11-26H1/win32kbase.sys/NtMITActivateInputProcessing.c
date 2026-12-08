/*
 * XREFs of NtMITActivateInputProcessing
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IsInputThread
 *     RtlWriteULong64ToUser
 *     UserActivateMITInputProcessing
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITActivateInputProcessing(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rsi
  _QWORD *UserSessionState; // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r8
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  v16 = 0LL;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v6 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v6;
  if ( v6 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v7, v9);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( IsInputThread(v8, v7, v9) )
  {
    v11 = UserActivateMITInputProcessing(a1, &v16, v10);
    v4 = v16;
  }
  else
  {
    v11 = 0;
    UserSetLastError(5);
  }
  RtlWriteULong64ToUser((WPP_TRACE_CONTROL_BLOCK *)a2, v4);
  UserSessionSwitchLeaveCritWithNonPaged(v13, v12, v14);
  return v11;
}
