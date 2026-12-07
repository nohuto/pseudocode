/*
 * XREFs of _lambda_32f3cb84696a90cec3124b3263005914_::operator()
 * Callers:
 *     _lambda_886f0718d54f63ba37976d1a3a98de38_::operator()
 *     W32AttachToProcessAndExecute__lambda_32f3cb84696a90cec3124b3263005914___
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?CitEtwEnableCallback@@YAXPEBU_GUID@@_K@Z
 *     ?LogProcessInformation@ForegroundBoost@@YAXXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall lambda_32f3cb84696a90cec3124b3263005914_::operator()(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _QWORD *UserSessionState; // rbx
  __int64 v5; // rax
  ForegroundBoost *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  _BYTE v13[200]; // [rsp+20h] [rbp-C8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v13);
  UserSessionState = (_QWORD *)W32GetUserSessionState(v3, v2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v5;
  if ( v5 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v5) )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v7, v8);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( (*(_BYTE *)(a1 + 8) & 4) != 0 )
  {
    ForegroundBoost::LogProcessInformation(v6);
  }
  CitEtwEnableCallback(*(const struct _GUID **)a1, *(_QWORD *)(a1 + 8));
  UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v13);
  return 0LL;
}
