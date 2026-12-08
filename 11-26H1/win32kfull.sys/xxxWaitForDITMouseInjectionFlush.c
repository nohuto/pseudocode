/*
 * XREFs of xxxWaitForDITMouseInjectionFlush
 * Callers:
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 *     ?xxxSendInput@@YAIIPEAUtagINPUT@@@Z
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxReceiveMessages@@YAXPEAUtagTHREADINFO@@@Z
 *     xxxRemoveQueueCompletion
 */

__int64 __fastcall xxxWaitForDITMouseInjectionFlush(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  char v4; // bl
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct tagTHREADINFO *v7; // rdi
  __int64 v8; // rcx
  __int32 v9; // esi
  __int64 v10; // rdx
  NTSTATUS v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 result; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 UserSessionState; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  LONG v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  PVOID Object[2]; // [rsp+40h] [rbp-10h] BYREF
  char v28; // [rsp+60h] [rbp+10h] BYREF

  while ( *(_BYTE *)(W32GetUserSessionState(a1, a2) + 20400) == 1 )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    ++*(_DWORD *)(UserSessionState + 20416);
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v28);
    v20 = W32GetUserSessionState(v19, v18);
    KeWaitForSingleObject(*(PVOID *)(v20 + 20408), UserRequest, 0, 0, 0LL);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v28);
  }
  *(_BYTE *)(W32GetUserSessionState(v3, v2) + 20400) = 1;
  LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v28);
  v4 = InitiateWaitForInjectionCompletion((__int64)WakeInjectedFlushWaiter);
  LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v28);
  if ( v4 )
  {
    v7 = PtiCurrent();
    v8 = *((_QWORD *)v7 + 60);
    *((_QWORD *)v7 + 170) |= 0x400000uLL;
    v9 = *(_DWORD *)(v8 + 16);
    Object[0] = *(PVOID *)(W32GetUserSessionState(v8, v10) + 20424);
    Object[1] = *((PVOID *)v7 + 208);
    while ( 1 )
    {
      _InterlockedExchange((volatile __int32 *)(*((_QWORD *)v7 + 60) + 16LL), 64);
      LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v28);
      v11 = KeWaitForMultipleObjects(2u, Object, WaitAny, WrUserRequest, 1, 0, 0LL, 0LL);
      LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v28);
      if ( v11 != STATUS_WAIT_1 )
      {
        break;
      }
      xxxRemoveQueueCompletion(v6, v5);
      if ( (*(_DWORD *)(*((_QWORD *)v7 + 60) + 8LL) & 0x40) != 0 )
      {
        xxxReceiveMessages(v7);
      }
    }
    _InterlockedExchange((volatile __int32 *)(*((_QWORD *)v7 + 60) + 16LL), v9);
    *((_QWORD *)v7 + 170) &= ~0x400000uLL;
  }
  *(_BYTE *)(W32GetUserSessionState(v6, v5) + 20400) = 0;
  result = W32GetUserSessionState(v13, v12);
  if ( *(_DWORD *)(result + 20416) )
  {
    v21 = *(_DWORD *)(W32GetUserSessionState(v16, v15) + 20416);
    v24 = W32GetUserSessionState(v23, v22);
    KeReleaseSemaphore(*(PRKSEMAPHORE *)(v24 + 20408), 0, v21, 0);
    result = W32GetUserSessionState(v26, v25);
    *(_DWORD *)(result + 20416) = 0;
  }
  return result;
}
