/*
 * XREFs of ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     xxxUserChangeDisplaySettings
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ?DispBrokerChangeDisplaySettings@@YAJU_LUID@@IPEAU_devicemodeW@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_NAEAW4_DXGK_DIAG_CDS_STAGE@@@Z
 *     ?PreAllocateForPrimaryMonitorChange@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TrackFullscreenMode@@YAXH@Z
 *     _guard_dispatch_icall
 *     bSetDevDragRect
 *     DispBrokerGetCurrentMode
 *     DrvChangeDisplaySettings
 *     DrvChangeDisplaySettingsPreValidate
 *     DrvGetAdapterInfoFromGraphicsDevice
 *     DrvQueryMDEVPowerState
 *     DrvSetDisplayConfig
 *     DrvSetPruneFlag
 *     DrvSetVideoParameters
 *     Feature_LogCDSDiagBeforeBroadcast__private_IsEnabledDeviceUsageNoInline
 *     GreIncrementDisplaySettingsUniqueness
 *     IsxxxBroadcastDisplaySettingsChangeSupported
 *     IszzzUpdateCursorImageSupported
 *     LogDiagCDS
 *     McTemplateK0_EtwWriteTransfer
 *     PopAndFreeW32ThreadLock
 *     PowerDimUndimResend
 *     SafeDisableMDEV
 *     SafeEnableMDEV
 *     SetPointer
 *     StopFade
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     xxxBroadcastDisplaySettingsChange
 *     xxxInternalInvalidate
 *     xxxResetDisplayDevice
 *     xxxUserResetDisplayDevice
 *     zzzUpdateCursorImage
 */

__int64 __fastcall xxxUserChangeDisplaySettingsInternal(
        struct _UNICODE_STRING *a1,
        struct _devicemodeW *a2,
        struct tagDESKTOP *a3,
        int a4,
        _OWORD *a5,
        enum _MODE a6,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a7)
{
  WPP_TRACE_CONTROL_BLOCK **v8; // rdx
  char v9; // si
  char v10; // bl
  char v11; // di
  __int64 UserSessionState; // rax
  void *v13; // rcx
  char v14; // bl
  char v15; // di
  __int64 v16; // rax
  char v17; // bl
  char v18; // di
  __int64 v19; // rax
  char v20; // bl
  char v21; // di
  __int64 v22; // rax
  char v23; // bl
  char v24; // di
  __int64 v25; // rax
  char v26; // bl
  char v27; // di
  __int64 v28; // rax
  char v29; // bl
  char v30; // di
  __int64 v31; // rax
  char v32; // bl
  char v33; // di
  __int64 v34; // rax
  char v35; // bl
  char v36; // di
  __int64 v37; // rax
  char v38; // bl
  char v39; // di
  __int64 v40; // rax
  char v41; // bl
  char v42; // di
  __int64 v43; // rax
  char v44; // bl
  char v45; // di
  __int64 v46; // rax
  char v47; // bl
  char v48; // di
  __int64 v49; // rax
  char v50; // bl
  char v51; // di
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rax
  int v56; // ebx
  __int64 v58; // rdx
  __int64 v59; // rax
  int v60; // eax
  int v61; // edi
  __int64 v62; // rbx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  unsigned __int8 v68; // dl
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rcx
  int v72; // ebx
  int CurrentMode; // eax
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r8
  enum _MODE v77; // r13d
  __int64 v78; // rax
  __int64 v79; // rdx
  int v80; // edi
  __int64 v81; // r8
  ULONG TimeIncrement; // eax
  __int64 v83; // r14
  struct _LUID v84; // rcx
  int v85; // edx
  __int64 v86; // r15
  __int64 v87; // rdx
  __int64 v88; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v90; // rcx
  int v91; // r12d
  __int64 v92; // rdx
  __int64 v93; // r8
  __int64 v94; // rdx
  __int64 v95; // rcx
  struct _UNICODE_STRING *v96; // rbx
  __int64 v97; // rax
  int v98; // r14d
  int (*v99)(void); // rax
  __int64 v100; // rcx
  __int64 v101; // rcx
  int (*v102)(void); // rax
  __int64 v103; // rdx
  __int64 v104; // rax
  unsigned int v105; // edi
  __int64 v106; // rdx
  void **v107; // rcx
  void ***v108; // rax
  void *v109; // r15
  __int64 v110; // rax
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v111; // r12
  __int64 v112; // r8
  __int64 v113; // rdx
  __int64 v114; // r8
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // r8
  unsigned int v118; // r14d
  char *v119; // rbx
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // rcx
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // r8
  __int64 v126; // rdx
  __int64 v127; // rcx
  struct _MDEV *v128; // rdx
  void *v129; // rax
  __int64 v130; // rdx
  __int64 v131; // r8
  __int64 v132; // rdx
  __int64 v133; // rcx
  char *v134; // rbx
  __int64 v135; // rcx
  __int64 *v136; // rcx
  __int64 v137; // rcx
  __int64 v138; // rax
  char v139; // bl
  __int64 v140; // rax
  char v141; // [rsp+28h] [rbp-C1h]
  __int64 v142; // [rsp+48h] [rbp-A1h]
  int v143; // [rsp+48h] [rbp-A1h]
  char v144[4]; // [rsp+98h] [rbp-51h] BYREF
  unsigned int v145[2]; // [rsp+9Ch] [rbp-4Dh] BYREF
  int v146; // [rsp+A4h] [rbp-45h]
  int v147; // [rsp+A8h] [rbp-41h] BYREF
  __int64 v148; // [rsp+B0h] [rbp-39h] BYREF
  struct _LUID v149; // [rsp+B8h] [rbp-31h] BYREF
  char *v150; // [rsp+C0h] [rbp-29h] BYREF
  _QWORD v151[12]; // [rsp+C8h] [rbp-21h] BYREF
  char v155; // [rsp+150h] [rbp+67h] BYREF

