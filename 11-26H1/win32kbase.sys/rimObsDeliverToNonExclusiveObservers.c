/*
 * XREFs of rimObsDeliverToNonExclusiveObservers
 * Callers:
 *     rimProcessDeviceBufferAndStartRead
 *     rimProcessInput
 * Callees:
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimObsDeliverInputToObserver
 *     rimObsIsObserverTarget
 *     rimObsIsRegisteredObserverAllowed
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall rimObsDeliverToNonExclusiveObservers(struct RIMDEV *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  char v22; // bl
  char v23; // di
  int v24; // eax
  int v25; // ebp
  WPP_TRACE_CONTROL_BLOCK *v26; // rcx
  char v27; // di
  char v28; // si
  __int64 UserSessionState; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  char v32; // di
  char v33; // si
  __int64 v34; // rax
  __int64 v35; // rax
  _KAPC_STATE ApcState; // [rsp+48h] [rbp-60h] BYREF

  v4 = (unsigned __int64 *)(W32GetUserSessionState(a1, a2) + 64);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v4, 0);
  v4[1] = (unsigned __int64)KeGetCurrentThread();
  v7 = (unsigned __int64 *)(W32GetUserSessionState(v6, v5) + 48);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v7, 0);
  v7[1] = (unsigned __int64)KeGetCurrentThread();
  v10 = *(_QWORD **)(W32GetUserSessionState(v9, v8) + 144);
  if ( v10 != (_QWORD *)(W32GetUserSessionState(v12, v11) + 144) )
  {
    do
    {
      v19 = v10 - 2;
      if ( (unsigned int)rimObsIsObserverTarget((_DWORD *)v10 - 4, (__int64)a1) )
      {
        if ( (unsigned int)rimObsIsRegisteredObserverAllowed(v21) )
        {
          v24 = *((_DWORD *)v19 + 30);
          v25 = 0;
          memset(&ApcState, 0, sizeof(ApcState));
          if ( (v24 & 1) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 959);
          }
          v26 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v27 = 0;
          }
          v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v27,
              v28,
              *(void **)(UserSessionState + 70512),
              4u,
              1u,
              0x33u,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
          if ( v19[4] != PsGetCurrentProcess(v26, v20) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v32 = 0;
            }
            v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v32,
                v33,
                *(void **)(v34 + 70512),
                4u,
                1u,
                0x34u,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
            }
            KeStackAttachProcess((PRKPROCESS)v19[4], &ApcState);
            v25 = 1;
          }
          rimObsDeliverInputToObserver(a1, (struct RawInputManagerInputObserverObject *)(v10 - 2), v31);
          if ( v25 )
          {
            KeUnstackDetachProcess(&ApcState);
          }
        }
        else
        {
          v21 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v22 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v22 = 0;
          }
          v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v22,
              v23,
              *(void **)(v35 + 70512),
              3u,
              1u,
              0x35u,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
        }
      }
      v10 = (_QWORD *)*v10;
    }
    while ( v10 != (_QWORD *)(W32GetUserSessionState(v21, v20) + 144) );
  }
  v15 = W32GetUserSessionState(v14, v13);
  *(_QWORD *)(v15 + 56) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v15 + 48), 0);
  KeLeaveCriticalRegion();
  v18 = W32GetUserSessionState(v17, v16);
  *(_QWORD *)(v18 + 72) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v18 + 64), 0);
  KeLeaveCriticalRegion();
}
