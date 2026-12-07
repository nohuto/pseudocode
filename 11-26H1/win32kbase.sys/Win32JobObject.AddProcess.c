/*
 * XREFs of ?AddProcess@Win32JobObject@@YAXPEAU_EPROCESS@@@Z
 * Callers:
 *     JobAddProcessNotify
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?HandleConvertToGui@Win32JobObject@@YAXPEAUtagPROCESSINFO@@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall Win32JobObject::AddProcess(Win32JobObject *this, struct _EPROCESS *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  _QWORD *UserSessionState; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  Win32JobObject *ProcessWin32Process; // rax
  struct tagPROCESSINFO *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  _BYTE v13[200]; // [rsp+20h] [rbp-C8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v13);
  UserSessionState = (_QWORD *)W32GetUserSessionState(v4, v3);
  v6 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v6;
  if ( v6 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v6) )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v7, v8);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  ProcessWin32Process = (Win32JobObject *)PsGetProcessWin32Process((__int64)this);
  if ( ProcessWin32Process && *(_QWORD *)ProcessWin32Process )
  {
    Win32JobObject::HandleConvertToGui(ProcessWin32Process, v10);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v11, (__int64)v10, v12);
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v13);
}