  v155 = 0;
  v150 = 0LL;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer((__int64)a1, &ChangeDisplayModeStart, 0LL);
  }
  v8 = &WPP_GLOBAL_Control;
  v9 = 1;
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
     && WPP_GLOBAL_Control->Level >= 4u;
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 70512),
      4u,
      0xEu,
      0xDu,
      &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
    v8 = &WPP_GLOBAL_Control;
  }
  v13 = WPP_GLOBAL_Control;
  v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
     && WPP_GLOBAL_Control->Level >= 4u;
  v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v16 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(v16 + 70512),
      4u,
      0xEu,
      0xEu,
      &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
    v8 = &WPP_GLOBAL_Control;
  }
  v145[0] = a4 & 1;
  if ( (a4 & 1) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v19 + 70512),
        4u,
        0xEu,
        0xFu,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  if ( (a4 & 2) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v22 + 70512),
        4u,
        0xEu,
        0x10u,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  v145[1] = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        *(void **)(v25 + 70512),
        4u,
        0xEu,
        0x11u,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  if ( (a4 & 8) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(v28 + 70512),
        4u,
        0xEu,
        0x12u,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  if ( (a4 & 0x10) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v31 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v29,
        v30,
        *(void **)(v31 + 70512),
        4u,
        0xEu,
        0x13u,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  v149.LowPart = a4 & 0x40000000;
  if ( (a4 & 0x40000000) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v34 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v32,
        v33,
        *(void **)(v34 + 70512),
        4u,
        0xEu,
        0x14u,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  v147 = a4 & 0x20000000;
  if ( (a4 & 0x20000000) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v37 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v35,
        v36,
        *(void **)(v37 + 70512),
        4u,
        0xEu,
        0x15u,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  LODWORD(v148) = a4 & 0x10000000;
  if ( (a4 & 0x10000000) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v38 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v39 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v38 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v40 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v38,
        v39,
        *(void **)(v40 + 70512),
        4u,
        0xEu,
        0x16u,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  v146 = a4 & 0x20;
  if ( (a4 & 0x20) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v41 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v43 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v41,
        v42,
        *(void **)(v43 + 70512),
        4u,
        0xEu,
        0x17u,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  if ( (a4 & 0x100) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v44 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v45 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v44 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v46 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v44,
        v45,
        *(void **)(v46 + 70512),
        4u,
        0xEu,
        0x18u,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  if ( (a4 & 0x200) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v47 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v49 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v47,
        v48,
        *(void **)(v49 + 70512),
        4u,
        0xEu,
        0x19u,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  if ( (a4 & 0x4000000) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v50 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v51 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v50 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v52 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v50,
        v51,
        *(void **)(v52 + 70512),
        4u,
        0xEu,
        0x1Au,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
    }
  }
  if ( (a4 & 0x3FFF800) != 0 )
  {
    goto LABEL_159;
  }
  v53 = W32GetUserSessionState(v13, v8);
  if ( (unsigned int)DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v53 + 58104) + 16LL)) )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v13, v54) + 44412) )
    {
      if ( v146 )
      {
        v59 = W32GetUserSessionState(v13, v58);
        v60 = DrvSetVideoParameters(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v59 + 58104) + 96LL) + 80LL), a5, 1, 1);
        goto LABEL_140;
      }
