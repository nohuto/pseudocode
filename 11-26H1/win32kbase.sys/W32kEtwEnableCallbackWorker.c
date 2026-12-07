/*
 * XREFs of ?W32kEtwEnableCallbackWorker@@YAXPEBU_GUID@@K_K@Z
 * Callers:
 *     _lambda_df2f3eaa3e482cf290a08bb1842ad908_::operator()
 *     W32AttachToProcessAndExecute__lambda_1ec3db9e1c0c24427195f10038c8b4c3___
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?CitEtwEnableCallback@@YAXPEBU_GUID@@_K@Z
 *     ?EtwCaptureStateCallback@@YAXXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall W32kEtwEnableCallbackWorker(const struct _GUID *a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *UserSessionState; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  _BYTE v26[192]; // [rsp+20h] [rbp-C8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v26);
  if ( a2 <= 1 )
  {
    v6 = 0x8000000000040000uLL;
    W32kEtwEnabledKeyword = a3;
    if ( (a3 & 0x8000000000040000uLL) == 0
      || (unsigned __int8)(byte_1402ABDF8 - 1) <= 2u
      || (qword_1402ABDE0 & 0x8000000000040000uLL) == 0
      || (qword_1402ABDE8 & 0x8000000000040000uLL) != qword_1402ABDE8 )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v7, 0x8000000000040000uLL) + 37528) )
      {
        UserSessionState = (_QWORD *)W32GetUserSessionState(v7, v6);
        v9 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
               UserSessionState,
               1,
               0,
               (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
        UserSessionState[2] = v9;
        v11 = v9;
        if ( v9 )
        {
          if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v9 + 520), 0, 0) & 0x1000000) != 0
            && *(char *)(v9 + 1360) >= 0 )
          {
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9);
            if ( CurrentProcessWin32Process )
            {
              if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1192) == 1 )
              {
                DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v10, v13);
                DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
                DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
              }
            }
          }
        }
        *(_DWORD *)(W32GetUserSessionState(v11, v10) + 37528) = 0;
        UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
      }
    }
  }
  if ( a2 == 2 )
  {
    EtwCaptureStateCallback(v7, v6);
    v19 = (_QWORD *)W32GetUserSessionState(v18, v17);
    v20 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            v19,
            1,
            0,
            (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    v19[2] = v20;
    if ( v20 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v20) )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(v19 + 2607), v21, v22);
      DestroyDeferredUnlockObjectAssignmentList(v19 + 2614);
      DestroyDeferredUnlockObjectAssignmentList(v19 + 2612);
    }
    CitEtwEnableCallback(a1, a3);
    UserSessionSwitchLeaveCritWithNonPaged(v24, v23, v25);
  }
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v26);
}
