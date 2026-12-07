/*
 * XREFs of NtUserSetKeyboardState
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AppContainerMatch@1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _SetKeyboardState
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     EtwTraceUIPIInputError
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserSetKeyboardState(volatile void *Address, __int64 a2)
{
  _QWORD *UserSessionState; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // edi
  struct tagTHREADINFO *v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // [rsp+50h] [rbp-18h] BYREF
  int v15; // [rsp+58h] [rbp-10h]

  UserSessionState = (_QWORD *)W32GetUserSessionState(Address, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v4;
  v7 = 0;
  if ( v4 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v5, v6);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  v8 = PtiCurrent();
  v9 = *((_QWORD *)v8 + 58);
  ProbeForRead(Address, 1uLL, 1u);
  if ( UIPrivilegeIsolation::CheckAccess(
         (const struct tagUIPI_INFO *)((*((_QWORD *)v8 + 57) + 304LL) & -(__int64)(*((_QWORD *)v8 + 57) != 0LL)),
         (const struct tagUIPI_INFO *)v9,
         0)
    || (*(_DWORD *)(v9 + 556) & 0x2000000) != 0 )
  {
    v7 = SetKeyboardState((char *)Address);
  }
  else
  {
    v14 = *(_QWORD *)v9;
    v15 = *(_DWORD *)(v9 + 8);
    EtwTraceUIPIInputError((PETHREAD *)v8, 0LL, v9, &v14, 3);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
  return v7;
}
