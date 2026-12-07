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
  __int64 v12; // rcx
  __int64 UserSessionState; // rdi
  __int64 (*v14)(void); // rax
  __int64 result; // rax
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  char v17; // si
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // esi
  int v29; // ebx
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // ebx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rbx
  wchar_t *v39; // rax
  int v40; // ebx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rdx
  void *v47; // rcx
  NTSTATUS v48; // eax
  __int64 v49; // rdx
  _FILE_OBJECT *v50; // rcx
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  void *v52; // rcx
  _DEVICE_OBJECT *v53; // r14
  NTSTATUS v54; // eax
  __int64 v55; // rdx
  __int64 v56; // rcx
  int (*v57)(void); // rax
  __int64 v58; // r8
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rcx
  char v68; // si
  char v69; // r14
  int CurrentWin32kSessionId; // ebx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rcx
  unsigned int v78; // eax
  __int64 v79; // rcx
  int (*v80)(void); // rax
  void (*v81)(void); // rax
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rbx
  unsigned __int16 v85; // di
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // r8
  unsigned __int16 *v89; // [rsp+40h] [rbp-30h]
  PVOID Object; // [rsp+60h] [rbp-10h] BYREF
  PVOID v91; // [rsp+68h] [rbp-8h] BYREF
  ULONG Value; // [rsp+B0h] [rbp+40h] BYREF
  int v93; // [rsp+B8h] [rbp+48h]

  v93 = a2;
  v4 = 0;
  Value = 0;
  v8 = *(_QWORD *)(W32GetSessionState(a1) + 88) + 2936LL;
  UserSessionState = W32GetUserSessionState(v10, v9);
  if ( *(_DWORD *)a1 )
  {
    v14 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12) + 48) + 512LL);
    if ( !v14 )
    {
      return 3221225659LL;
    }
    result = v14();
    if ( (int)result >= 0 )
    {
      return xxxRemoteConsoleShadowStart(a1, (__int64)a3, (__int64)a4);
    }
    return result;
  }
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0 )
  {
    v4 = WPP_GLOBAL_Control->Level >= 4u;
  }
  v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v11);
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v4,
      v17,
      *(void **)(v18 + 70512),
      4u,
      0xEu,
      0xAu,
      &WPP_5b043743b4cf3d9171b2537976d336f9_Traceguids,
      a3);
  }
  v19 = W32GetUserSessionState(v16, v11);
  *(_DWORD *)(v19 + 70304) |= 8u;
  v21 = *(_QWORD *)(W32GetUserGdiSessionState(v20) + 40);
  if ( PsGetCurrentProcess(v23, v22) != v21 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v25, v24);
  }
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v25) + 36) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v27, v26);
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
    v28 = result;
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
      v29 = *(_DWORD *)(a1 + 240);
      *(_DWORD *)(W32GetUserSessionState(v31, v30) + 17280) = v29;
      v32 = *(_DWORD *)(a1 + 244);
      *(_DWORD *)(W32GetUserSessionState(v34, v33) + 15044) = v32;
      *(_QWORD *)(UserSessionState + 70064) = *(_QWORD *)(a1 + 304);
      *(_DWORD *)(UserSessionState + 70072) = *(_DWORD *)(a1 + 312);
      *(_DWORD *)(UserSessionState + 70116) = *(_DWORD *)(UserSessionState + 70000);
      *(_OWORD *)(UserSessionState + 70076) = *(_OWORD *)(a1 + 162);
      *(_OWORD *)(UserSessionState + 70092) = *(_OWORD *)(a1 + 178);
      *(_QWORD *)(UserSessionState + 70108) = *(_QWORD *)(a1 + 194);
      v37 = W32GetUserSessionState(v36, v35);
      *(_OWORD *)(v37 + 64688) = *(_OWORD *)(a1 + 202);
      v38 = v37 + 65248;
      *(_WORD *)(v37 + 64704) = *(_WORD *)(a1 + 218);
      *(_OWORD *)(v37 + 64708) = *(_OWORD *)(a1 + 220);
      *(_DWORD *)(v37 + 64724) = *(_DWORD *)(a1 + 236);
      memset((void *)(v37 + 65248), 0, 0x40uLL);
      *(_OWORD *)v38 = *(_OWORD *)(a1 + 80);
      *(_OWORD *)(v38 + 16) = *(_OWORD *)(a1 + 96);
      *(_OWORD *)(v38 + 32) = *(_OWORD *)(a1 + 112);
      *(_OWORD *)(v38 + 48) = *(_OWORD *)(a1 + 128);
      v39 = wcschr((const wchar_t *)v38, 0x23u);
      if ( v39 )
      {
        *v39 = 0;
      }
      v40 = *(_DWORD *)(UserSessionState + 69976);
      *(_DWORD *)(UserSessionState + 69976) = *(_DWORD *)(a1 + 292);
      *(_DWORD *)(v8 + 64) = *(_DWORD *)(a1 + 292);
      LODWORD(v91) = v40;
      if ( *(_DWORD *)(a1 + 292) )
      {
        *(_QWORD *)(v8 + 68) = *(_QWORD *)(a1 + 296);
      }
      SetConnectedState(1LL, *(unsigned int *)(UserSessionState + 70128));
      if ( !(unsigned int)IsRemoteConnection(v41)
        || (FastGetProfileIntW(0LL, 39LL, (const WCHAR *)L"CursorBlinkEnable", 0, &Value, 0), Value) )
      {
        v45 = W32GetUserSessionState(v43, v42);
        *(_DWORD *)(*(_QWORD *)(v45 + 21040) + 2236LL) |= 4u;
      }
      else
      {
        v44 = W32GetUserSessionState(v43, v42);
        *(_DWORD *)(*(_QWORD *)(v44 + 21040) + 2236LL) &= ~4u;
      }
      v46 = *(_QWORD *)(UserSessionState + 70280);
      if ( v46 || (v47 = *(void **)(UserSessionState + 69992)) == 0LL )
      {
        if ( *(_QWORD *)(UserSessionState + 69992)
          || (unsigned int)GreMultiUserInitSession(
                             v8,
                             *(_QWORD *)(UserSessionState + 70056),
                             *(_QWORD *)(UserSessionState + 70296),
                             *(_DWORD *)(UserSessionState + 70000),
                             *(_DWORD *)(UserSessionState + 70004),
                             v46,
                             *(_QWORD *)(UserSessionState + 70288),
                             v93,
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
        v48 = ObReferenceObjectByHandle(v47, 0, 0LL, 0, &Object, 0LL);
        v50 = (_FILE_OBJECT *)Object;
        v28 = v48;
        if ( v48 < 0 )
        {
          goto LABEL_62;
        }
        *(_QWORD *)(UserSessionState + 70280) = Object;
        RelatedDeviceObject = IoGetRelatedDeviceObject(v50);
        v52 = *(void **)(UserSessionState + 70056);
        v53 = RelatedDeviceObject;
        Object = 0LL;
        v54 = ObReferenceObjectByHandle(v52, 0, 0LL, 0, &Object, 0LL);
        v50 = (_FILE_OBJECT *)Object;
        v28 = v54;
        *(_QWORD *)(UserSessionState + 70288) = Object;
        if ( v54 < 0 )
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
                             (__int64)v50,
                             v93,
                             a3,
                             19,
                             (unsigned __int16 *)(UserSessionState + 70076)) )
        {
          if ( (unsigned int)IsRemoteConnection((__int64)v50) )
          {
            v28 = GreDeviceIoControlImpl(v53, 0x381004u, 0LL, 0, 0LL, 0, (unsigned int *)&Object, 0, 1);
            if ( v28 < 0 )
            {
              goto LABEL_62;
            }
            v28 = GreDrvConnect((_QWORD *)v8);
          }
          if ( v28 >= 0 )
          {
LABEL_40:
            v50 = *(_FILE_OBJECT **)(UserSessionState + 70040);
            if ( v50 )
            {
              Object = 0LL;
              v28 = ObReferenceObjectByHandle(v50, 0, 0LL, 0, &Object, 0LL);
              *(_QWORD *)(UserSessionState + 70048) = Object;
              if ( v28 < 0 )
              {
                goto LABEL_62;
              }
            }
            if ( !*(_DWORD *)(UserSessionState + 69972)
              || (unsigned int)IsUtilitySession()
              || *(_DWORD *)(W32GetUserGdiSessionState(v50) + 32) )
            {
              LOBYTE(v67) = (unsigned int)IsRemoteConnection((__int64)v50) == 0;
              GreDxgkSessionConnected(v67);
              v50 = (_FILE_OBJECT *)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
                || (v68 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v68 = 0;
              }
              v69 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v68 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
                v73 = W32GetUserSessionState(v72, v71);
                LODWORD(v89) = CurrentWin32kSessionId;
                WPP_RECORDER_AND_TRACE_SF_D(
                  WPP_GLOBAL_Control->Logger,
                  v68,
                  v69,
                  *(void **)(v73 + 70512),
                  4u,
                  0xEu,
                  0xBu,
                  &WPP_5b043743b4cf3d9171b2537976d336f9_Traceguids,
                  v89);
                v40 = (int)v91;
              }
              v28 = 0;
              goto LABEL_62;
            }
            if ( InitVideo((__int64)a4, v55) )
            {
              v57 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v56) + 48) + 528LL);
              if ( (!v57 || v57() < 0 || (unsigned int)LW_BrushInit(v59))
                && (InitLoadResources(0LL, v49, v58),
                    v91 = Win32AllocPoolZInitImpl(64LL, 0x40uLL, 1951101781LL),
                    SGRDPgptmrWD<_KTIMER *>::operator=(v60, (__int64 *)&v91),
                    *(_QWORD *)(W32GetUserSessionState(v62, v61) + 70312)) )
              {
                v63 = W32GetUserSessionState(v50, v49);
                KeInitializeTimerEx(*(PKTIMER *)(v63 + 70312), SynchronizationTimer);
                LOBYTE(v65) = (unsigned int)IsRemoteConnection(v64) == 0;
                GreDxgkSessionConnected(v65);
                *(_DWORD *)(W32GetUserGdiSessionState(v66) + 32) = 1;
              }
              else
              {
                v28 = -1073741801;
              }
              goto LABEL_62;
            }
            SetConnectedState(0LL, 0LL);
            goto LABEL_47;
          }
