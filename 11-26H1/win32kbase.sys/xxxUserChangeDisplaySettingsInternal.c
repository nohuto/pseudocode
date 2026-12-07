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
  _UNKNOWN **v11; // r8
  char v12; // di
  __int64 UserSessionState; // rax
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  char v15; // bl
  char v16; // di
  __int64 v17; // rax
  char v18; // bl
  char v19; // di
  __int64 v20; // rax
  char v21; // bl
  char v22; // di
  __int64 v23; // rax
  char v24; // bl
  char v25; // di
  __int64 v26; // rax
  char v27; // bl
  char v28; // di
  __int64 v29; // rax
  char v30; // bl
  char v31; // di
  __int64 v32; // rax
  char v33; // bl
  char v34; // di
  __int64 v35; // rax
  char v36; // bl
  char v37; // di
  __int64 v38; // rax
  char v39; // bl
  char v40; // di
  __int64 v41; // rax
  char v42; // bl
  char v43; // di
  __int64 v44; // rax
  char v45; // bl
  char v46; // di
  __int64 v47; // rax
  char v48; // bl
  char v49; // di
  __int64 v50; // rax
  char v51; // bl
  char v52; // di
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rax
  int v58; // ebx
  __int64 v60; // rdx
  __int64 v61; // r8
  __int64 v62; // rax
  int v63; // eax
  int v64; // edi
  __int64 v65; // rbx
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  unsigned __int8 v71; // dl
  __int64 v72; // rax
  __int64 v73; // rax
  __int64 v74; // rcx
  int v75; // ebx
  int CurrentMode; // eax
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  enum _MODE v80; // r13d
  __int64 v81; // rax
  __int64 v82; // rdx
  int v83; // edi
  __int64 v84; // r8
  ULONG TimeIncrement; // eax
  __int64 v86; // r14
  struct _LUID v87; // rcx
  int v88; // edx
  __int64 v89; // r15
  __int64 v90; // rdx
  __int64 v91; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v93; // rcx
  int v94; // r12d
  __int64 v95; // rdx
  __int64 v96; // r8
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // r8
  const UNICODE_STRING *v100; // rbx
  __int64 v101; // rax
  int v102; // r14d
  __int64 v103; // rcx
  int (*v104)(void); // rax
  __int64 v105; // rcx
  __int64 v106; // r8
  int (*v107)(void); // rax
  __int64 v108; // rdx
  __int64 v109; // rax
  unsigned int v110; // edi
  __int64 v111; // rdx
  void **v112; // rcx
  __int64 v113; // r8
  void ***v114; // rax
  void *v115; // r15
  __int64 v116; // rax
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v117; // r12
  __int64 v118; // rdx
  __int64 v119; // r8
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // r8
  unsigned int v123; // r14d
  char *v124; // rbx
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // r8
  __int64 v128; // rcx
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // r8
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // r8
  struct _MDEV *v135; // rdx
  void *v136; // rax
  __int64 v137; // rdx
  __int64 v138; // r8
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // r8
  char *v142; // rbx
  __int64 v143; // rcx
  __int64 *v144; // rcx
  __int64 v145; // rcx
  __int64 v146; // rax
  char v147; // bl
  __int64 v148; // rax
  char v149; // [rsp+28h] [rbp-C1h]
  __int64 v150; // [rsp+48h] [rbp-A1h]
  int v151; // [rsp+48h] [rbp-A1h]
  char v152[4]; // [rsp+98h] [rbp-51h] BYREF
  unsigned int v153[2]; // [rsp+9Ch] [rbp-4Dh] BYREF
  int v154; // [rsp+A4h] [rbp-45h]
  int v155; // [rsp+A8h] [rbp-41h] BYREF
  __int64 v156; // [rsp+B0h] [rbp-39h] BYREF
  struct _LUID v157; // [rsp+B8h] [rbp-31h] BYREF
  char *v158; // [rsp+C0h] [rbp-29h] BYREF
  _QWORD v159[12]; // [rsp+C8h] [rbp-21h] BYREF
  char v163; // [rsp+150h] [rbp+67h] BYREF

  v163 = 0;
  v158 = 0LL;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer((__int64)a1, &ChangeDisplayModeStart, 0LL);
  }
  v8 = &WPP_GLOBAL_Control;
  v9 = 1;
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
     && WPP_GLOBAL_Control->Level >= 4u;
  v11 = &WPP_RECORDER_INITIALIZED;
  v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v12,
      *(void **)(UserSessionState + 70512),
      4u,
      0xEu,
      0xDu,
      &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
    v8 = &WPP_GLOBAL_Control;
    v11 = &WPP_RECORDER_INITIALIZED;
  }
  v14 = WPP_GLOBAL_Control;
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
     && WPP_GLOBAL_Control->Level >= 4u;
  v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(v17 + 70512),
      4u,
      0xEu,
      0xEu,
      &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
    v8 = &WPP_GLOBAL_Control;
    v11 = &WPP_RECORDER_INITIALIZED;
  }
  v153[0] = a4 & 1;
  if ( (a4 & 1) != 0 )
  {
    v14 = WPP_GLOBAL_Control;
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(v20 + 70512),
        4u,
        0xEu,
        0xFu,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
      v11 = &WPP_RECORDER_INITIALIZED;
    }
  }
  if ( (a4 & 2) != 0 )
  {
    v14 = WPP_GLOBAL_Control;
    v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v23 + 70512),
        4u,
        0xEu,
        0x10u,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
      v11 = &WPP_RECORDER_INITIALIZED;
    }
  }
  v153[1] = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v14 = WPP_GLOBAL_Control;
    v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v26 + 70512),
        4u,
        0xEu,
        0x11u,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
      v11 = &WPP_RECORDER_INITIALIZED;
    }
  }
  if ( (a4 & 8) != 0 )
  {
    v14 = WPP_GLOBAL_Control;
    v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v29 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v27,
        v28,
        *(void **)(v29 + 70512),
        4u,
        0xEu,
        0x12u,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
      v11 = &WPP_RECORDER_INITIALIZED;
    }
  }
  if ( (a4 & 0x10) != 0 )
  {
    v14 = WPP_GLOBAL_Control;
    v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        *(void **)(v32 + 70512),
        4u,
        0xEu,
        0x13u,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
      v11 = &WPP_RECORDER_INITIALIZED;
    }
  }
  v157.LowPart = a4 & 0x40000000;
  if ( (a4 & 0x40000000) != 0 )
  {
    v14 = WPP_GLOBAL_Control;
    v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v35 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v33,
        v34,
        *(void **)(v35 + 70512),
        4u,
        0xEu,
        0x14u,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
      v11 = &WPP_RECORDER_INITIALIZED;
    }
  }
  v155 = a4 & 0x20000000;
  if ( (a4 & 0x20000000) != 0 )
  {
    v14 = WPP_GLOBAL_Control;
    v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v38 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v36,
        v37,
        *(void **)(v38 + 70512),
        4u,
        0xEu,
        0x15u,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
      v11 = &WPP_RECORDER_INITIALIZED;
    }
  }
  LODWORD(v156) = a4 & 0x10000000;
  if ( (a4 & 0x10000000) != 0 )
  {
    v14 = WPP_GLOBAL_Control;
    v39 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v41 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v39,
        v40,
        *(void **)(v41 + 70512),
        4u,
        0xEu,
        0x16u,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
      v11 = &WPP_RECORDER_INITIALIZED;
    }
  }
  v154 = a4 & 0x20;
  if ( (a4 & 0x20) != 0 )
  {
    v14 = WPP_GLOBAL_Control;
    v42 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v43 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v44 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v42,
        v43,
        *(void **)(v44 + 70512),
        4u,
        0xEu,
        0x17u,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
      v11 = &WPP_RECORDER_INITIALIZED;
    }
  }
  if ( (a4 & 0x100) != 0 )
  {
    v14 = WPP_GLOBAL_Control;
    v45 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v45 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v47 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v45,
        v46,
        *(void **)(v47 + 70512),
        4u,
        0xEu,
        0x18u,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
      v11 = &WPP_RECORDER_INITIALIZED;
    }
  }
  if ( (a4 & 0x200) != 0 )
  {
    v14 = WPP_GLOBAL_Control;
    v48 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v48 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v50 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v48,
        v49,
        *(void **)(v50 + 70512),
        4u,
        0xEu,
        0x19u,
        &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids);
      v8 = &WPP_GLOBAL_Control;
      v11 = &WPP_RECORDER_INITIALIZED;
    }
  }
  if ( (a4 & 0x4000000) != 0 )
  {
    v14 = WPP_GLOBAL_Control;
    v51 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v52 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v51 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v53 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v51,
        v52,
        *(void **)(v53 + 70512),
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
  v54 = W32GetUserSessionState(v14, v8, v11);
  if ( (unsigned int)DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v54 + 58104) + 16LL)) )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v14, v55, v56) + 44412) )
    {
      if ( v154 )
      {
        v62 = W32GetUserSessionState(v14, v60, v61);
        v63 = DrvSetVideoParameters(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v62 + 58104) + 96LL) + 80LL), a5, 1, 1);
        goto LABEL_140;
      }
