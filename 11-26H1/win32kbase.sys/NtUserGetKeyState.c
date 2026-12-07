/*
 * XREFs of NtUserGetKeyState
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     _GetKeyState
 *     ApiSetEditionIsGetKeyStateBlocked
 *     ApiSetEditionIsGpqForegroundAccessibleCurrent
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroyExclusiveUserCritDeferredUnlockList
 *     DestroySharedUserCritDeferredUnlockList
 *     EtwTraceReleaseUserCrit
 *     EtwTraceUIPIInputError
 *     IsKeyboardDelegationEnabledForThread
 *     IsKeyStateCached
 *     PostUpdateKeyStateEvent
 *     SetLastNtError
 *     UpdateDirtyVisRgnTrackers
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserGetKeyState(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  InputDelegation *v5; // rbx
  __int64 v6; // rdx
  __int64 UserSessionState; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int *CurrentThreadWin32Thread; // rdi
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned int Count; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  __int16 KeyState; // di
  __int64 v28; // rcx
  __int64 *v29; // rcx
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v38; // [rsp+50h] [rbp-28h] BYREF
  int v39; // [rsp+58h] [rbp-20h]
  InputDelegation *v40; // [rsp+88h] [rbp+10h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v40, 1LL, a3);
  v5 = v40;
  v6 = *(unsigned int *)(*((_QWORD *)v40 + 58) + 556LL);
  if ( (v6 & 1) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v4, v6);
    CurrentThreadWin32Thread = (unsigned int *)PsGetCurrentThreadWin32Thread(v9, v8);
    v11 = CurrentThreadWin32Thread[6];
    LOBYTE(v11) = v11 & 0xC;
    if ( (_BYTE)v11 == 8 )
    {
      UpdateDirtyVisRgnTrackers(v11);
      *(_DWORD *)(UserSessionState + 20956) = 0;
      *(_QWORD *)(UserSessionState + 20936) = 0LL;
      DestroyExclusiveUserCritDeferredUnlockList(UserSessionState + 20856, v12, v13);
      *(_QWORD *)(UserSessionState + 16) = 0LL;
    }
    if ( *(_QWORD *)CurrentThreadWin32Thread && (CurrentThreadWin32Thread[6] & 2) == 0 )
    {
      *(_BYTE *)(*(_QWORD *)CurrentThreadWin32Thread + 1764LL) = 0;
    }
    Count = AtomicExecutionCheck::GetCount();
    if ( Count )
    {
      KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
    }
    EtwTraceReleaseUserCrit();
    CurrentThreadWin32Thread[6] &= 0xFFFFFFF1;
    if ( (CurrentThreadWin32Thread[6] & 0x10) != 0 )
    {
      PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, (__int64)CurrentThreadWin32Thread);
    }
    ExReleaseFastResource(*(_QWORD *)UserSessionState, (__int64)(CurrentThreadWin32Thread + 8));
    KeLeaveCriticalRegion();
    v17 = (_QWORD *)W32GetUserSessionState(v16, v15);
    v18 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            v17,
            1,
            0,
            (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    v17[2] = v18;
    if ( v18 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v18) )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(v17 + 2607), v19, v20);
      DestroyDeferredUnlockObjectAssignmentList(v17 + 2614);
      DestroyDeferredUnlockObjectAssignmentList(v17 + 2612);
    }
    v21 = *((_QWORD *)v5 + 58);
    if ( (*(_DWORD *)(v21 + 556) & 1) != 0 )
    {
      PostUpdateKeyStateEvent(v21, v19, v20);
    }
  }
  if ( IsKeyStateCached(a1) )
  {
    goto LABEL_29;
  }
  if ( (unsigned int)ApiSetEditionIsGetKeyStateBlocked(v23) )
  {
LABEL_18:
    KeyState = 0;
    goto LABEL_23;
  }
  if ( (unsigned int)ApiSetEditionIsGpqForegroundAccessibleCurrent(1LL) )
  {
LABEL_29:
    if ( IsKeyboardDelegationEnabledForThread((PETHREAD *)v5, v22, v24) )
    {
      goto LABEL_18;
    }
    KeyState = GetKeyState(a1, v25);
  }
  else
  {
    v29 = *(__int64 **)(W32GetUserSessionState(v28, v22) + 20056);
    v30 = *((_DWORD *)v29 + 2);
    v38 = *v29;
    v39 = v30;
    v32 = W32GetUserSessionState(v29, v31);
    EtwTraceUIPIInputError((PETHREAD *)v5, 0LL, *(_QWORD *)(v32 + 20056), &v38, 3);
    KeyState = 0;
  }
LABEL_23:
  if ( IsKeyboardDelegationEnabledForThread((PETHREAD *)v5, v25, v26) )
  {
    *(_DWORD *)(*((_QWORD *)v5 + 64) + 112LL) = 0;
    v36 = 0LL;
    *(_QWORD *)(*((_QWORD *)v5 + 64) + 116LL) = 0LL;
  }
  else
  {
    v33 = *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v34, v33) + 21040) + 6984LL);
    *(_DWORD *)(*((_QWORD *)v5 + 64) + 112LL) = v33;
    v36 = *(_QWORD *)(*((_QWORD *)v5 + 58) + 400LL);
    *(_QWORD *)(*((_QWORD *)v5 + 64) + 116LL) = v36;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v36, v33, v35);
  return KeyState;
}
