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
  __int64 v7; // r8
  unsigned __int64 *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  _QWORD *v24; // rbx
  __int64 v25; // rdx
  WPP_TRACE_CONTROL_BLOCK *v26; // rcx
  __int64 v27; // r8
  char v28; // bl
  char v29; // di
  int v30; // eax
  int v31; // ebp
  WPP_TRACE_CONTROL_BLOCK *v32; // rcx
  char v33; // di
  char v34; // si
  __int64 UserSessionState; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  char v38; // di
  char v39; // si
  __int64 v40; // rax
  __int64 v41; // rax
  _KAPC_STATE ApcState; // [rsp+48h] [rbp-60h] BYREF

  v4 = (unsigned __int64 *)(W32GetUserSessionState(a1, a2, a3) + 64);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v4, 0);
  v4[1] = (unsigned __int64)KeGetCurrentThread();
  v8 = (unsigned __int64 *)(W32GetUserSessionState(v6, v5, v7) + 48);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v8, 0);
  v8[1] = (unsigned __int64)KeGetCurrentThread();
  v12 = *(_QWORD **)(W32GetUserSessionState(v10, v9, v11) + 144);
  if ( v12 != (_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 144) )
  {
    do
    {
      v24 = v12 - 2;
      if ( (unsigned int)rimObsIsObserverTarget((_DWORD *)v12 - 4, (__int64)a1) )
      {
        if ( (unsigned int)rimObsIsRegisteredObserverAllowed((__int64)v26) )
        {
          v30 = *((_DWORD *)v24 + 30);
          v31 = 0;
          memset(&ApcState, 0, sizeof(ApcState));
          if ( (v30 & 1) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 959);
          }
          v32 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v33 = 0;
          }
          v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v27);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v33,
              v34,
              *(void **)(UserSessionState + 70512),
              4u,
              1u,
              0x33u,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
          if ( v24[4] != PsGetCurrentProcess(v32, v25) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v38 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v38 = 0;
            }
            v39 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v38 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v36, v37);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v38,
                v39,
                *(void **)(v40 + 70512),
                4u,
                1u,
                0x34u,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
            }
            KeStackAttachProcess((PRKPROCESS)v24[4], &ApcState);
            v31 = 1;
          }
          rimObsDeliverInputToObserver(a1, (struct RawInputManagerInputObserverObject *)(v12 - 2), v37);
          if ( v31 )
          {
            KeUnstackDetachProcess(&ApcState);
          }
        }
        else
        {
          v26 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v28 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v28 = 0;
          }
          v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v27);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v28,
              v29,
              *(void **)(v41 + 70512),
              3u,
              1u,
              0x35u,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
        }
      }
      v12 = (_QWORD *)*v12;
    }
    while ( v12 != (_QWORD *)(W32GetUserSessionState(v26, v25, v27) + 144) );
  }
  v19 = W32GetUserSessionState(v17, v16, v18);
  *(_QWORD *)(v19 + 56) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v19 + 48), 0);
  KeLeaveCriticalRegion();
  v23 = W32GetUserSessionState(v21, v20, v22);
  *(_QWORD *)(v23 + 72) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v23 + 64), 0);
  KeLeaveCriticalRegion();
}
