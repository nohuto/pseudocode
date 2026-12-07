/*
 * XREFs of NtMITSetInputDelegationMode
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     CitEnableKeyboardDelegation
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IsInputThread
 *     SetInputDelegationModeImpl
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITSetInputDelegationMode(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // r14
  __int64 v7; // rbp
  _QWORD *UserSessionState; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ecx
  int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // r9
  struct _CIT_PROCESS **ProcessInfo; // rbx
  struct _CIT_PROCESS **v26; // rax
  _BYTE v28[80]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v29[80]; // [rsp+80h] [rbp-58h] BYREF

  v5 = (unsigned int)a2;
  v7 = (unsigned int)a1;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v9 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v9;
  if ( v9 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v10, v12);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( !IsInputThread(v11, v10, v12) )
  {
    goto LABEL_4;
  }
  if ( a4 )
  {
    if ( !(_DWORD)v7 || !a3 || (a4 & 0xFFFFFFF8) != 0 )
    {
      v15 = 87;
      goto LABEL_5;
    }
    if ( !*(_QWORD *)(W32GetUserSessionState(v14, v13) + 20072)
      || (v22 = W32GetUserSessionState(v21, v20),
          (_DWORD)v7 != ((unsigned int)PsGetThreadProcessId(**(PETHREAD **)(v22 + 20072)) & 0xFFFFFFFC)) )
    {
LABEL_4:
      v15 = 5;
LABEL_5:
      v16 = 0;
      UserSetLastError(v15);
      goto LABEL_15;
    }
  }
  v16 = SetInputDelegationModeImpl(v7, v5, a3, a4);
  if ( v16 && (_DWORD)v5 )
  {
    CLockProcessByPid::CLockProcessByPid((__int64)v29, v7, 0, v23, 1, 0LL);
    CLockProcessByPid::CLockProcessByPid((__int64)v28, v5, 0, v24, 1, 0LL);
    ProcessInfo = (struct _CIT_PROCESS **)CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v28);
    v26 = (struct _CIT_PROCESS **)CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v29);
    CitEnableKeyboardDelegation(a4 & 1, v26, ProcessInfo);
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v28);
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v29);
  }
LABEL_15:
  UserSessionSwitchLeaveCritWithNonPaged(v18, v17, v19);
  return v16;
}
