/*
 * XREFs of NtUserEnableTouchPad
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AppContainerMatch@1@@Z
 *     ?MeetsUIPIThreshold@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     EnablePTPDevices
 *     EtwTraceUIPISystemError
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserEnableTouchPad(__int64 a1, __int64 a2)
{
  int v2; // edi
  _QWORD *UserSessionState; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  struct tagTHREADINFO *v7; // rax
  char v8; // al
  struct tagTHREADINFO *v9; // rax
  BOOL v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  struct tagTHREADINFO *v14; // rax
  _DWORD v16[4]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v17[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v18; // [rsp+38h] [rbp-10h]

  v2 = a1;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v4;
  if ( v4 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v5, v6);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  v17[0] = 0;
  v18 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v17);
  if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
  {
    v7 = PtiCurrent();
    v8 = UIPrivilegeIsolation::MeetsUIPIThreshold(
           (UIPrivilegeIsolation *)((*((_QWORD *)v7 + 57) + 304LL) & -(__int64)(*((_QWORD *)v7 + 57) != 0LL)),
           (const struct UIPIAccessor *)0x2000);
  }
  else
  {
    v16[0] = 0x2000;
    v16[2] = 0;
    v16[1] = -1;
    v14 = PtiCurrent();
    v8 = UIPrivilegeIsolation::CheckAccess(
           (const struct tagUIPI_INFO *)(*((_QWORD *)v14 + 57) + 304LL),
           (const struct tagUIPI_INFO *)v16,
           0);
  }
  if ( v8 )
  {
    v10 = EnablePTPDevices(v2 != 0);
  }
  else
  {
    v9 = PtiCurrent();
    EtwTraceUIPISystemError(*((PEPROCESS **)v9 + 57), 0LL, 13);
    v10 = 0;
    UserSetLastError(5);
  }
  if ( v17[0] )
  {
    v12 = v18;
    --*(_DWORD *)(v18 + 28);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
  return v10;
}