LABEL_195:
      if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
      {
        McTemplateK0_EtwWriteTransfer((__int64)v14, &ChangeDisplayModeEnd, 0LL);
      }
      return 0xFFFFFFFFLL;
    }
    if ( (a4 & 0x10000008) == 0 || v153[0] )
    {
      if ( (_DWORD)v156 )
      {
        if ( v157.LowPart )
        {
          goto LABEL_159;
        }
        v64 = v155;
        if ( v155 )
        {
          goto LABEL_159;
        }
      }
      else
      {
        v64 = v155;
      }
      if ( a4 >= 0 || !v153[1] )
      {
        if ( !v157.LowPart )
        {
          goto LABEL_155;
        }
        goto LABEL_152;
      }
      if ( !v157.LowPart )
      {
LABEL_152:
        if ( v64 )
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
        v65 = *(_QWORD *)(W32GetUserGdiSessionState(v14) + 40);
        if ( PsGetCurrentProcess(v67, v66) == v65 )
        {
          if ( !a3 )
          {
            a3 = *(struct tagDESKTOP **)(W32GetUserSessionState(v69, v68, v70) + 20312);
          }
        }
        else
        {
          v72 = W32GetUserSessionState(v69, v68, v70);
          v14 = (WPP_TRACE_CONTROL_BLOCK *)a3;
          if ( a3 != *(struct tagDESKTOP **)(v72 + 20312) )
          {
            if ( !v154 )
            {
              goto LABEL_195;
            }
            v73 = W32GetUserSessionState(a3, v68, v70);
            v63 = DrvSetVideoParameters(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v73 + 58104) + 96LL) + 80LL), a5, 1, 0);
            goto LABEL_140;
          }
        }
        if ( (a4 & 0x100) != 0 )
        {
          v71 = 0;
LABEL_170:
          v58 = DrvSetPruneFlag(a1, v71, a6);
          goto LABEL_131;
        }
        if ( (a4 & 0x200) != 0 )
        {
          v71 = 1;
          goto LABEL_170;
        }
        v74 = v153[1] != 0 ? 0x10 : 0;
        v75 = v153[0] | (v64 != 0 ? 8 : 0) | v74 | ((a4 & 0x4000000) != 0 ? 0x20 : 0) | ((unsigned int)a4 >> 5) & 4 | ((a4 & 0x10000002) == 0 ? 2 : 0);
        CurrentMode = DispBrokerGetCurrentMode(v74, v68, v70);
        v80 = a6;
        if ( CurrentMode == 3 )
        {
          v156 = 0LL;
          v153[0] = 1;
          v81 = W32GetUserSessionState(v78, v77, v79);
          v83 = DrvChangeDisplaySettingsPreValidate(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v81 + 58104) + 96LL) + 80LL),
                  (__int64)a2,
                  v80,
                  -(v75 & 1),
                  &v156,
                  (int *)v153);
          if ( v83 )
          {
LABEL_245:
            if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
            {
              McTemplateK0_EtwWriteTransfer((__int64)v14, &ChangeDisplayModeEnd, 0LL);
            }
            return (unsigned int)v83;
          }
          if ( v153[0] )
          {
            TimeIncrement = KeQueryTimeIncrement();
            v86 = v156;
            v87 = 0LL;
            v88 = -1;
            v89 = SharedUserData.TickCountQuad * TimeIncrement;
            v155 = 0;
            v157 = 0LL;
            v153[0] = -1;
            if ( v156 )
            {
              DrvGetAdapterInfoFromGraphicsDevice(v156, &v157, v153);
              v87 = v157;
              v88 = v153[0];
            }
            v83 = DispBrokerChangeDisplaySettings(
                    v87,
                    v88,
                    a2,
                    a4,
                    a7,
                    v80 == UserMode,
                    (enum _DXGK_DIAG_CDS_STAGE *)&v155);
            if ( v83 >= 0 )
            {
              TrackFullscreenMode(v153[1], v90, v91);
            }
            IsEnabledDeviceUsageNoInline = Feature_LogCDSDiagBeforeBroadcast__private_IsEnabledDeviceUsageNoInline();
            v94 = v155;
            if ( IsEnabledDeviceUsageNoInline )
            {
              LogDiagCDS((__int64)a1, a2, v86, v80, v75, v89, v83, v83, v155, 0, 0LL);
            }
            if ( v153[1] && (int)IsxxxBroadcastDisplaySettingsChangeSupported(v93) >= 0 )
            {
              xxxBroadcastDisplaySettingsChange((__int64)a3, v95, v96, 0);
            }
            if ( (unsigned int)Feature_LogCDSDiagBeforeBroadcast__private_IsEnabledDeviceUsageNoInline() )
            {
              v100 = a1;
            }
            else
            {
              v149 = v75;
              v100 = a1;
              LogDiagCDS((__int64)a1, a2, v86, v80, v149, v89, v83, v83, v94, 0, 0LL);
            }
LABEL_235:
            if ( v83 >= 0 && v154 )
            {
              v146 = W32GetUserSessionState(v98, v97, v99);
              v83 = DrvSetVideoParameters(
                      v100,
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v146 + 58104) + 96LL) + 80LL),
                      a5,
                      0,
                      0);
            }
            v14 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v9 = 0;
            }
            v147 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v148 = W32GetUserSessionState(WPP_GLOBAL_Control, v97, v99);
              LODWORD(v150) = v83;
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v9,
                v147,
                *(void **)(v148 + 70512),
                4u,
                0xEu,
                0x1Bu,
                &WPP_9ac6d77506d53843ff36995b8aeed8ef_Traceguids,
                v150);
            }
            goto LABEL_245;
          }
