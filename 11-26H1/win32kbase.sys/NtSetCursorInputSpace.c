/*
 * XREFs of NtSetCursorInputSpace
 * Callers:
 *     <none>
 * Callees:
 *     ?BindMouse@CInputConfig@@QEAAJU_LUID@@@Z
 *     ?CheckCapability@UIPrivilegeIsolation@@YAJPEBG@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtSetCursorInputSpace(struct _LUID a1, __int64 a2)
{
  _QWORD *UserSessionState; // rdi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  NTSTATUS v11; // eax
  __int64 v12; // rcx
  ULONG v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // rax

  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v8 = 0LL;
  UserSessionState[2] = v4;
  if ( v4 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v5, v7);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( (unsigned int)IsCurrentProcessDwm(v6, v5) )
  {
LABEL_11:
    v18 = W32GetUserSessionState(v10, v9);
    v11 = CInputConfig::BindMouse(*(struct _LUID **)(v18 + 19824), a1);
    if ( v11 >= 0 )
    {
      v8 = 1LL;
      goto LABEL_13;
    }
    goto LABEL_5;
  }
  v11 = UIPrivilegeIsolation::CheckCapability(L"shellExperienceComposer", (const unsigned __int16 *)v9);
  if ( v11 >= 0 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
    if ( CurrentProcessWin32Process )
    {
      v10 = -*(_QWORD *)CurrentProcessWin32Process;
      v9 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v9;
    }
    if ( (*(_BYTE *)(CurrentProcessWin32Process + 808) & 0x30) == 0 )
    {
      v13 = 5;
      goto LABEL_6;
    }
    goto LABEL_11;
  }
LABEL_5:
  v13 = RtlNtStatusToDosError(v11);
LABEL_6:
  UserSetLastError(v13);
LABEL_13:
  UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
  return v8;
}
