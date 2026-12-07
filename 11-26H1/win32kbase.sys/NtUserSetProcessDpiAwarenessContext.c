/*
 * XREFs of NtUserSetProcessDpiAwarenessContext
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UpdateWindowTreeDpiAwareness@@YAXPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     IsValidKernelDpiAwarenessContext
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetProcessDpiAwarenessContext(__int64 a1, __int64 a2)
{
  int v2; // ebp
  unsigned int v3; // edi
  _QWORD *UserSessionState; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 CurrentProcessWin32Process; // rax
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rdi
  __int64 i; // rdi

  v2 = a2;
  v3 = a1;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         0,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v5;
  if ( v5 )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v6, v7);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( !IsValidKernelDpiAwarenessContext(v3, v6, v7) )
  {
    goto LABEL_18;
  }
  if ( (v3 & 0xF) == 1 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( ((v3 >> 8) & 0x1FF) != *(_WORD *)(CurrentProcessWin32Process + 272) )
    {
LABEL_18:
      UserSetLastError(87);
LABEL_19:
      v16 = 0LL;
      goto LABEL_20;
    }
  }
  v10 = PtiCurrent();
  v13 = 0x400000LL;
  v14 = *((_QWORD *)v10 + 57);
  v15 = *(_QWORD *)(v14 + 808);
  if ( (v15 & 0x400000) != 0 && (!v2 || (v3 & 0xF) == 0 || *(_DWORD *)(v14 + 268) != 18) )
  {
    goto LABEL_19;
  }
  v16 = 1LL;
  *(_QWORD *)(v14 + 808) = v15 | 0x400000;
  if ( *(_DWORD *)(v14 + 268) != v3 )
  {
    *(_DWORD *)(v14 + 268) = v3;
    v17 = *(_QWORD *)(v14 + 672);
    if ( v17 )
    {
      for ( i = *(_QWORD *)(v17 + 16); i; i = *(_QWORD *)(i + 32) )
      {
        UpdateWindowTreeDpiAwareness((struct tagPROCESSINFO *)v14, *(struct tagWND **)(*(_QWORD *)(i + 8) + 24LL));
        UpdateWindowTreeDpiAwareness((struct tagPROCESSINFO *)v14, *(struct tagWND **)(i + 112));
      }
    }
  }
LABEL_20:
  UserSessionSwitchLeaveCritWithNonPaged(v13, v11, v12);
  return v16;
}