LABEL_62:
          v74 = W32GetUserSessionState(v50, v49);
          KeSetEvent(*(PRKEVENT *)(v74 + 69744), 1, 0);
          if ( v28 )
          {
            if ( v28 < 0 )
            {
              *(_DWORD *)(UserSessionState + 69976) = v40;
              *(_DWORD *)(v8 + 64) = v40;
              CleanupRemoteHandles((_QWORD *)v8);
            }
          }
          else
          {
            if ( !*(_WORD *)(W32GetUserSessionState(v76, v75) + 70120) )
            {
              v78 = W32GetCurrentWin32kSessionId();
              RtlSetActiveConsoleId(v78);
            }
            v79 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v77) + 48);
            v80 = *(int (**)(void))(v79 + 544);
            if ( v80 )
            {
              if ( v80() >= 0 )
              {
                v79 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v79) + 48);
                v81 = *(void (**)(void))(v79 + 552);
                if ( v81 )
                {
                  v81();
                }
              }
            }
            if ( (unsigned int)IsRemoteConnection(v79) )
            {
              v84 = *(_QWORD *)(v8 + 40);
              v85 = *(_WORD *)(UserSessionState + 70120);
              v86 = W32GetUserSessionState(v83, v82);
              DrvEscapeRemoteDrivers(*(_QWORD *)(*(_QWORD *)(v86 + 58104) + 16LL), v85, v84, 6u, 0LL, 0);
            }
            SetConnectCompletedState(1LL);
          }
          SetConsoleSwitchInProgress(0LL);
          DispBrokerAsyncSessionStateChanged(a4, v87, v88);
          DxgkEngNotifyDisplayChange(0LL);
          return (unsigned int)v28;
        }
      }
LABEL_47:
      v28 = -1073741823;
      goto LABEL_62;
    }
  }
  return result;
}
