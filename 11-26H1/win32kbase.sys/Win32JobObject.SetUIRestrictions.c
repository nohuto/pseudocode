/*
 * XREFs of ?SetUIRestrictions@Win32JobObject@@YAXPEAU_JOBOBJECT_BASIC_PROCESS_ID_LIST@@@Z
 * Callers:
 *     JobSetUIRestrictionsNotify
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     Win32JobObject::_anonymous_namespace_::ConfigureProcessRestrictions
 */

void __fastcall Win32JobObject::SetUIRestrictions(Win32JobObject *this, struct _JOBOBJECT_BASIC_PROCESS_ID_LIST *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  _QWORD *UserSessionState; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 i; // rbx
  unsigned __int64 ProcessInfo; // rax
  __int64 v15; // rdi
  __int16 ProcessEffectiveUILimits; // ax
  _BYTE v17[8]; // [rsp+30h] [rbp-128h] BYREF
  __int64 v18; // [rsp+38h] [rbp-120h]
  _BYTE v19[80]; // [rsp+40h] [rbp-118h] BYREF
  _BYTE v20[192]; // [rsp+90h] [rbp-C8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v20);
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
  v17[0] = 0;
  v18 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v17);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 1); i = (unsigned int)(i + 1) )
  {
    CLockProcessByPid::CLockProcessByPid((__int64)v19, *((int *)this + 2 * i + 2), 0, v12, 1, 0LL);
    ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v19);
    v15 = ProcessInfo;
    if ( ProcessInfo && *(_BYTE *)(ProcessInfo + 1192) == 1 )
    {
      ProcessEffectiveUILimits = KfGetProcessEffectiveUILimits(*(_QWORD *)ProcessInfo);
      Win32JobObject::_anonymous_namespace_::ConfigureProcessRestrictions(v15, ProcessEffectiveUILimits);
    }
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v19);
  }
  if ( v17[0] )
  {
    --*(_DWORD *)(v18 + 28);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v20);
}
