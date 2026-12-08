/*
 * XREFs of xxxRemoteConnect
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$SGRDPgptmrWD@PEAU_KTIMER@@@@QEAAAEAPEAU_KTIMER@@AEBQEAU1@@Z
 *     ?DispBrokerAsyncSessionStateChanged@@YAJQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     ?IsUtilitySession@@YAHXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     CleanupRemoteHandles
 *     DrvEscapeRemoteDrivers
 *     DxgkEngNotifyDisplayChange
 *     FastGetProfileIntW
 *     GreDrvConnect
 *     GreDxgkSessionConnected
 *     GreMultiUserInitSession
 *     InitLoadResources
 *     InitVideo
 *     IsRemoteConnection
 *     LW_BrushInit
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PopulateUMKMHandlePair
 *     SetConnectCompletedState
 *     SetConnectedState
 *     SetConsoleSwitchInProgress
 *     SetProtocolType
 *     W32GetCurrentWin32kSessionId
 *     wcschr
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_S
 *     xxxRemoteConsoleShadowStart
 */

__int64 __fastcall xxxRemoteConnect(__int64 a1, int a2, wchar_t *a3, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  char v4; // bl
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 UserSessionState; // rdi
  __int64 (*v13)(void); // rax
  __int64 result; // rax
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // si
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // esi
  int v28; // ebx
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // ebx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rbx
  wchar_t *v38; // rax
  int v39; // ebx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rdx
  void *v46; // rcx
  NTSTATUS v47; // eax
  __int64 v48; // rdx
  _FILE_OBJECT *v49; // rcx
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  void *v51; // rcx
  _DEVICE_OBJECT *v52; // r14
  NTSTATUS v53; // eax
  __int64 v54; // rdx
  int (*v55)(void); // rax
  __int64 v56; // r8
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rcx
  char v66; // si
  char v67; // r14
  int CurrentWin32kSessionId; // ebx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  unsigned int v75; // eax
  __int64 v76; // rcx
  int (*v77)(void); // rax
  void (*v78)(void); // rax
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rbx
  unsigned __int16 v82; // di
  __int64 v83; // rax
  __int64 v84; // rdx
  __int64 v85; // r8
  unsigned __int16 *v86; // [rsp+40h] [rbp-30h]
  PVOID Object; // [rsp+60h] [rbp-10h] BYREF
  PVOID v88; // [rsp+68h] [rbp-8h] BYREF
  ULONG Value; // [rsp+B0h] [rbp+40h] BYREF
  int v90; // [rsp+B8h] [rbp+48h]

  v90 = a2;
  v4 = 0;
  Value = 0;
  v8 = *(_QWORD *)(W32GetSessionState(a1) + 88) + 2936LL;
  UserSessionState = W32GetUserSessionState(v10, v9);
  if ( *(_DWORD *)a1 )
  {
    v13 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 512LL);
    if ( !v13 )
    {
      return 3221225659LL;
    }
    result = v13();
    if ( (int)result >= 0 )
    {
      return xxxRemoteConsoleShadowStart(a1, (__int64)a3, (__int64)a4);
    }
    return result;
  }
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0 )
  {
    v4 = WPP_GLOBAL_Control->Level >= 4u;
  }
  v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v4,
      v16,
      *(void **)(v17 + 70512),
      4u,
      0xEu,
      0xAu,
      &WPP_5b043743b4cf3d9171b2537976d336f9_Traceguids,
      a3);
  }
  v18 = W32GetUserSessionState(v15, v11);
  *(_DWORD *)(v18 + 70304) |= 8u;
  v20 = *(_QWORD *)(W32GetUserGdiSessionState(v19) + 40);
  if ( PsGetCurrentProcess(v22, v21) != v20 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v24, v23);
  }
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v24) + 36) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v26, v25);
  }
  if ( *(_DWORD *)(UserSessionState + 70220) )
  {
    return 3221225473LL;
  }
  SetConsoleSwitchInProgress(1LL);
  *(_QWORD *)(UserSessionState + 70296) = UserSessionState + 70320;
  result = PopulateUMKMHandlePair(*(void **)(a1 + 48), UserSessionState + 70008);
  if ( (int)result >= 0 )
  {
    result = PopulateUMKMHandlePair(*(void **)(a1 + 56), UserSessionState + 70024);
    v27 = result;
    if ( (int)result >= 0 )
    {
      *(_DWORD *)(UserSessionState + 70000) = *(_DWORD *)(a1 + 20);
      *(_DWORD *)(UserSessionState + 70004) = *(_DWORD *)(a1 + 24);
      *(_QWORD *)(UserSessionState + 69992) = *(_QWORD *)(a1 + 32);
      *(_QWORD *)(UserSessionState + 70040) = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(UserSessionState + 70056) = *(_QWORD *)(a1 + 64);
      SetProtocolType(*(unsigned __int16 *)(a1 + 264));
      *(_WORD *)(UserSessionState + 70416) = *(_WORD *)(a1 + 264);
      *(_QWORD *)(UserSessionState + 70208) = *(_QWORD *)(a1 + 268);
      *(_DWORD *)(UserSessionState + 70216) = *(_DWORD *)(a1 + 276);
      v28 = *(_DWORD *)(a1 + 240);
      *(_DWORD *)(W32GetUserSessionState(v30, v29) + 17280) = v28;
      v31 = *(_DWORD *)(a1 + 244);
      *(_DWORD *)(W32GetUserSessionState(v33, v32) + 15044) = v31;
      *(_QWORD *)(UserSessionState + 70064) = *(_QWORD *)(a1 + 304);
      *(_DWORD *)(UserSessionState + 70072) = *(_DWORD *)(a1 + 312);
      *(_DWORD *)(UserSessionState + 70116) = *(_DWORD *)(UserSessionState + 70000);
      *(_OWORD *)(UserSessionState + 70076) = *(_OWORD *)(a1 + 162);
      *(_OWORD *)(UserSessionState + 70092) = *(_OWORD *)(a1 + 178);
      *(_QWORD *)(UserSessionState + 70108) = *(_QWORD *)(a1 + 194);
      v36 = W32GetUserSessionState(v35, v34);
      *(_OWORD *)(v36 + 64688) = *(_OWORD *)(a1 + 202);
      v37 = v36 + 65248;
      *(_WORD *)(v36 + 64704) = *(_WORD *)(a1 + 218);
      *(_OWORD *)(v36 + 64708) = *(_OWORD *)(a1 + 220);
      *(_DWORD *)(v36 + 64724) = *(_DWORD *)(a1 + 236);
      memset((void *)(v36 + 65248), 0, 0x40uLL);
      *(_OWORD *)v37 = *(_OWORD *)(a1 + 80);
      *(_OWORD *)(v37 + 16) = *(_OWORD *)(a1 + 96);
      *(_OWORD *)(v37 + 32) = *(_OWORD *)(a1 + 112);
      *(_OWORD *)(v37 + 48) = *(_OWORD *)(a1 + 128);
      v38 = wcschr((const wchar_t *)v37, 0x23u);
      if ( v38 )
      {
        *v38 = 0;
      }
      v39 = *(_DWORD *)(UserSessionState + 69976);
      *(_DWORD *)(UserSessionState + 69976) = *(_DWORD *)(a1 + 292);
      *(_DWORD *)(v8 + 64) = *(_DWORD *)(a1 + 292);
      LODWORD(v88) = v39;
      if ( *(_DWORD *)(a1 + 292) )
      {
        *(_QWORD *)(v8 + 68) = *(_QWORD *)(a1 + 296);
      }
      SetConnectedState(1LL, *(unsigned int *)(UserSessionState + 70128));
      if ( !(unsigned int)IsRemoteConnection(v40)
        || (FastGetProfileIntW(0LL, 39LL, (const WCHAR *)L"CursorBlinkEnable", 0, &Value, 0), Value) )
      {
        v44 = W32GetUserSessionState(v42, v41);
        *(_DWORD *)(*(_QWORD *)(v44 + 21040) + 2236LL) |= 4u;
      }
      else
      {
        v43 = W32GetUserSessionState(v42, v41);
        *(_DWORD *)(*(_QWORD *)(v43 + 21040) + 2236LL) &= ~4u;
      }
      v45 = *(_QWORD *)(UserSessionState + 70280);
      if ( v45 || (v46 = *(void **)(UserSessionState + 69992)) == 0LL )
      {
        if ( *(_QWORD *)(UserSessionState + 69992)
          || (unsigned int)GreMultiUserInitSession(
                             v8,
                             *(_QWORD *)(UserSessionState + 70056),
                             *(_QWORD *)(UserSessionState + 70296),
                             *(_DWORD *)(UserSessionState + 70000),
                             *(_DWORD *)(UserSessionState + 70004),
                             v45,
                             *(_QWORD *)(UserSessionState + 70288),
                             v90,
                             a3,
                             19,
                             (unsigned __int16 *)(UserSessionState + 70076)) )
        {
          goto LABEL_40;
        }
      }
      else
      {
        Object = 0LL;
        v47 = ObReferenceObjectByHandle(v46, 0, 0LL, 0, &Object, 0LL);
        v49 = (_FILE_OBJECT *)Object;
        v27 = v47;
        if ( v47 < 0 )
        {
          goto LABEL_62;
        }
        *(_QWORD *)(UserSessionState + 70280) = Object;
        RelatedDeviceObject = IoGetRelatedDeviceObject(v49);
        v51 = *(void **)(UserSessionState + 70056);
        v52 = RelatedDeviceObject;
        Object = 0LL;
        v53 = ObReferenceObjectByHandle(v51, 0, 0LL, 0, &Object, 0LL);
        v49 = (_FILE_OBJECT *)Object;
        v27 = v53;
        *(_QWORD *)(UserSessionState + 70288) = Object;
        if ( v53 < 0 )
        {
          goto LABEL_62;
        }
        if ( (unsigned int)GreMultiUserInitSession(
                             v8,
                             *(_QWORD *)(UserSessionState + 70056),
                             *(_QWORD *)(UserSessionState + 70296),
                             *(_DWORD *)(UserSessionState + 70000),
                             *(_DWORD *)(UserSessionState + 70004),
                             *(_QWORD *)(UserSessionState + 70280),
                             (__int64)v49,
                             v90,
                             a3,
                             19,
                             (unsigned __int16 *)(UserSessionState + 70076)) )
        {
          if ( (unsigned int)IsRemoteConnection((__int64)v49) )
          {
            v27 = GreDeviceIoControlImpl(v52, 0x381004u, 0LL, 0, 0LL, 0, (unsigned int *)&Object, 0, 1);
            if ( v27 < 0 )
            {
              goto LABEL_62;
            }
            v27 = GreDrvConnect((_QWORD *)v8);
          }
          if ( v27 >= 0 )
          {
LABEL_40:
            v49 = *(_FILE_OBJECT **)(UserSessionState + 70040);
            if ( v49 )
            {
              Object = 0LL;
              v27 = ObReferenceObjectByHandle(v49, 0, 0LL, 0, &Object, 0LL);
              *(_QWORD *)(UserSessionState + 70048) = Object;
              if ( v27 < 0 )
              {
                goto LABEL_62;
              }
            }
            if ( !*(_DWORD *)(UserSessionState + 69972)
              || (unsigned int)IsUtilitySession()
              || *(_DWORD *)(W32GetUserGdiSessionState(v49) + 32) )
            {
              LOBYTE(v65) = (unsigned int)IsRemoteConnection((__int64)v49) == 0;
              GreDxgkSessionConnected(v65);
              v49 = (_FILE_OBJECT *)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
                || (v66 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v66 = 0;
              }
              v67 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v66 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
                v71 = W32GetUserSessionState(v70, v69);
                LODWORD(v86) = CurrentWin32kSessionId;
                WPP_RECORDER_AND_TRACE_SF_D(
                  WPP_GLOBAL_Control->Logger,
                  v66,
                  v67,
                  *(void **)(v71 + 70512),
                  4u,
                  0xEu,
                  0xBu,
                  &WPP_5b043743b4cf3d9171b2537976d336f9_Traceguids,
                  v86);
                v39 = (int)v88;
              }
              v27 = 0;
              goto LABEL_62;
            }
            if ( InitVideo((__int64)a4, v54) )
            {
              v55 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 528LL);
              if ( (!v55 || v55() < 0 || (unsigned int)LW_BrushInit(v57))
                && (InitLoadResources(0LL, v48, v56),
                    v88 = Win32AllocPoolZInitImpl(64LL, 0x40uLL, 1951101781LL),
                    SGRDPgptmrWD<_KTIMER *>::operator=(v58, (__int64 *)&v88),
                    *(_QWORD *)(W32GetUserSessionState(v60, v59) + 70312)) )
              {
                v61 = W32GetUserSessionState(v49, v48);
                KeInitializeTimerEx(*(PKTIMER *)(v61 + 70312), SynchronizationTimer);
                LOBYTE(v63) = (unsigned int)IsRemoteConnection(v62) == 0;
                GreDxgkSessionConnected(v63);
                *(_DWORD *)(W32GetUserGdiSessionState(v64) + 32) = 1;
              }
              else
              {
                v27 = -1073741801;
              }
              goto LABEL_62;
            }
            SetConnectedState(0LL, 0LL);
            goto LABEL_47;
          }
LABEL_62:
          v72 = W32GetUserSessionState(v49, v48);
          KeSetEvent(*(PRKEVENT *)(v72 + 69744), 1, 0);
          if ( v27 )
          {
            if ( v27 < 0 )
            {
              *(_DWORD *)(UserSessionState + 69976) = v39;
              *(_DWORD *)(v8 + 64) = v39;
              CleanupRemoteHandles((_QWORD *)v8);
            }
          }
          else
          {
            if ( !*(_WORD *)(W32GetUserSessionState(v74, v73) + 70120) )
            {
              v75 = W32GetCurrentWin32kSessionId();
              RtlSetActiveConsoleId(v75);
            }
            v76 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
            v77 = *(int (**)(void))(v76 + 544);
            if ( v77 )
            {
              if ( v77() >= 0 )
              {
                v76 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
                v78 = *(void (**)(void))(v76 + 552);
                if ( v78 )
                {
                  v78();
                }
              }
            }
            if ( (unsigned int)IsRemoteConnection(v76) )
            {
              v81 = *(_QWORD *)(v8 + 40);
              v82 = *(_WORD *)(UserSessionState + 70120);
              v83 = W32GetUserSessionState(v80, v79);
              DrvEscapeRemoteDrivers(*(_QWORD *)(*(_QWORD *)(v83 + 58104) + 16LL), v82, v81, 6u, 0LL, 0);
            }
            SetConnectCompletedState(1LL);
          }
          SetConsoleSwitchInProgress(0LL);
          DispBrokerAsyncSessionStateChanged(a4, v84, v85);
          DxgkEngNotifyDisplayChange(0LL);
          return (unsigned int)v27;
        }
      }
LABEL_47:
      v27 = -1073741823;
      goto LABEL_62;
    }
  }
  return result;
}
