/*
 * XREFs of xxxUserPowerCalloutWorker
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyPoRequestCompleted@@YAXPEAUtagPOWERREQUEST@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnqueuePowerRequest@@YAPEAUtagPOWERREQUEST@@XZ
 *     ?UserPopPowerStateTransitionRecord@@YAHXZ
 *     ?UserPushPowerStateTransitionRecord@@YAHPEAX@Z
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     _guard_dispatch_icall
 *     EtwTraceCompletePowerRequest
 *     GreDeleteFastMutex
 *     IsxxxSetInformationThreadSupported
 */

__int64 __fastcall xxxUserPowerCalloutWorker(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r14d
  int v4; // r15d
  __int64 UserSessionState; // rbp
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int (__fastcall *v12)(__int64, __int64, __int128 *, __int64); // rax
  struct tagPOWERREQUEST *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  BOOL v17; // esi
  struct tagTHREADINFO *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  struct _WIN32_POWEREVENT_PARAMETERS *v21; // rcx
  int v22; // eax
  __int64 v23; // r8
  __int64 v24; // rcx
  void (__fastcall *v25)(__int64, __int64, __int128 *); // rax
  _QWORD v27[3]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v28; // [rsp+48h] [rbp-30h] BYREF
  __int64 v29; // [rsp+58h] [rbp-20h]

  v28 = 0LL;
  v29 = 0LL;
  v3 = 0;
  v4 = 1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 20312) )
  {
    if ( (int)IsxxxSetInformationThreadSupported(v10) < 0
      || (v10 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v10) + 48),
          (v12 = *(int (__fastcall **)(__int64, __int64, __int128 *, __int64))(v10 + 2080)) != 0LL)
      && v12(-2LL, 7LL, &v28, 24LL) < 0 )
    {
      v4 = 0;
    }
    else
    {
      v3 = 1;
    }
  }
  *(_QWORD *)(UserSessionState + 528) = KeGetCurrentThread();
  while ( 1 )
  {
    v13 = UnqueuePowerRequest(v10, v9, v11);
    v16 = (__int64)v13;
    if ( !v13 )
    {
      break;
    }
    v17 = 0;
    if ( v4 )
    {
      if ( *((_BYTE *)v13 + 44) && !*((_QWORD *)v13 + 10) )
      {
        v17 = UserPushPowerStateTransitionRecord((void *)*(unsigned int *)(UserSessionState + 3024), v14);
      }
      v18 = PtiCurrent();
      v27[0] = *((_QWORD *)v18 + 47);
      *((_QWORD *)v18 + 47) = v27;
      *(_QWORD *)(UserSessionState + 480) = v16;
      v21 = *(struct _WIN32_POWEREVENT_PARAMETERS **)(v16 + 80);
      v27[1] = v16;
      v27[2] = CancelPowerRequest;
      if ( v21 )
      {
        v22 = xxxUserPowerEventCalloutWorker(v21);
      }
      else
      {
        v22 = xxxUserPowerStateCalloutWorker(0LL, v19, v20);
      }
      *(_DWORD *)(v16 + 40) = v22;
      *(_QWORD *)(UserSessionState + 480) = 0LL;
      *((_QWORD *)PtiCurrent() + 47) = v27[0];
    }
    NotifyPoRequestCompleted((struct tagPOWERREQUEST *)v16);
    if ( *(_BYTE *)(v16 + 44) )
    {
      if ( v17 )
      {
        UserPopPowerStateTransitionRecord();
      }
      KeSetEvent((PRKEVENT)(v16 + 16), 1, 0);
    }
    else
    {
      EtwTraceCompletePowerRequest(v16, *(_DWORD *)(v16 + 40), v23);
      GreDeleteFastMutex((char *)v16);
    }
  }
  if ( v3 )
  {
    if ( (int)IsxxxSetInformationThreadSupported(v15) >= 0 )
    {
      v25 = *(void (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v24) + 48)
                                                                + 2080LL);
      if ( v25 )
      {
        v25(-2LL, 9LL, &v28);
      }
    }
  }
  return 1LL;
}
