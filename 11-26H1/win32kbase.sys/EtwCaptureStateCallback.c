/*
 * XREFs of ?EtwCaptureStateCallback@@YAXXZ
 * Callers:
 *     ?W32kEtwEnableCallbackWorker@@YAXPEBU_GUID@@K_K@Z
 * Callees:
 *     ?EtwpGetLastInputProcessTime@@YAXQEAUtagQ@@KPEAK1PEAIPEA_K@Z
 *     ?EtwpGetThreadInfoFlags@@YAKQEAUtagTHREADINFO@@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall EtwCaptureStateCallback(__int64 a1, __int64 a2)
{
  _QWORD *UserSessionState; // rbx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  unsigned int v9; // ebp
  int v10; // esi
  char CurrentWin32kSessionId; // di
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 i; // rsi
  __int64 j; // rdi
  _QWORD *k; // r14
  int ThreadId; // r13d
  int ThreadInfoFlags; // eax
  struct tagQ *v26; // rcx
  int v27; // r12d
  unsigned int v28; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v29; // [rsp+88h] [rbp+10h] BYREF
  int v30; // [rsp+90h] [rbp+18h]

  v29 = 0;
  v28 = 0;
  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v3 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v3;
  if ( v3 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v3) )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v6, v5);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
    DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
  }
  if ( (W32kEtwEnabledKeyword & 0x8000000000040000uLL) != 0
    && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
    && (qword_1402ABDE0 & 0x8000000000040000uLL) != 0
    && (qword_1402ABDE8 & 0x8000000000040000uLL) == qword_1402ABDE8 )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v4, 0x8000000000040000uLL) + 37528) )
    {
      v9 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
         - *(_DWORD *)(W32GetUserSessionState(v4, v7) + 37532);
      if ( v9 >= 0xC8 && (Microsoft_Windows_Win32kEnableBits & 0x40) != 0 )
      {
        v10 = *(_DWORD *)(W32GetUserSessionState(v4, v8) + 37528);
        CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
        v14 = *(_DWORD *)(W32GetUserSessionState(v13, v12) + 37540);
        v17 = W32GetUserSessionState(v16, v15);
        McTemplateK0qqqqq_EtwWriteTransfer(
          v18,
          (const EVENT_DESCRIPTOR *)"#",
          v19,
          *(_DWORD *)(v17 + 37536),
          v14,
          CurrentWin32kSessionId,
          v10,
          v9);
      }
    }
  }
  v20 = 0x8000000000080000uLL;
  if ( (W32kEtwEnabledKeyword & 0x8000000000080000uLL) != 0
    && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
    && (qword_1402ABDE0 & 0x8000000000080000uLL) != 0
    && (qword_1402ABDE8 & 0x8000000000080000uLL) == qword_1402ABDE8 )
  {
    for ( i = *(_QWORD *)(W32GetUserSessionState(v4, 0x8000000000080000uLL) + 64648); i; i = *(_QWORD *)(i + 8) )
    {
      for ( j = *(_QWORD *)(i + 16); j; j = *(_QWORD *)(j + 32) )
      {
        for ( k = *(_QWORD **)(j + 176); k != (_QWORD *)(j + 176); k = (_QWORD *)*k )
        {
          ThreadId = (unsigned int)PsGetThreadId((PETHREAD)*(k - 96));
          ThreadInfoFlags = EtwpGetThreadInfoFlags((struct tagTHREADINFO *const)(k - 96));
          v26 = (struct tagQ *)*(k - 38);
          v27 = *((_DWORD *)k + 134);
          v30 = ThreadInfoFlags;
          EtwpGetLastInputProcessTime(
            v26,
            (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24,
            &v29,
            &v28,
            0LL,
            0LL);
          if ( (Microsoft_Windows_Win32kEnableBits & 0x80u) != 0LL )
          {
            McTemplateK0qqqqq_EtwWriteTransfer(
              (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - v27,
              &ThreadInfoRundownEvent,
              v5,
              ThreadId,
              v30,
              v27 != 0 ? ((SharedUserData.TickCount.LowPart * SharedUserData.TickCountMultiplier) >> 24) - v27 : 0,
              v29,
              v28);
          }
        }
      }
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged(v4, v20, v5);
}