LABEL_195:
      if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
      {
        McTemplateK0_EtwWriteTransfer((__int64)v13, &ChangeDisplayModeEnd, 0LL);
      }
      return 0xFFFFFFFFLL;
    }
    if ( (a4 & 0x10000008) == 0 || v145[0] )
    {
      if ( (_DWORD)v148 )
      {
        if ( v149.LowPart )
        {
          goto LABEL_159;
        }
        v61 = v147;
        if ( v147 )
        {
          goto LABEL_159;
        }
      }
      else
      {
        v61 = v147;
      }
      if ( a4 >= 0 || !v145[1] )
      {
        if ( !v149.LowPart )
        {
          goto LABEL_155;
        }
        goto LABEL_152;
      }
      if ( !v149.LowPart )
      {
LABEL_152:
        if ( v61 )
        {
          goto LABEL_159;
        }
LABEL_155:
        if ( (a4 & 0x100) != 0 && a4 != 256 || (a4 & 0x200) != 0 && a4 != 512 )
        {
          goto LABEL_159;
        }
        if ( !a3 || (*((_DWORD *)a3 + 12) & 8) != 0 )
        {
          a3 = (struct tagDESKTOP *)*((_QWORD *)PtiCurrent() + 61);
        }
        v62 = *(_QWORD *)(W32GetUserGdiSessionState(v13) + 40);
        if ( PsGetCurrentProcess(v64, v63) == v62 )
        {
          if ( !a3 )
          {
            a3 = *(struct tagDESKTOP **)(W32GetUserSessionState(v66, v65) + 20312);
          }
        }
        else
        {
          v69 = W32GetUserSessionState(v66, v65);
          v13 = a3;
          if ( a3 != *(struct tagDESKTOP **)(v69 + 20312) )
          {
            if ( !v146 )
            {
              goto LABEL_195;
            }
            v70 = W32GetUserSessionState(a3, v65);
            v60 = DrvSetVideoParameters(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v70 + 58104) + 96LL) + 80LL), a5, 1, 0);
            goto LABEL_140;
          }
        }
        if ( (a4 & 0x100) != 0 )
        {
          v68 = 0;
LABEL_170:
          v56 = DrvSetPruneFlag(a1, v68, a6);
          goto LABEL_131;
        }
        if ( (a4 & 0x200) != 0 )
        {
          v68 = 1;
          goto LABEL_170;
        }
        v71 = v145[1] != 0 ? 0x10 : 0;
        v72 = v145[0] | (v61 != 0 ? 8 : 0) | v71 | ((a4 & 0x4000000) != 0 ? 0x20 : 0) | ((unsigned int)a4 >> 5) & 4 | ((a4 & 0x10000002) == 0 ? 2 : 0);
        CurrentMode = DispBrokerGetCurrentMode(v71, v65, v67);
        v77 = a6;
        if ( CurrentMode == 3 )
        {
          v148 = 0LL;
          v145[0] = 1;
          v78 = W32GetUserSessionState(v75, v74);
          v80 = DrvChangeDisplaySettingsPreValidate(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v78 + 58104) + 96LL) + 80LL),
                  (__int64)a2,
                  v77,
                  -(v72 & 1),
                  &v148,
                  (int *)v145);
          if ( v80 )
          {
LABEL_245:
            if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
            {
              McTemplateK0_EtwWriteTransfer((__int64)v13, &ChangeDisplayModeEnd, 0LL);
            }
            return (unsigned int)v80;
          }
          if ( v145[0] )
          {
            TimeIncrement = KeQueryTimeIncrement();
            v83 = v148;
            v84 = 0LL;
            v85 = -1;
            v86 = SharedUserData.TickCountQuad * TimeIncrement;
            v147 = 0;
            v149 = 0LL;
            v145[0] = -1;
            if ( v148 )
            {
              DrvGetAdapterInfoFromGraphicsDevice(v148, &v149, v145);
              v84 = v149;
              v85 = v145[0];
            }
            v80 = DispBrokerChangeDisplaySettings(
                    v84,
                    v85,
                    a2,
                    a4,
                    a7,
                    v77 == UserMode,
                    (enum _DXGK_DIAG_CDS_STAGE *)&v147);
            if ( v80 >= 0 )
            {
              TrackFullscreenMode(v145[1], v87, v88);
            }
            IsEnabledDeviceUsageNoInline = Feature_LogCDSDiagBeforeBroadcast__private_IsEnabledDeviceUsageNoInline();
            v91 = v147;
            if ( IsEnabledDeviceUsageNoInline )
            {
              LogDiagCDS((__int64)a1, a2, v83, v77, v72, v86, v80, v80, v147, 0, 0LL);
            }
            if ( v145[1] && (int)IsxxxBroadcastDisplaySettingsChangeSupported(v90) >= 0 )
            {
              xxxBroadcastDisplaySettingsChange((__int64)a3, v92, v93, 0);
            }
            if ( (unsigned int)Feature_LogCDSDiagBeforeBroadcast__private_IsEnabledDeviceUsageNoInline() )
            {
              v96 = a1;
            }
            else
            {
              v141 = v72;
              v96 = a1;
              LogDiagCDS((__int64)a1, a2, v83, v77, v141, v86, v80, v80, v91, 0, 0LL);
            }
LABEL_235:
            if ( v80 >= 0 && v146 )
            {
              v138 = W32GetUserSessionState(v95, v94);
              v80 = DrvSetVideoParameters(
                      v96,
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v138 + 58104) + 96LL) + 80LL),
                      a5,
                      0,
                      0);
            }
            v13 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v9 = 0;
            }
            v139 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v140 = W32GetUserSessionState(WPP_GLOBAL_Control, v94);
              LODWORD(v142) = v80;
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v9,
                v139,
                *(void **)(v140 + 70512),
                4u,
                0xEu,
                0x1Bu,
                &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids,
                v142);
            }
            goto LABEL_245;
          }
