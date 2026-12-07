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

__int64 __fastcall xxxWaitForDITMouseInjectionFlush(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // bl
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagTHREADINFO *v13; // rdi
  __int64 v14; // rcx
  __int32 v15; // esi
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  NTSTATUS v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 result; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 UserSessionState; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rax
  LONG v35; // ebx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  PVOID Object[2]; // [rsp+40h] [rbp-10h] BYREF
  char v46; // [rsp+60h] [rbp+10h] BYREF

  while ( *(_BYTE *)(W32GetUserSessionState(a1, a2, a3, a4) + 20400) == 1 )
  {
    UserSessionState = W32GetUserSessionState(v5, v4, v6, v7);
    ++*(_DWORD *)(UserSessionState + 20416);
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v46);
    v34 = W32GetUserSessionState(v31, v30, v32, v33);
    KeWaitForSingleObject(*(PVOID *)(v34 + 20408), UserRequest, 0, 0, 0LL);
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v46);
  }
  *(_BYTE *)(W32GetUserSessionState(v5, v4, v6, v7) + 20400) = 1;
  LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v46);
  v8 = InitiateWaitForInjectionCompletion((__int64)WakeInjectedFlushWaiter);
  LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v46);
  if ( v8 )
  {
    v13 = PtiCurrent();
    v14 = *((_QWORD *)v13 + 60);
    *((_QWORD *)v13 + 170) |= 0x400000uLL;
    v15 = *(_DWORD *)(v14 + 16);
    Object[0] = *(PVOID *)(W32GetUserSessionState(v14, v16, v17, v18) + 20424);
    Object[1] = *((PVOID *)v13 + 208);
    while ( 1 )
    {
      _InterlockedExchange((volatile __int32 *)(*((_QWORD *)v13 + 60) + 16LL), 64);
      LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v46);
      v19 = KeWaitForMultipleObjects(2u, Object, WaitAny, WrUserRequest, 1, 0, 0LL, 0LL);
      LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v46);
      if ( v19 != STATUS_WAIT_1 )
      {
        break;
      }
      xxxRemoveQueueCompletion(v10, v9);
      if ( (*(_DWORD *)(*((_QWORD *)v13 + 60) + 8LL) & 0x40) != 0 )
      {
        xxxReceiveMessages(v13);
      }
    }
    _InterlockedExchange((volatile __int32 *)(*((_QWORD *)v13 + 60) + 16LL), v15);
    *((_QWORD *)v13 + 170) &= ~0x400000uLL;
  }
  *(_BYTE *)(W32GetUserSessionState(v10, v9, v11, v12) + 20400) = 0;
  result = W32GetUserSessionState(v21, v20, v22, v23);
  if ( *(_DWORD *)(result + 20416) )
  {
    v35 = *(_DWORD *)(W32GetUserSessionState(v26, v25, v27, v28) + 20416);
    v40 = W32GetUserSessionState(v37, v36, v38, v39);
    KeReleaseSemaphore(*(PRKSEMAPHORE *)(v40 + 20408), 0, v35, 0);
    result = W32GetUserSessionState(v42, v41, v43, v44);
    *(_DWORD *)(result + 20416) = 0;
  }
  return result;
}
