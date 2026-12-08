/*
 * XREFs of rimObsDeliverToExclusiveObservers
 * Callers:
 *     rimProcessDeviceBufferAndStartRead
 * Callees:
 *     ?DropInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4DropReason@12@@Z
 *     __security_check_cookie
 *     rimObsDeliverInputToObserver
 *     rimObsIsObserverTarget
 *     rimObsIsRegisteredObserverAllowed
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall rimObsDeliverToExclusiveObservers(struct RIMDEV *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 *v7; // rbx
  __int64 v8; // rdx
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned int v10; // ebx
  char v11; // di
  char v12; // si
  __int64 UserSessionState; // rax
  struct RawInputManagerInputObserverObject *v14; // rdi
  __int64 v15; // rdx
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  _QWORD *i; // r14
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  int v23; // r14d
  WPP_TRACE_CONTROL_BLOCK *v24; // rcx
  char v25; // si
  char v26; // bp
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  char v30; // si
  char v31; // bp
  __int64 v32; // rax
  int v33; // eax
  char v34; // si
  char v35; // bp
  __int64 v36; // rax
  char v37; // si
  char v38; // bp
  __int64 v39; // rax
  char v40; // si
  char v41; // bp
  __int64 v42; // rax
  char v43; // si
  char v44; // bp
  __int64 v45; // rax
  _KAPC_STATE ApcState; // [rsp+40h] [rbp-68h] BYREF

  v4 = (unsigned __int64 *)(W32GetUserSessionState(a1, a2) + 64);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v4, 0);
  v4[1] = (unsigned __int64)KeGetCurrentThread();
  v7 = (unsigned __int64 *)(W32GetUserSessionState(v6, v5) + 48);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v7, 0);
  v7[1] = (unsigned __int64)KeGetCurrentThread();
  v9 = WPP_GLOBAL_Control;
  v10 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 70512),
      4u,
      1u,
      0x2Cu,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
  }
  v14 = 0LL;
  for ( i = *(_QWORD **)(W32GetUserSessionState(v9, v8) + 144);
        i != (_QWORD *)(W32GetUserSessionState(v16, v15) + 144);
        i = (_QWORD *)*i )
  {
    if ( (i[13] & 2) != 0 && (unsigned int)rimObsIsObserverTarget((_DWORD *)i - 4, (__int64)a1) )
    {
      if ( (unsigned int)rimObsIsRegisteredObserverAllowed(v16) )
      {
        v14 = (struct RawInputManagerInputObserverObject *)(i - 2);
        if ( i != (_QWORD *)16 )
        {
          if ( (i[13] & 1) != 0 )
          {
            v23 = 0;
            memset(&ApcState, 0, sizeof(ApcState));
            v24 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v25 = 0;
            }
            v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v25,
                v26,
                *(void **)(v27 + 70512),
                4u,
                1u,
                0x2Eu,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
            }
            if ( *((_QWORD *)v14 + 4) != PsGetCurrentProcess(v24, v15) )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v30 = 0;
              }
              v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v28);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v30,
                  v31,
                  *(void **)(v32 + 70512),
                  4u,
                  1u,
                  0x2Fu,
                  (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
              }
              KeStackAttachProcess(*((PRKPROCESS *)v14 + 4), &ApcState);
              v23 = 1;
            }
            rimObsDeliverInputToObserver(a1, v14, v29);
            if ( v23 )
            {
              KeUnstackDetachProcess(&ApcState);
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v40 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v40 = 0;
            }
            v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v40,
                v41,
                *(void **)(v42 + 70512),
                4u,
                1u,
                0x30u,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
            }
          }
          if ( (*((_DWORD *)a1 + 42) & 0x2000) != 0 )
          {
            v33 = *((_DWORD *)a1 + 12);
            if ( v33 )
            {
              if ( v33 == 1 )
              {
                *((_DWORD *)a1 + 174) = 0;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                  || (v43 = 1, WPP_GLOBAL_Control->Level < 4u) )
                {
                  v43 = 0;
                }
                v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v43,
                    v44,
                    *(void **)(v45 + 70512),
                    4u,
                    1u,
                    0x32u,
                    (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
                }
              }
            }
            else
            {
              *((_DWORD *)a1 + 230) = 0;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v34 = 0;
              }
              v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v34,
                  v35,
                  *(void **)(v36 + 70512),
                  4u,
                  1u,
                  0x31u,
                  (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
              }
            }
          }
          InputTraceLogging::RIM::DropInput((__int64)a1, 11);
        }
        break;
      }
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v37 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v37 = 0;
      }
      v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v37,
          v38,
          *(void **)(v39 + 70512),
          3u,
          1u,
          0x2Du,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
    }
  }
  v18 = W32GetUserSessionState(v16, v15);
  *(_QWORD *)(v18 + 56) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v18 + 48), 0);
  KeLeaveCriticalRegion();
  v21 = W32GetUserSessionState(v20, v19);
  *(_QWORD *)(v21 + 72) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v21 + 64), 0);
  KeLeaveCriticalRegion();
  LOBYTE(v10) = v14 != 0LL;
  return v10;
}
