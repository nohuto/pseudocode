/*
 * XREFs of xxxUserSetDisplayConfig
 * Callers:
 *     ?DrvProcessSetDisplayConfigParameters@@YAJAEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@IPEAUtagDESKTOP@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     DrvDisplayConfigSetDeviceInfo
 *     NtUserSetDisplayConfig
 *     xxxDestroyThreadInfo
 *     xxxDisplayDiagBlackScreenDetected
 * Callees:
 *     ?DispBrokerSetDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@IIQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 *     ?PreAllocateForPrimaryMonitorChange@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TrackFullscreenMode@@YAXH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bSetDevDragRect
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     DispBrokerGetCurrentMode
 *     DrvQueryMDEVPowerState
 *     DrvSetDisplayConfig
 *     DrvSetDisplayConfigValidateParams
 *     DwmAsyncNotifyRotationModeChange
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     Feature_FixWin32kStateAfterSessionDpiUpdate__private_IsEnabledDeviceUsageNoInline
 *     GreIncrementDisplaySettingsUniqueness
 *     LogDiagSDC
 *     LogDiagSDCAccessDenied
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PowerDimUndimResend
 *     ReferenceDwmApiPort
 *     SafeDisableMDEV
 *     SafeEnableMDEV
 *     SetPointer
 *     StopFade
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserIsConsoleConnection
 *     UserReferenceDwmApiPort
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxInternalInvalidate
 *     xxxResetDisplayDevice
 *     xxxUserResetDisplayDevice
 *     zzzUpdateCursorImage
 */