LABEL_193:
          v98 = -__CFSHR__(v72, 2);
          if ( __CFSHR__(v72, 2) )
          {
            if ( !(unsigned int)PreAllocateForPrimaryMonitorChange((__int64)v13, v79, v81) )
            {
              goto LABEL_195;
            }
            SetPointer(0LL);
          }
          if ( *(_QWORD *)(W32GetUserSessionState(v13, v79) + 44160) )
          {
            v99 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 3416LL);
            if ( v99 )
            {
              if ( v99() >= 0 )
              {
                StopFade(v100);
              }
            }
          }
          v101 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
          v102 = *(int (**)(void))(v101 + 2592);
          if ( v102 && v102() >= 0 )
          {
            v104 = W32GetUserSessionState(v101, v103);
            bSetDevDragRect(*(_QWORD *)(*(_QWORD *)(v104 + 58104) + 40LL));
          }
          v105 = -((a4 & 0x40) == 0);
          v107 = *(void ***)(W32GetUserSessionState(v101, 0xFFFFFFFFLL) + 58104);
          v148 = (__int64)v107[2];
          if ( a3 )
          {
            v108 = (void ***)*((_QWORD *)a3 + 1);
            v107 = *v108;
            v109 = **v108;
          }
          else
          {
            v109 = 0LL;
          }
          v110 = W32GetUserSessionState(v107, v106);
          v111 = a7;
          v143 = v72;
          v96 = a1;
          v80 = DrvChangeDisplaySettings(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v110 + 58104) + 96LL) + 80LL),
                  a2,
                  v109,
                  v77,
                  (unsigned int *)v148,
                  &v150,
                  v105,
                  v143,
                  &v155,
                  a7);
          Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v151, a3);
          if ( !v98 )
          {
            goto LABEL_232;
          }
          if ( v80 == 2 )
          {
            TrackFullscreenMode(v145[1], v94, v112);
            if ( v149.LowPart )
            {
              if ( (unsigned int)SafeDisableMDEV(1LL, v113, v114) )
              {
                SafeEnableMDEV(1LL, v115, v117);
              }
              xxxUserResetDisplayDevice(v116);
            }
            v80 = 0;
            goto LABEL_227;
          }
          if ( v80 )
          {
            if ( v80 >= 0 )
            {
              goto LABEL_227;
            }
            xxxUserResetDisplayDevice(v95);
            if ( !v155 )
            {
              goto LABEL_227;
            }
            v144[0] = 0;
            v128 = *(struct _MDEV **)(*(_QWORD *)(W32GetUserSessionState(v127, v126) + 58104) + 16LL);
            v129 = a3 ? (void *)***((_QWORD ***)a3 + 1) : 0LL;
            if ( (int)DrvSetDisplayConfig(
                        0,
                        0LL,
                        0x98Fu,
                        2u,
                        v129,
                        0,
                        0LL,
                        0LL,
                        v128,
                        (struct _MDEV **)&v150,
                        0LL,
                        0LL,
                        v144,
                        0LL,
                        0LL,
                        (__int64)v111,
                        0LL) < 0 )
            {
              goto LABEL_227;
            }
            TrackFullscreenMode(0LL, v130, v131);
            if ( v144[0] )
            {
              goto LABEL_227;
            }
            v134 = v150;
            v135 = *(_QWORD *)(W32GetUserSessionState(v133, v132) + 58104);
            *(_QWORD *)(v135 + 16) = v134;
            LOBYTE(v135) = 1;
            GreIncrementDisplaySettingsUniqueness(v135);
            LODWORD(v148) = 0;
          }
          else
          {
            v118 = v145[1];
            TrackFullscreenMode(v145[1], v94, v112);
            v119 = v150;
            v122 = *(_QWORD *)(W32GetUserSessionState(v121, v120) + 58104);
            *(_QWORD *)(v122 + 16) = v119;
            LOBYTE(v122) = 1;
            GreIncrementDisplaySettingsUniqueness(v122);
            PowerDimUndimResend(v124, v123, v125);
            LODWORD(v148) = v118 != 0;
          }
          xxxResetDisplayDevice((__int64)a3, &v148, 0LL);
          v96 = a1;
