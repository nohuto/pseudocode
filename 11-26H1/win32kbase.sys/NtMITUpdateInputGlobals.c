/*
 * XREFs of NtMITUpdateInputGlobals
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IsInputThread
 *     UpconvertTime
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtMITUpdateInputGlobals(__int64 a1, __int64 a2, unsigned __int16 a3, unsigned int a4, int a5)
{
  int v7; // r14d
  unsigned int v8; // r15d
  _QWORD *UserSessionState; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rbx
  unsigned __int64 v19; // rax

  v7 = a2;
  v8 = a1;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v10 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          UserSessionState,
          0,
          0,
          (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v14 = 0LL;
  UserSessionState[2] = v10;
  if ( v10 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v11, v13);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( IsInputThread(v12, v11, v13) )
  {
    v18 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 3048);
    v19 = UpconvertTime(v8);
    CInputGlobals::UpdateInputGlobals(v18, v19, v7, a3, a4, a5);
    v14 = 1LL;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v16, v15, v17);
  return v14;
}
