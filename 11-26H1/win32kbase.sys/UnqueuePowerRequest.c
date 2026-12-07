/*
 * XREFs of ?UnqueuePowerRequest@@YAPEAUtagPOWERREQUEST@@XZ
 * Callers:
 *     CleanupPowerRequestList
 *     xxxUserPowerCalloutWorker
 * Callees:
 *     McTemplateK0pd_EtwWriteTransfer
 */

struct tagPOWERREQUEST *__fastcall UnqueuePowerRequest(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 *v13; // rax
  __int64 v14; // rax
  int v16; // [rsp+20h] [rbp-18h]

  v3 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(UserSessionState + 504));
  v8 = W32GetUserSessionState(v6, v5, v7);
  if ( *(_QWORD *)(v8 + 488) != v8 + 488 )
  {
    v12 = W32GetUserSessionState(v10, v9, v11);
    v10 = v12 + 488;
    v3 = *(_QWORD **)(v12 + 496);
    if ( *v3 != v12 + 488 || (v13 = (__int64 *)v3[1], (_QWORD *)*v13 != v3) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(v10 + 8) = v13;
    *v13 = v10;
    if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      v16 = -1;
      McTemplateK0pd_EtwWriteTransfer(v10, &RemovePowerRequestFromQueue, v11, v3, v16);
    }
  }
  v14 = W32GetUserSessionState(v10, v9, v11);
  ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v14 + 504));
  return (struct tagPOWERREQUEST *)v3;
}