LABEL_227:
          if ( a3 )
          {
            v136 = (__int64 *)*((_QWORD *)a3 + 1);
            if ( (*(_DWORD *)(*v136 + 64) & 1) == 0 )
            {
              xxxInternalInvalidate(v136[3]);
            }
          }
          SetPointer(1LL);
          if ( (int)IszzzUpdateCursorImageSupported(v137) >= 0 )
          {
            zzzUpdateCursorImage(v95);
          }
LABEL_232:
          if ( v151[2] != -1LL )
          {
            PopAndFreeW32ThreadLock((__int64)v151, v94);
          }
          goto LABEL_235;
        }
        if ( (unsigned int)DispBrokerGetCurrentMode(v75, v74, v76) != 2 )
        {
          goto LABEL_193;
        }
        if ( !v146 )
        {
          goto LABEL_195;
        }
        v97 = W32GetUserSessionState(v13, v79);
        v60 = DrvSetVideoParameters(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v97 + 58104) + 96LL) + 80LL), a5, 0, 0);
LABEL_140:
        v56 = v60;
        if ( v60 >= 0 )
        {
          goto LABEL_131;
        }
        goto LABEL_195;
      }
    }
LABEL_159:
    if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer((__int64)v13, &ChangeDisplayModeEnd, 0LL);
    }
    return 4294967292LL;
  }
  if ( v146 )
  {
    v55 = W32GetUserSessionState(v13, v54);
    v56 = DrvSetVideoParameters(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v55 + 58104) + 96LL) + 80LL), a5, 1, 1);
    if ( v56 >= 0 )
    {
LABEL_131:
      if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
      {
        McTemplateK0_EtwWriteTransfer((__int64)v13, &ChangeDisplayModeEnd, 0LL);
      }
      return (unsigned int)v56;
    }
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer((__int64)v13, &ChangeDisplayModeEnd, 0LL);
  }
  return 4294967291LL;
}