__int64 __fastcall xxxUserSetDisplayConfig(
        unsigned int a1,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        char a6,
        __int64 a7,
        bool *a8,
        _BYTE *a9,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a10,
        _DWORD *a11)
{
  _DWORD *v11; // r12
  __int64 v12; // rsi
  int v13; // r14d
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 UserSessionState; // rdi
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rbx
  struct _UNICODE_STRING *v26; // rbx
  struct _UNICODE_STRING *v27; // rax
  unsigned int v28; // ebx
  int v29; // ecx
  int v30; // edi
  unsigned int v31; // r12d
  unsigned int v32; // r15d
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 DxgkWin32kInterface; // rax
  _DWORD *v43; // rdi
  unsigned int v44; // r15d
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // rcx
  unsigned int (*v52)(void); // rax
  int (*v53)(void); // rax
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rbx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  void (__fastcall *v64)(__int64, _QWORD); // rax
  _QWORD *v65; // rbx
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  unsigned int v73; // ecx
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // rax
  struct _MDEV *v82; // rdx
  void *v83; // rax
  int v84; // eax
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  struct _MDEV *v88; // rdx
  void *v89; // rax
  _DWORD *v90; // r13
  __int64 *v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rcx
  __int16 v94; // bx
  __int64 v95; // rdx
  __int64 v96; // r8
  __int64 v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // r8
  __int64 v100; // rcx
  __int64 v101; // rdx
  __int64 v102; // r8
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 i; // rbx
  __int64 v106; // r8
  WPP_TRACE_CONTROL_BLOCK *v107; // rcx
  char v108; // bl
  char v109; // r15
  __int64 v110; // rax
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // r8
  __int64 v114; // rdx
  __int64 v115; // r8
  struct _MDEV *v116; // rbx
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // r8
  __int64 v120; // rax
  char v121; // al
  char v123[4]; // [rsp+90h] [rbp-80h] BYREF
  int v124; // [rsp+94h] [rbp-7Ch] BYREF
  char v125; // [rsp+98h] [rbp-78h] BYREF
  char v126; // [rsp+99h] [rbp-77h] BYREF
  char v127; // [rsp+9Ah] [rbp-76h]
  unsigned int v128; // [rsp+9Ch] [rbp-74h]
  unsigned int v129; // [rsp+A0h] [rbp-70h]
  _DWORD *v130; // [rsp+A8h] [rbp-68h]
  unsigned int v131; // [rsp+B0h] [rbp-60h] BYREF
  int v132; // [rsp+B4h] [rbp-5Ch] BYREF
  struct _MDEV *v133; // [rsp+B8h] [rbp-58h] BYREF
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v134; // [rsp+C0h] [rbp-50h]
  __int64 v135; // [rsp+C8h] [rbp-48h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v136; // [rsp+D0h] [rbp-40h]
  bool *v137; // [rsp+D8h] [rbp-38h]
  _BYTE *v138; // [rsp+E0h] [rbp-30h]
  __int64 v139; // [rsp+E8h] [rbp-28h]
  _OWORD v140[2]; // [rsp+F0h] [rbp-20h] BYREF
  __int64 v141; // [rsp+110h] [rbp+0h]

  v11 = a11;
  v12 = a5;
  v135 = a7;
  v13 = a4;
  v137 = a8;
  v138 = a9;
  v136 = a10;
  v141 = 0LL;
  v133 = 0LL;
  v132 = 0;
  v123[0] = 0;
  v125 = 0;
  v126 = 0;
  v124 = 0;
  memset(v140, 0, sizeof(v140));
  v129 = a3;
  v134 = a2;
  v128 = a1;
  v130 = a11;
  v127 = 0;
  v139 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  if ( !a5 || (*(_DWORD *)(a5 + 48) & 8) != 0 )
  {
    v12 = *((_QWORD *)PtiCurrent() + 61);
  }
  UserSessionState = W32GetUserSessionState(v16, v15, v17);
  v20 = *(_QWORD *)(W32GetUserGdiSessionState(v19) + 40);
  if ( PsGetCurrentProcess(v22, v21) == v20 || !a6 || (v13 & 0x10) != 0 )
  {
    if ( !v12 )
    {
      v12 = *(_QWORD *)(UserSessionState + 20312);
    }
  }
  else
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v23, 0LL, v24) + 63960) )
    {
      v25 = *(_QWORD *)(UserSessionState + 20320);
    }
    else
    {
      v25 = *(_QWORD *)(UserSessionState + 20312);
    }
    if ( v12 != v25 )
    {
      if ( v25 && ObQueryNameInfo(v25) )
      {
        v26 = (struct _UNICODE_STRING *)(ObQueryNameInfo(v25) + 8);
      }
      else
      {
        v26 = 0LL;
      }
      if ( v12 && ObQueryNameInfo(v12) )
      {
        v27 = (struct _UNICODE_STRING *)(ObQueryNameInfo(v12) + 8);
      }
      else
      {
        v27 = 0LL;
      }
      LogDiagSDCAccessDenied(v27, v26);
      v28 = v129;
      v29 = 49;
      v30 = -1073741790;
      v124 = 49;
      goto LABEL_123;
    }
  }
  v28 = v129;
  v31 = v129 & 0x10000;
  if ( ((v129 & 0x10000) != 0) == (v135 != 0) )
  {
    if ( v31 )
    {
      v13 |= 4u;
      if ( (v129 & 0x20000000) != 0 )
      {
        v13 = a4 | 0x14;
      }
      if ( (v129 & 0x10000000) != 0 )
      {
        v13 |= 0x200u;
      }
    }
    v32 = v128;
    v30 = DrvSetDisplayConfigValidateParams(v128, v134, v129, v13, a6);
    if ( v30 < 0 )
    {
      v11 = v130;
      v29 = 1;
      v124 = 1;
      goto LABEL_124;
    }
    if ( !v31 )
    {
      if ( UserIsConsoleConnection(v34, v33, v35) || (v34 = 2191LL, (v129 & 0x88F) != 0x88F) )
      {
        if ( (v13 & 0xC01) == 0 )
        {
          if ( (unsigned int)DispBrokerGetCurrentMode(v34, v33, v35) == 3 )
          {
            v30 = DispBrokerSetDisplayConfig(v128, v134, v129, v13, v136, a6 != 0);
            if ( v30 >= 0 || (v13 & 0x200) == 0 )
            {
              v29 = 56;
LABEL_39:
              v11 = v130;
              v124 = v29;
              goto LABEL_124;
            }
          }
          else if ( (unsigned int)DispBrokerGetCurrentMode(v37, v36, v38) == 2 )
          {
            v29 = 55;
            v30 = -1073741790;
            goto LABEL_39;
          }
        }
      }
    }
    if ( UserIsConsoleConnection(v34, v33, v35) && v31 )
    {
      if ( v130 )
      {
        v131 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1631);
      }
      if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
      {
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v40);
        (*(void (__fastcall **)(_OWORD *))(DxgkWin32kInterface + 808))(v140);
      }
      v43 = v140;
      v130 = v140;
    }
    else
    {
      v43 = v130;
    }
    v44 = v129 & 0x80;
    if ( (v129 & 0x80) != 0 )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v40, v39, v41) + 44412) )
      {
        v29 = 27;
LABEL_53:
        v124 = v29;
        v30 = -1073741823;
        goto LABEL_122;
      }
      v48 = W32GetUserSessionState(v46, v45, v47);
      if ( !(unsigned int)DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v48 + 58104) + 16LL)) )
      {
        v29 = 28;
        goto LABEL_53;
      }
      v51 = 536936448LL;
      if ( (v129 & 0x20010000) == 0x20010000 && v128 == 1 )
      {
        v51 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(536936448LL) + 48);
        v52 = *(unsigned int (**)(void))(v51 + 3296);
        if ( v52 )
        {
          if ( v52() )
          {
            v51 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v51) + 48);
            v53 = *(int (**)(void))(v51 + 3792);
            if ( v53 )
            {
              if ( v53() >= 0 )
              {
                v54 = ReferenceDwmApiPort();
                DwmAsyncNotifyRotationModeChange(v54, 1u);
                v56 = UserReferenceDwmApiPort(v55);
                UserSessionSwitchLeaveCritWithNonPaged(v58, v57, v59);
                v62 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v60) + 48);
                v64 = *(void (__fastcall **)(__int64, _QWORD))(v62 + 3768);
                if ( v64 )
                {
                  v64(v56, 0LL);
                }
                v65 = (_QWORD *)W32GetUserSessionState(v62, v61, v63);
                v66 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                        v65,
                        1,
                        0,
                        (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
                v65[2] = v66;
                if ( v66 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v66) )
                {
                  DestroySharedUserCritDeferredUnlockList((__int64)(v65 + 2607), v67, v69);
                  DestroyDeferredUnlockObjectAssignmentList(v65 + 2614);
                  DestroyDeferredUnlockObjectAssignmentList(v65 + 2612);
                }
                v127 = 1;
                if ( *(_DWORD *)(W32GetUserSessionState(v68, v67, v69) + 44412) )
                {
                  v73 = 27;
LABEL_69:
                  v124 = v73;
                  v30 = -1073741823;
                  goto LABEL_121;
                }
                v74 = W32GetUserSessionState(v71, v70, v72);
                if ( !(unsigned int)DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v74 + 58104) + 16LL)) )
                {
                  v73 = 28;
                  goto LABEL_69;
                }
                v28 = v129;
              }
            }
          }
        }
      }
      if ( !(unsigned int)PreAllocateForPrimaryMonitorChange(v51, v49, v50) )
      {
        v29 = 53;
        v30 = -1073741823;
        v124 = 53;
        goto LABEL_120;
      }
      SetPointer(0LL);
      if ( *(_QWORD *)(W32GetUserSessionState(v76, v75, v77) + 44160) )
      {
        StopFade(v79);
      }
      v81 = W32GetUserSessionState(v79, v78, v80);
      bSetDevDragRect(*(_QWORD *)(*(_QWORD *)(v81 + 58104) + 40LL));
    }
    v82 = *(struct _MDEV **)(*(_QWORD *)(W32GetUserSessionState(v40, v39, v41) + 58104) + 16LL);
    if ( v12 )
    {
      v83 = ***(void ****)(v12 + 8);
    }
    else
    {
      v83 = 0LL;
    }
    v84 = DrvSetDisplayConfig(
            v128,
            v134,
            v28,
            v13 | 0x140u,
            v83,
            a6,
            v135,
            0LL,
            v82,
            &v133,
            (unsigned int *)&v132,
            (unsigned int *)&v124,
            v123,
            &v125,
            &v126,
            (__int64)v136,
            v43);
    v30 = v84;
    if ( !v44 )
    {
      v29 = v124;
      goto LABEL_120;
    }
    if ( v84 >= 0 )
    {
      v90 = v130;
    }
    else
    {
      if ( !v125 || v31 || v135 )
      {
        goto LABEL_90;
      }
      v88 = *(struct _MDEV **)(*(_QWORD *)(W32GetUserSessionState(v86, v85, v87) + 58104) + 16LL);
      v89 = v12 ? ***(void ****)(v12 + 8) : 0LL;
      v90 = v130;
      v84 = DrvSetDisplayConfig(
              0,
              0LL,
              0x98Fu,
              0x102u,
              v89,
              0,
              0LL,
              0LL,
              v88,
              &v133,
              0LL,
              0LL,
              v123,
              0LL,
              0LL,
              (__int64)v136,
              v130);
      if ( v84 < 0 )
      {
        goto LABEL_90;
      }
    }
    v30 = v84;
    if ( (v13 & 0x200) != 0 )
    {
      v93 = *(_QWORD *)(W32GetSessionState(v86) + 88);
      v94 = *(_WORD *)(v93 + 1168);
      v97 = *(_QWORD *)(W32GetUserSessionState(v93, v95, v96) + 21040);
      *(_WORD *)(v97 + 6998) = v94;
      v100 = *(_QWORD *)(W32GetUserSessionState(v97, v98, v99) + 21040);
      ++*(_WORD *)(v100 + 7014);
      for ( i = *(_QWORD *)(W32GetUserSessionState(v100, v101, v102) + 37544); i; i = *(_QWORD *)(i + 384) )
      {
        v104 = *(_QWORD *)(W32GetUserSessionState(v104, v103, v106) + 21040);
        *(_WORD *)(i + 272) = *(_WORD *)(v104 + 6998);
      }
      if ( (unsigned int)Feature_FixWin32kStateAfterSessionDpiUpdate__private_IsEnabledDeviceUsageNoInline() && v123[0] )
      {
        v107 = WPP_GLOBAL_Control;
        v108 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
        v109 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v108 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v110 = W32GetUserSessionState(WPP_GLOBAL_Control, v85, v87);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v108,
            v109,
            *(void **)(v110 + 70512),
            4u,
            0xEu,
            0xCu,
            &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
        }
        v123[0] = 0;
        v133 = *(struct _MDEV **)(*(_QWORD *)(W32GetUserSessionState(v107, v85, v87) + 58104) + 16LL);
      }
      v28 = v129;
    }
    TrackFullscreenMode(0LL, v85, v87);
    if ( !v123[0] )
    {
      v116 = v133;
      *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v112, v111, v113) + 58104) + 16LL) = v116;
      GreIncrementDisplaySettingsUniqueness(1LL);
      PowerDimUndimResend(v118, v117, v119);
      v28 = v129;
      v131 = (v31 != 0 ? 4 : 0) | (8 * (v126 & 1)) | ((unsigned int)(v13 & 0x10 | HIBYTE(v129) & 8) >> 3);
      v30 = xxxResetDisplayDevice(v12, &v131, (__int64)v90);
      if ( v30 < 0 )
      {
        v124 = 36;
      }
      goto LABEL_91;
    }
    if ( (v13 & 4) != 0 )
    {
LABEL_91:
      if ( v12 )
      {
        v91 = *(__int64 **)(v12 + 8);
        if ( (*(_DWORD *)(*v91 + 64) & 1) == 0 )
        {
          xxxInternalInvalidate(v91[3]);
        }
      }
      SetPointer(1LL);
      zzzUpdateCursorImage(v92);
      v29 = v124;
LABEL_120:
      if ( !v127 )
      {
        goto LABEL_122;
      }
LABEL_121:
      v120 = ReferenceDwmApiPort();
      DwmAsyncNotifyRotationModeChange(v120, 0);
      v29 = v124;
      v28 = v129;
      goto LABEL_122;
    }
    if ( (unsigned int)SafeDisableMDEV(1LL, v111, v113) )
    {
      SafeEnableMDEV(1LL, v114, v115);
    }
LABEL_90:
    xxxUserResetDisplayDevice(v86);
    goto LABEL_91;
  }
  v30 = -1073741811;
  v29 = 1;
  v124 = 1;
LABEL_122:
  v11 = v130;
LABEL_123:
  v32 = v128;
LABEL_124:
  if ( v137 )
  {
    *v137 = (unsigned int)(v29 - 27) <= 1;
  }
  v121 = v123[0];
  if ( v138 )
  {
    *v138 = v123[0];
  }
  if ( v30 >= 0 && v29 == 29 )
  {
    v30 = -1073741266;
  }
  LogDiagSDC(v32, (__int64)v134, v28, v30, v132, v29, v139, v121, v11);
  return (unsigned int)v30;
}
