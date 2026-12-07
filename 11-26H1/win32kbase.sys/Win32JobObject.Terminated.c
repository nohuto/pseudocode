/*
 * XREFs of ?Terminated@Win32JobObject@@YAXK@Z
 * Callers:
 *     JobTerminateNotify
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     Win32JobObject::_anonymous_namespace_::DeleteW32Job
 *     Win32JobObject::_anonymous_namespace_::FindW32Job
 */

void __fastcall Win32JobObject::Terminated(Win32JobObject *this)
{
  unsigned int v1; // edi
  __int64 v2; // rdx
  __int64 v3; // rcx
  _QWORD *UserSessionState; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 *W32Job; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  _BYTE v14[8]; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+28h] [rbp-D0h]
  _BYTE v16[200]; // [rsp+30h] [rbp-C8h] BYREF

  v1 = (unsigned int)this;
  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v16);
  UserSessionState = (_QWORD *)W32GetUserSessionState(v3, v2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v5;
  if ( v5 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v5) )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v6, v7);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  v14[0] = 0;
  v15 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v14);
  W32Job = Win32JobObject::_anonymous_namespace_::FindW32Job(v1, v8, v9);
  if ( W32Job )
  {
    Win32JobObject::_anonymous_namespace_::DeleteW32Job((char *)W32Job, v11);
  }
  if ( v14[0] )
  {
    --*(_DWORD *)(v15 + 28);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v16);
}