LABEL_193:
          v102 = -__CFSHR__(v75, 2);
          if ( __CFSHR__(v75, 2) )
          {
            if ( !(unsigned int)PreAllocateForPrimaryMonitorChange((__int64)v14, v82, v84) )
            {
              goto LABEL_195;
            }
            SetPointer(0LL);
          }
          if ( *(_QWORD *)(W32GetUserSessionState(v14, v82, v84) + 44160) )
          {
            v103 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v103) + 48);
            v104 = *(int (**)(void))(v103 + 3416);
            if ( v104 )
            {
              if ( v104() >= 0 )
              {
                StopFade(v103);
              }
            }
          }
          v105 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v103) + 24);
          v107 = *(int (**)(void))(v105 + 2592);
          if ( v107 && v107() >= 0 )
          {
            v109 = W32GetUserSessionState(v105, v108, v106);
            bSetDevDragRect(*(_QWORD *)(*(_QWORD *)(v109 + 58104) + 40LL));
          }
          v110 = -((a4 & 0x40) == 0);
          v112 = *(void ***)(W32GetUserSessionState(v105, 0xFFFFFFFFLL, v106) + 58104);
          v156 = (__int64)v112[2];
          if ( a3 )
          {
            v114 = (void ***)*((_QWORD *)a3 + 1);
            v112 = *v114;
            v115 = **v114;
          }
          else
          {
            v115 = 0LL;
          }
          v116 = W32GetUserSessionState(v112, v111, v113);
          v117 = a7;
          v151 = v75;
          v100 = a1;
          v83 = DrvChangeDisplaySettings(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v116 + 58104) + 96LL) + 80LL),
                  a2,
                  v115,
                  v80,
                  (unsigned int *)v156,
                  &v158,
                  v110,
                  v151,
                  &v163,
                  a7);
          Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v159, a3);
          if ( !v102 )
          {
            goto LABEL_232;
          }
          if ( v83 == 2 )
          {
            TrackFullscreenMode(v153[1], v97, v99);
            if ( v157.LowPart )
            {
              if ( (unsigned int)SafeDisableMDEV(1LL, v118, v119) )
              {
                SafeEnableMDEV(1LL, v120, v122);
              }
              xxxUserResetDisplayDevice(v121);
            }
            v83 = 0;
            goto LABEL_227;
          }
          if ( v83 )
          {
            if ( v83 >= 0 )
            {
              goto LABEL_227;
            }
            xxxUserResetDisplayDevice(v98);
            if ( !v163 )
            {
              goto LABEL_227;
            }
            v152[0] = 0;
            v135 = *(struct _MDEV **)(*(_QWORD *)(W32GetUserSessionState(v133, v132, v134) + 58104) + 16LL);
            v136 = a3 ? (void *)***((_QWORD ***)a3 + 1) : 0LL;
            if ( (int)DrvSetDisplayConfig(
                        0,
                        0LL,
                        0x98Fu,
                        2u,
                        v136,
                        0,
                        0LL,
                        0LL,
                        v135,
                        (struct _MDEV **)&v158,
                        0LL,
                        0LL,
                        v152,
                        0LL,
                        0LL,
                        (__int64)v117,
                        0LL) < 0 )
            {
              goto LABEL_227;
            }
            TrackFullscreenMode(0LL, v137, v138);
            if ( v152[0] )
            {
              goto LABEL_227;
            }
            v142 = v158;
            v143 = *(_QWORD *)(W32GetUserSessionState(v140, v139, v141) + 58104);
            *(_QWORD *)(v143 + 16) = v142;
            LOBYTE(v143) = 1;
            GreIncrementDisplaySettingsUniqueness(v143);
            LODWORD(v156) = 0;
          }
          else
          {
            v123 = v153[1];
            TrackFullscreenMode(v153[1], v97, v99);
            v124 = v158;
            v128 = *(_QWORD *)(W32GetUserSessionState(v126, v125, v127) + 58104);
            *(_QWORD *)(v128 + 16) = v124;
            LOBYTE(v128) = 1;
            GreIncrementDisplaySettingsUniqueness(v128);
            PowerDimUndimResend(v130, v129, v131);
            LODWORD(v156) = v123 != 0;
          }
          xxxResetDisplayDevice((__int64)a3, &v156, 0LL);
          v100 = a1;
