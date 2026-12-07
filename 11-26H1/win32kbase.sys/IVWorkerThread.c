/*
 * XREFs of IVWorkerThread
 * Callers:
 *     xxxCreateSystemThreads
 * Callees:
 *     ??0CIVChannel@@QEAA@PEAXKP6AXPEBXUCONTAINER_ID@@@ZP6A_N1KK00@ZP6APEAX1@Z@Z
 *     ?Initialize@CIVChannel@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Uninitialize@CIVChannel@@QEAAXXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GreDeleteFastMutex
 *     SetThreadBasePriority
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall IVWorkerThread(__int64 a1, __int64 a2)
{
  _QWORD *UserSessionState; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  struct tagTHREADINFO *v9; // rax
  _KEVENT *v10; // rsi
  void *v11; // rdi
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  _QWORD *v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  _QWORD *v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  _BYTE v41[48]; // [rsp+30h] [rbp-38h] BYREF

  UserSessionState = (_QWORD *)W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v4;
  if ( v4 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 520), 0, 0) & 0x1000000) != 0
      && *(char *)(v4 + 1360) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1192) == 1 )
        {
          DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v7, v8);
          DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
          DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
        }
      }
    }
  }
  v9 = PtiCurrent();
  *((_QWORD *)v9 + 170) |= 0x800000000uLL;
  v10 = *(_KEVENT **)a1;
  v11 = *(void **)(a1 + 8);
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)(W32GetUserSessionState(0x800000000LL, v13) + 20536) = CurrentThread;
  v16 = W32GetUserSessionState(v15, v14);
  SetThreadBasePriority(*(PETHREAD *)(v16 + 20536), 16);
  *(_QWORD *)(W32GetUserSessionState(v18, v17) + 20544) = v11;
  KeSetEvent(v10, 1, 0);
  CIVChannel::CIVChannel(
    (CIVChannel *)v41,
    0LL,
    3,
    (void (__high *)(const void *, struct CONTAINER_ID))&ivOnChildPartitionConnected,
    ivOnNonInputPacketReceived,
    0LL);
  CIVChannel::Initialize((CIVChannel *)v41, v19, v20);
  while ( 1 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v22, v21, v23);
    if ( !KeWaitForSingleObject(v11, Executive, 0, 0, 0LL) )
    {
      break;
    }
    v24 = (_QWORD *)W32GetUserSessionState(v28, v27);
    v25 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            v24,
            1,
            0,
            (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    v24[2] = v25;
    v22 = v25;
    if ( v25 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v25 + 520), 0, 0) & 0x1000000) != 0
        && *(char *)(v25 + 1360) >= 0 )
      {
        v26 = PsGetCurrentProcessWin32Process(v25);
        if ( v26 )
        {
          if ( *(_QWORD *)v26 && *(_BYTE *)(v26 + 1192) == 1 )
          {
            DestroySharedUserCritDeferredUnlockList((__int64)(v24 + 2607), v21, v23);
            DestroyDeferredUnlockObjectAssignmentList(v24 + 2614);
            DestroyDeferredUnlockObjectAssignmentList(v24 + 2612);
          }
        }
      }
    }
  }
  v29 = (_QWORD *)W32GetUserSessionState(v28, v27);
  v30 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          v29,
          1,
          0,
          (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v29[2] = v30;
  if ( v30 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v30 + 520), 0, 0) & 0x1000000) != 0
      && *(char *)(v30 + 1360) >= 0 )
    {
      v33 = PsGetCurrentProcessWin32Process(v30);
      if ( v33 )
      {
        if ( *(_QWORD *)v33 && *(_BYTE *)(v33 + 1192) == 1 )
        {
          DestroySharedUserCritDeferredUnlockList((__int64)(v29 + 2607), v31, v32);
          DestroyDeferredUnlockObjectAssignmentList(v29 + 2614);
          DestroyDeferredUnlockObjectAssignmentList(v29 + 2612);
        }
      }
    }
  }
  CIVChannel::Uninitialize((CIVChannel *)v41, v31, v32);
  *(_QWORD *)(W32GetUserSessionState(v35, v34) + 20544) = 0LL;
  *(_QWORD *)(W32GetUserSessionState(v37, v36) + 20536) = 0LL;
  GreDeleteFastMutex((char *)v10);
  GreDeleteFastMutex((char *)v11);
  UserSessionSwitchLeaveCritWithNonPaged(v39, v38, v40);
}
