/*
 * XREFs of UserProcessTimerDelayCallout
 * Callers:
 *     W32CalloutDispatchWorker
 * Callees:
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall UserProcessTimerDelayCallout(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *UserSessionState; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  _QWORD *ProcessWin32Process; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  _QWORD *v14; // rbx
  unsigned int v15; // esi
  unsigned int v16; // edi
  __int64 (__fastcall *v17)(_QWORD *, _QWORD, _QWORD); // rax
  unsigned int v18; // ebx

  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2, a3);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v5;
  if ( v5 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v5 + 520), 0, 0) & 0x1000000) != 0
      && *(char *)(v5 + 1360) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1192) == 1 )
        {
          DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v8, v9);
          DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
          DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
        }
      }
    }
  }
  ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process(*(_QWORD *)(a1 + 16));
  v14 = ProcessWin32Process;
  if ( ProcessWin32Process && *ProcessWin32Process )
  {
    v15 = *(_DWORD *)(a1 + 28);
    v16 = *(_DWORD *)(a1 + 24);
    v17 = *(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12) + 48)
                                                             + 1000LL);
    if ( v17 )
    {
      v18 = v17(v14, v16, v15);
    }
    else
    {
      v18 = -1073741637;
    }
  }
  else
  {
    v18 = -1073741558;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v12, v11, v13);
  return v18;
}