LABEL_227:
          if ( a3 )
          {
            v144 = (__int64 *)*((_QWORD *)a3 + 1);
            if ( (*(_DWORD *)(*v144 + 64) & 1) == 0 )
            {
              xxxInternalInvalidate(v144[3]);
            }
          }
          SetPointer(1LL);
          if ( (int)IszzzUpdateCursorImageSupported(v145) >= 0 )
          {
            zzzUpdateCursorImage(v98);
          }
LABEL_232:
          if ( v159[2] != -1LL )
          {
            PopAndFreeW32ThreadLock((__int64)v159, v97);
          }
          goto LABEL_235;
        }
        if ( (unsigned int)DispBrokerGetCurrentMode(v78, v77, v79) != 2 )
        {
          goto LABEL_193;
        }
        if ( !v154 )
        {
          goto LABEL_195;
        }
        v101 = W32GetUserSessionState(v14, v82, v84);
        v63 = DrvSetVideoParameters(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v101 + 58104) + 96LL) + 80LL), a5, 0, 0);
LABEL_140:
        v58 = v63;
        if ( v63 >= 0 )
        {
          goto LABEL_131;
        }
        goto LABEL_195;
      }
    }
LABEL_159:
    if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer((__int64)v14, &ChangeDisplayModeEnd, 0LL);
    }
    return 4294967292LL;
  }
  if ( v154 )
  {
    v57 = W32GetUserSessionState(v14, v55, v56);
    v58 = DrvSetVideoParameters(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v57 + 58104) + 96LL) + 80LL), a5, 1, 1);
    if ( v58 >= 0 )
    {
LABEL_131:
      if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
      {
        McTemplateK0_EtwWriteTransfer((__int64)v14, &ChangeDisplayModeEnd, 0LL);
      }
      return (unsigned int)v58;
    }
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer((__int64)v14, &ChangeDisplayModeEnd, 0LL);
  }
  return 4294967291LL;
}
