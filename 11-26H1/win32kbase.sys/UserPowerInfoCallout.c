/*
 * XREFs of UserPowerInfoCallout
 * Callers:
 *     W32CalloutDispatchWorker
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_POWERTRANSITIONSSTATE@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_THREADLOCK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?OnInputSuppressedValueChanged@CBaseInput@@SAX_N@Z
 *     ?PowerDisplayBurst@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?SendConsoleDisplayWnf@@YAXH@Z
 *     ?SetInputMode@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     ?UpdateAdaptiveSessionState@@YAXXZ
 *     ?UpdateLastInputTime@CInputGlobals@@QEAAX_KW4_LINP_SOURCE@@@Z
 *     ?UserSessionSwitchBlock_Start@@YAJXZ
 *     __security_check_cookie
 *     CitDisplayRequestChange
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     EtwTraceDisplayReqChange
 *     IoControl
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     QueuePowerRequest
 *     SetPendingInput
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserLogError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall UserPowerInfoCallout(__int64 a1, __int64 a2, __int64 a3, int *a4, int a5, int *a6)
{
  int v6; // ebx
  int v7; // edi
  unsigned int v8; // r14d
  int v10; // r12d
  _DWORD *UserSessionState; // r13
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  bool v16; // r15
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  _QWORD *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // r12d
  int v27; // r12d
  int v28; // r12d
  int v29; // r12d
  int v30; // r12d
  int v31; // r12d
  int v32; // r12d
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  BOOL v36; // r12d
  _QWORD *v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // r8
  _BYTE *v43; // rdx
  _DWORD *v44; // rcx
  __int64 v45; // r8
  char v46; // dl
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  _QWORD *v50; // rbx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  _QWORD *v65; // rbx
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // r8
  int v70; // eax
  int v71; // eax
  __int64 v72; // rdx
  __int64 v73; // r8
  __int64 v74; // rcx
  __int64 v75; // rcx
  _QWORD *v76; // rbx
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  int v81; // ebx
  __int64 v82; // rax
  __int64 v83; // rdx
  __int64 v84; // r8
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  _QWORD *v88; // rbx
  __int64 v89; // rax
  __int64 v90; // rdx
  __int64 v91; // r8
  int v92; // esi
  int v93; // ebx
  bool v94; // zf
  bool v95; // sf
  __int64 v96; // rdx
  __int64 v97; // r8
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // r8
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // r8
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // r8
  __int64 v107; // rax
  __int64 v108; // rdx
  __int64 v109; // r8
  __int64 v110; // rdx
  __int64 v111; // rcx
  __int64 v112; // r8
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // r8
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // r8
  char v119; // r14
  __int64 v120; // rsi
  _QWORD *v121; // rbx
  __int64 v122; // rax
  _QWORD *v123; // rbx
  __int64 v124; // rax
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // r8
  _QWORD *v128; // rbx
  __int64 v129; // rax
  _QWORD *v130; // rbx
  __int64 v131; // rax
  _QWORD *v132; // rbx
  __int64 v133; // rax
  __int64 v134; // rdx
  __int64 v135; // r8
  _QWORD *v136; // rbx
  __int64 v137; // rax
  enum POWER_MONITOR_REQUEST_REASON v138; // ecx
  _QWORD *v139; // rbx
  __int64 v140; // rax
  __int64 v141; // rcx
  __int64 v142; // rdx
  __int64 v143; // r8
  _QWORD *v144; // rbx
  __int64 v145; // rax
  __int64 v146; // rdx
  __int64 v147; // r8
  _QWORD *v148; // rbx
  __int64 v149; // rax
  _QWORD *v150; // rbx
  __int64 v151; // rax
  _QWORD *v152; // rbx
  __int64 v153; // rax
  _QWORD *v154; // rbx
  __int64 v155; // rax
  _QWORD *v156; // rbx
  __int64 v157; // rax
  _QWORD *v158; // rbx
  __int64 v159; // rax
  __int64 v160; // rdx
  __int64 v161; // r8
  _QWORD *v162; // rbx
  __int64 v163; // rax
  __int64 v164; // rdx
  __int64 v165; // r8
  BOOL v166; // eax
  __int64 v167; // rcx
  __int64 v168; // rdx
  __int64 v169; // r8
  SID Buffer; // [rsp+48h] [rbp-39h] BYREF
  int *v172; // [rsp+58h] [rbp-29h]
  _QWORD *v173; // [rsp+60h] [rbp-21h]
  __int128 v174; // [rsp+68h] [rbp-19h] BYREF
  __int128 v175; // [rsp+78h] [rbp-9h]

  v6 = a3;
  v172 = a6;
  v7 = 0;
  *(_DWORD *)&Buffer.Revision = a3;
  v8 = 0;
  v174 = 0LL;
  v10 = a1;
  v175 = 0LL;
  UserSessionState = (_DWORD *)W32GetUserSessionState(a1, a2, a3);
  if ( !*(_DWORD *)(W32GetUserSessionState(v13, v12, v14) + 2720) )
  {
    return (unsigned int)-1073741823;
  }
  v16 = 1;
  if ( !v10 && !*(_DWORD *)(W32GetUserGdiSessionState(v15) + 32) )
  {
    v173 = (_QWORD *)W32GetUserSessionState(v15, v17, v18);
    v19 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            v173,
            1,
            0,
            (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    v22 = v173;
    v173[2] = v19;
    if ( v19 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v19) )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(v173 + 2607), v20, v21);
      DestroyDeferredUnlockObjectAssignmentList(v173 + 2614);
      DestroyDeferredUnlockObjectAssignmentList(v173 + 2612);
      v6 = *(_DWORD *)&Buffer.Revision;
    }
    UserSessionSwitchLeaveCritWithNonPaged((__int64)v22, v20, v21);
  }
  if ( !*(_DWORD *)(W32GetUserGdiSessionState(v15) + 32) )
  {
    return (unsigned int)-1073741823;
  }
  if ( !v10 )
  {
    if ( v6 != 20 || !a4 )
    {
      return (unsigned int)-1073741823;
    }
    if ( *(_QWORD *)&GUID_ADAPTIVE_SESSION_STATE_CHANGED.Data1 == *(_QWORD *)a4
      && *(_QWORD *)GUID_ADAPTIVE_SESSION_STATE_CHANGED.Data4 == *((_QWORD *)a4 + 1) )
    {
      v123 = (_QWORD *)W32GetUserSessionState(v24, v23, v25);
      v124 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
               v123,
               1,
               0,
               (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      v123[2] = v124;
      if ( v124 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v124) )
      {
        DestroySharedUserCritDeferredUnlockList((__int64)(v123 + 2607), v125, v127);
        DestroyDeferredUnlockObjectAssignmentList(v123 + 2614);
        DestroyDeferredUnlockObjectAssignmentList(v123 + 2612);
      }
      if ( !*(_WORD *)(W32GetUserSessionState(v126, v125, v127) + 70120) || UserSessionState[683] )
      {
        UpdateAdaptiveSessionState((__int64)v44, (__int64)v43, v45);
      }
      goto LABEL_121;
    }
    if ( *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_DIM_BRIGHTNESS.Data1 == *(_QWORD *)a4
      && *(_QWORD *)GUID_DEVICE_POWER_POLICY_VIDEO_DIM_BRIGHTNESS.Data4 == *((_QWORD *)a4 + 1) )
    {
      v128 = (_QWORD *)W32GetUserSessionState(v24, v23, v25);
      v129 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
               v128,
               1,
               0,
               (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      v128[2] = v129;
      if ( v129 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v129) )
      {
        DestroySharedUserCritDeferredUnlockList((__int64)(v128 + 2607), (__int64)v43, v45);
        DestroyDeferredUnlockObjectAssignmentList(v128 + 2614);
        DestroyDeferredUnlockObjectAssignmentList(v128 + 2612);
      }
      UserSessionState[724] = a4[4];
      goto LABEL_121;
    }
    if ( *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data1 == *(_QWORD *)a4
      && *(_QWORD *)GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data4 == *((_QWORD *)a4 + 1) )
    {
      v130 = (_QWORD *)W32GetUserSessionState(v24, v23, v25);
      v131 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
               v130,
               1,
               0,
               (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      v130[2] = v131;
      if ( v131 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v131) )
      {
        DestroySharedUserCritDeferredUnlockList((__int64)(v130 + 2607), (__int64)v43, v45);
        DestroyDeferredUnlockObjectAssignmentList(v130 + 2614);
        DestroyDeferredUnlockObjectAssignmentList(v130 + 2612);
      }
      UserSessionState[722] = a4[4];
      goto LABEL_121;
    }
    if ( *(_QWORD *)&GUID_VIDEO_ALS_OFFSET.Data1 == *(_QWORD *)a4
      && *(_QWORD *)GUID_VIDEO_ALS_OFFSET.Data4 == *((_QWORD *)a4 + 1) )
    {
      v132 = (_QWORD *)W32GetUserSessionState(v24, v23, v25);
      v133 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
               v132,
               1,
               0,
               (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      v132[2] = v133;
      if ( v133 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v133) )
      {
        DestroySharedUserCritDeferredUnlockList((__int64)(v132 + 2607), v134, v135);
        DestroyDeferredUnlockObjectAssignmentList(v132 + 2614);
        DestroyDeferredUnlockObjectAssignmentList(v132 + 2612);
      }
      *(_DWORD *)&Buffer.Revision = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5385);
      UserSessionState[726] = a4[4];
      goto LABEL_121;
    }
    if ( *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 == *(_QWORD *)a4
      && *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4 == *((_QWORD *)a4 + 1)
      || *(_QWORD *)&GUID_ACDC_DISPLAY_BURST_SUPPRESS.Data1 == *(_QWORD *)a4
      && *(_QWORD *)GUID_ACDC_DISPLAY_BURST_SUPPRESS.Data4 == *((_QWORD *)a4 + 1) )
    {
      v136 = (_QWORD *)W32GetUserSessionState(v24, v23, v25);
      v137 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
               v136,
               1,
               0,
               (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      v136[2] = v137;
      if ( v137 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v137) )
      {
        DestroySharedUserCritDeferredUnlockList((__int64)(v136 + 2607), (__int64)v43, v45);
        DestroyDeferredUnlockObjectAssignmentList(v136 + 2614);
        DestroyDeferredUnlockObjectAssignmentList(v136 + 2612);
      }
      UserSessionState[689] = a4[4] == 0;
      if ( *(_QWORD *)&GUID_ACDC_DISPLAY_BURST_SUPPRESS.Data1 == *(_QWORD *)a4
        && *(_QWORD *)GUID_ACDC_DISPLAY_BURST_SUPPRESS.Data4 == *((_QWORD *)a4 + 1)
        || *(_BYTE *)W32GetUserGdiSessionState(v44)
        || *(_WORD *)(W32GetUserSessionState(v44, v43, v45) + 70120) )
      {
        goto LABEL_121;
      }
      v138 = MonitorRequestReasonAcDcDisplayBurst;
    }
    else
    {
      if ( *(_QWORD *)&GUID_BATTERY_COUNT.Data1 != *(_QWORD *)a4
        || *(_QWORD *)GUID_BATTERY_COUNT.Data4 != *((_QWORD *)a4 + 1) )
      {
        if ( *(_QWORD *)&GUID_LIDSWITCH_STATE_CHANGE.Data1 == *(_QWORD *)a4
          && *(_QWORD *)GUID_LIDSWITCH_STATE_CHANGE.Data4 == *((_QWORD *)a4 + 1) )
        {
          v144 = (_QWORD *)W32GetUserSessionState(v24, v23, v25);
          v145 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                   v144,
                   1,
                   0,
                   (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
          v144[2] = v145;
          if ( v145 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v145) )
          {
            DestroySharedUserCritDeferredUnlockList((__int64)(v144 + 2607), v146, v147);
            DestroyDeferredUnlockObjectAssignmentList(v144 + 2614);
            DestroyDeferredUnlockObjectAssignmentList(v144 + 2612);
          }
          DomainShared<>::DomainExclusive<DLT_POWERTRANSITIONSSTATE>::ObjectLock<>::ObjectLock<>(
            (__int64)&v174,
            v146,
            v147);
          LOBYTE(v7) = a4[4] != 0;
          UserSessionState[698] = v7;
        }
        else
        {
          if ( *(_QWORD *)&GUID_LIDSWITCH_STATE_RELIABILITY.Data1 == *(_QWORD *)a4
            && *(_QWORD *)GUID_LIDSWITCH_STATE_RELIABILITY.Data4 == *((_QWORD *)a4 + 1) )
          {
            v148 = (_QWORD *)W32GetUserSessionState(v24, v23, v25);
            v149 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                     v148,
                     1,
                     0,
                     (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
            v148[2] = v149;
            if ( v149 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v149) )
            {
              DestroySharedUserCritDeferredUnlockList((__int64)(v148 + 2607), (__int64)v43, v45);
              DestroyDeferredUnlockObjectAssignmentList(v148 + 2614);
              DestroyDeferredUnlockObjectAssignmentList(v148 + 2612);
            }
            LOBYTE(v7) = a4[4] != 0;
            UserSessionState[700] = v7;
            goto LABEL_121;
          }
          if ( *(_QWORD *)&GUID_SYSTEM_AWAYMODE.Data1 == *(_QWORD *)a4
            && *(_QWORD *)GUID_SYSTEM_AWAYMODE.Data4 == *((_QWORD *)a4 + 1) )
          {
            v150 = (_QWORD *)W32GetUserSessionState(v24, v23, v25);
            v151 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                     v150,
                     1,
                     0,
                     (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
            v150[2] = v151;
            if ( v151 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v151) )
            {
              DestroySharedUserCritDeferredUnlockList((__int64)(v150 + 2607), (__int64)v43, v45);
              DestroyDeferredUnlockObjectAssignmentList(v150 + 2614);
              DestroyDeferredUnlockObjectAssignmentList(v150 + 2612);
            }
            if ( !a4[4] )
            {
              UserSessionState[686] = 0;
              goto LABEL_121;
            }
            if ( *(_BYTE *)W32GetUserGdiSessionState(v44) )
            {
              *(_DWORD *)&Buffer.Revision = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5450);
            }
            UserSessionState[686] = 1;
            LODWORD(v175) = 5;
            *((_QWORD *)&v175 + 1) = 13LL;
            goto LABEL_50;
          }
          if ( *(_QWORD *)&GUID_POWER_SAVING_STATUS.Data1 == *(_QWORD *)a4
            && *(_QWORD *)GUID_POWER_SAVING_STATUS.Data4 == *((_QWORD *)a4 + 1) )
          {
            v152 = (_QWORD *)W32GetUserSessionState(v24, v23, v25);
            v153 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                     v152,
                     1,
                     0,
                     (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
            v152[2] = v153;
            if ( v153 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v153) )
            {
              DestroySharedUserCritDeferredUnlockList((__int64)(v152 + 2607), (__int64)v43, v45);
              DestroyDeferredUnlockObjectAssignmentList(v152 + 2614);
              DestroyDeferredUnlockObjectAssignmentList(v152 + 2612);
            }
            UserSessionState[696] = a4[4];
            goto LABEL_121;
          }
          if ( *(_QWORD *)&GUID_ENERGY_SAVER_BRIGHTNESS.Data1 == *(_QWORD *)a4
            && *(_QWORD *)GUID_ENERGY_SAVER_BRIGHTNESS.Data4 == *((_QWORD *)a4 + 1) )
          {
            v154 = (_QWORD *)W32GetUserSessionState(v24, v23, v25);
            v155 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                     v154,
                     1,
                     0,
                     (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
            v154[2] = v155;
            if ( v155 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v155) )
            {
              DestroySharedUserCritDeferredUnlockList((__int64)(v154 + 2607), (__int64)v43, v45);
              DestroyDeferredUnlockObjectAssignmentList(v154 + 2614);
              DestroyDeferredUnlockObjectAssignmentList(v154 + 2612);
            }
            UserSessionState[727] = a4[4];
            goto LABEL_121;
          }
          if ( *(_QWORD *)&GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS.Data1 == *(_QWORD *)a4
            && *(_QWORD *)GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS.Data4 == *((_QWORD *)a4 + 1) )
          {
            v156 = (_QWORD *)W32GetUserSessionState(v24, v23, v25);
            v157 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                     v156,
                     1,
                     0,
                     (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
            v156[2] = v157;
            if ( v157 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v157) )
            {
              DestroySharedUserCritDeferredUnlockList((__int64)(v156 + 2607), (__int64)v43, v45);
              DestroyDeferredUnlockObjectAssignmentList(v156 + 2614);
              DestroyDeferredUnlockObjectAssignmentList(v156 + 2612);
            }
            UserSessionState[697] = a4[4];
            goto LABEL_121;
          }
          if ( *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 == *(_QWORD *)a4
            && *(_QWORD *)GUID_LOW_POWER_EPOCH.Data4 == *((_QWORD *)a4 + 1) )
          {
            if ( !a4[4] )
            {
              return v8;
            }
            v158 = (_QWORD *)W32GetUserSessionState(v24, v23, v25);
            v159 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                     v158,
                     1,
                     0,
                     (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
            v158[2] = v159;
            if ( v159 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v159) )
            {
              DestroySharedUserCritDeferredUnlockList((__int64)(v158 + 2607), v160, v161);
              DestroyDeferredUnlockObjectAssignmentList(v158 + 2614);
              DestroyDeferredUnlockObjectAssignmentList(v158 + 2612);
            }
            IoControl(2LL, v160, v161);
            goto LABEL_121;
          }
          if ( *(_QWORD *)&GUID_INPUT_SUPPRESS_REQUESTED.Data1 != *(_QWORD *)a4
            || *(_QWORD *)GUID_INPUT_SUPPRESS_REQUESTED.Data4 != *((_QWORD *)a4 + 1) )
          {
            return (unsigned int)-1073741823;
          }
          v162 = (_QWORD *)W32GetUserSessionState(v24, v23, v25);
          v163 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                   v162,
                   1,
                   0,
                   (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
          v162[2] = v163;
          if ( v163 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v163) )
          {
            DestroySharedUserCritDeferredUnlockList((__int64)(v162 + 2607), v164, v165);
            DestroyDeferredUnlockObjectAssignmentList(v162 + 2614);
            DestroyDeferredUnlockObjectAssignmentList(v162 + 2612);
          }
          DomainShared<>::DomainExclusive<DLT_POWERTRANSITIONSSTATE>::ObjectLock<>::ObjectLock<>(
            (__int64)&v174,
            v164,
            v165);
          v166 = a4[4] != 0;
          UserSessionState[699] = v166;
          UserLogError(-v166 - 2147482947);
          LOBYTE(v167) = a4[4] != 0;
          CBaseInput::OnInputSuppressedValueChanged(v167, v168, v169);
        }
        DomainShared<>::DomainExclusive<DLT_THREADLOCK>::ObjectLock<>::~ObjectLock<>((__int64)&v174);
        goto LABEL_121;
      }
      v139 = (_QWORD *)W32GetUserSessionState(v24, v23, v25);
      v140 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
               v139,
               1,
               0,
               (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      v139[2] = v140;
      if ( v140 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v140) )
      {
        DestroySharedUserCritDeferredUnlockList((__int64)(v139 + 2607), v142, v143);
        DestroyDeferredUnlockObjectAssignmentList(v139 + 2614);
        DestroyDeferredUnlockObjectAssignmentList(v139 + 2612);
      }
      if ( *(_BYTE *)W32GetUserGdiSessionState(v141)
        || *(_WORD *)(W32GetUserSessionState(v44, v43, v45) + 70120)
        || UserSessionState[689] )
      {
        goto LABEL_121;
      }
      v138 = MonitorRequestReasonBatteryCountChange;
    }
    PowerDisplayBurst(v138);
    goto LABEL_121;
  }
  v26 = v10 - 1;
  if ( !v26 )
  {
    if ( *(_BYTE *)W32GetUserGdiSessionState(v24) )
    {
      *(_DWORD *)&Buffer.Revision = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5533);
    }
    if ( v6 == 8 && a4 )
    {
      v119 = *(_BYTE *)a4;
      v120 = a4[1];
      v121 = (_QWORD *)W32GetUserSessionState(v117, v116, v118);
      v122 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
               v121,
               1,
               0,
               (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      v121[2] = v122;
      if ( v122 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v122) )
      {
        DestroySharedUserCritDeferredUnlockList((__int64)(v121 + 2607), (__int64)v43, v45);
        DestroyDeferredUnlockObjectAssignmentList(v121 + 2614);
        DestroyDeferredUnlockObjectAssignmentList(v121 + 2612);
      }
      if ( v119 && *(_DWORD *)(W32GetUserSessionState(v44, v43, v45) + 20240) )
      {
        v8 = -1073741823;
      }
      else if ( UserSessionState[687] )
      {
        v8 = 259;
        v43 = *(_BYTE **)(W32GetUserSessionState(v44, v43, v45) + 2712);
        if ( !*v43 )
        {
          SetPendingInput((unsigned int)v120, (__int64)v43, v45);
        }
      }
      else
      {
        LODWORD(v175) = 16;
        *((_QWORD *)&v175 + 1) = v120;
        v8 = QueuePowerRequest(&v174, 0);
      }
      goto LABEL_121;
    }
    return (unsigned int)-1073741811;
  }
  v27 = v26 - 1;
  if ( !v27 )
  {
    if ( *(_BYTE *)W32GetUserGdiSessionState(v24) )
    {
      *(_DWORD *)&Buffer.Revision = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5628);
    }
    if ( v6 != 4 || !a4 || a5 != 4 || !v172 )
    {
      return (unsigned int)-1073741811;
    }
    Buffer.SubAuthority[0] = *a4;
    v88 = (_QWORD *)W32GetUserSessionState(v86, v85, v87);
    v89 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            v88,
            1,
            0,
            (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    v88[2] = v89;
    if ( v89 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v89) )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(v88 + 2607), v90, v91);
      DestroyDeferredUnlockObjectAssignmentList(v88 + 2614);
      DestroyDeferredUnlockObjectAssignmentList(v88 + 2612);
    }
    v92 = UserSessionState[718];
    v93 = v92 + Buffer.SubAuthority[0];
    UserSessionState[718] = v92 + Buffer.SubAuthority[0];
    if ( v92 == 1 )
    {
      v94 = v93 == 0;
      v95 = v93 < 0;
      if ( v93 )
      {
LABEL_104:
        Buffer.IdentifierAuthority.Value[2] = !v95 && !v94;
        *(_DWORD *)&Buffer.Revision = W32GetCurrentWin32kSessionId();
        ZwUpdateWnfStateData(
          &WNF_PO_DISPLAY_REQUEST_ACTIVE,
          &Buffer.IdentifierAuthority.Value[2],
          1u,
          0LL,
          &Buffer,
          0,
          0);
        UserSessionSwitchLeaveCritWithNonPaged(v114, v113, v115);
        if ( v92 || v93 != 1 )
        {
          if ( v93 < 0 )
          {
LABEL_110:
            *v172 = v7;
            return v8;
          }
        }
        else if ( UserSessionState[720] == 2 )
        {
          LODWORD(v175) = 4;
          *((_QWORD *)&v175 + 1) = 48LL;
          QueuePowerRequest(&v174, 0);
        }
        v7 = v93;
        goto LABEL_110;
      }
      CitDisplayRequestChange(0LL, v90, v91);
      EtwTraceDisplayReqChange(0LL, v96, v97);
      if ( !*(_WORD *)(W32GetUserSessionState(v99, v98, v100) + 70120) )
      {
        SendConsoleDisplayWnf(0);
      }
      if ( !*(_DWORD *)(W32GetUserSessionState(v102, v101, v103) + 20240) )
      {
        v107 = W32GetUserSessionState(v105, v104, v106);
        CInputGlobals::UpdateLastInputTime(
          *(unsigned __int64 **)(v107 + 3048),
          (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
          0xAu);
      }
    }
    else if ( !v92 && v93 == 1 )
    {
      CitDisplayRequestChange(1LL, v90, v91);
      EtwTraceDisplayReqChange(1LL, v108, v109);
      if ( !*(_WORD *)(W32GetUserSessionState(v111, v110, v112) + 70120) )
      {
        SendConsoleDisplayWnf(1);
      }
    }
    v94 = v93 == 0;
    v95 = v93 < 0;
    goto LABEL_104;
  }
  v28 = v27 - 1;
  if ( v28 )
  {
    v29 = v28 - 1;
    if ( v29 )
    {
      v30 = v29 - 1;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( v31 )
        {
          v32 = v31 - 1;
          if ( v32 )
          {
            if ( v32 == 1 )
            {
              if ( !*(_BYTE *)W32GetUserGdiSessionState(v24) )
              {
                *(_DWORD *)&Buffer.Revision = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5593);
              }
              if ( v6 == 1 && a4 && !a5 && !v172 )
              {
                v36 = *(_BYTE *)a4 != 0;
                v37 = (_QWORD *)W32GetUserSessionState(v34, v33, v35);
                v38 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                        v37,
                        1,
                        0,
                        (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
                v37[2] = v38;
                if ( v38 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v38) )
                {
                  DestroySharedUserCritDeferredUnlockList((__int64)(v37 + 2607), v39, v40);
                  DestroyDeferredUnlockObjectAssignmentList(v37 + 2614);
                  DestroyDeferredUnlockObjectAssignmentList(v37 + 2612);
                }
                CitDisplayRequestChange(v36, v39, v40);
                EtwTraceDisplayReqChange(v36, v41, v42);
                goto LABEL_121;
              }
              return (unsigned int)-1073741811;
            }
            return (unsigned int)-1073741823;
          }
          if ( !*(_BYTE *)W32GetUserGdiSessionState(v24) )
          {
            *(_DWORD *)&Buffer.Revision = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5867);
          }
          if ( v6 != 4 || !a4 )
          {
            return (unsigned int)-1073741823;
          }
          v46 = 1;
          *((_QWORD *)&v175 + 1) = *a4;
          LODWORD(v175) = 15;
          goto LABEL_33;
        }
        if ( !*(_BYTE *)W32GetUserGdiSessionState(v24) )
        {
          *(_DWORD *)&Buffer.Revision = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5834);
        }
        if ( v6 != 8 || !a4 )
        {
          return (unsigned int)-1073741823;
        }
        UserSessionSwitchBlock_Start();
        *((_QWORD *)&v175 + 1) = a4[1];
        LODWORD(v175) = 14;
        if ( *(_BYTE *)a4 )
        {
          LODWORD(v175) = 13;
        }
LABEL_40:
        v46 = 0;
LABEL_33:
        QueuePowerRequest(&v174, v46);
        return v8;
      }
      if ( *(_BYTE *)W32GetUserGdiSessionState(v24) )
      {
        *(_DWORD *)&Buffer.Revision = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5807);
      }
      v50 = (_QWORD *)W32GetUserSessionState(v48, v47, v49);
      v51 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
              v50,
              1,
              0,
              (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      v50[2] = v51;
      if ( v51 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v51) )
      {
        DestroySharedUserCritDeferredUnlockList((__int64)(v50 + 2607), v52, v54);
        DestroyDeferredUnlockObjectAssignmentList(v50 + 2614);
        DestroyDeferredUnlockObjectAssignmentList(v50 + 2612);
      }
      if ( !*(_BYTE *)(W32GetUserSessionState(v53, v52, v54) + 560) )
      {
        goto LABEL_121;
      }
      v55 = *(int *)(W32GetUserSessionState(v44, v43, v45) + 564);
      *(_BYTE *)(W32GetUserSessionState(v57, v56, v58) + 560) = 0;
      *(_DWORD *)(W32GetUserSessionState(v60, v59, v61) + 564) = 0;
      if ( *(int *)(W32GetUserSessionState(v63, v62, v64) + 70224) < 2 )
      {
        *(_DWORD *)&Buffer.Revision = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5822);
      }
      LODWORD(v175) = 12;
      *((_QWORD *)&v175 + 1) = v55;
    }
    else
    {
      if ( v6 != 32 || !a4 )
      {
        return (unsigned int)-1073741811;
      }
      v65 = (_QWORD *)W32GetUserSessionState(v24, v23, v25);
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
      UserSessionState[729] = *a4;
      UserSessionState[730] = a4[1];
      UserSessionState[731] = a4[2];
      UserSessionState[732] = a4[3];
      UserSessionState[733] = a4[4];
      UserSessionState[734] = a4[5];
      UserSessionState[735] = a4[6];
      UserSessionState[736] = a4[7];
      v44 = (_DWORD *)W32GetUserSessionState(v68, v67, v69);
      v70 = v44[729];
      v44[722] = v70;
      v44[723] = v70;
      v71 = v44[733];
      v44[724] = v71;
      v44[725] = v71;
      if ( UserSessionState[720] == 1 && UserSessionState[728] != UserSessionState[729] )
      {
        LODWORD(v175) = 11;
        *((_QWORD *)&v175 + 1) = 1LL;
        QueuePowerRequest(&v174, 0);
      }
      if ( UserSessionState[720] != 2 || UserSessionState[728] == UserSessionState[733] )
      {
        goto LABEL_121;
      }
      LODWORD(v175) = 11;
      *((_QWORD *)&v175 + 1) = 2LL;
    }
LABEL_50:
    QueuePowerRequest(&v174, 0);
LABEL_121:
    UserSessionSwitchLeaveCritWithNonPaged((__int64)v44, (__int64)v43, v45);
    return v8;
  }
  if ( *(_BYTE *)W32GetUserGdiSessionState(v24) )
  {
    *(_DWORD *)&Buffer.Revision = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5719);
  }
  if ( v6 != 8 || !a4 )
  {
    return (unsigned int)-1073741823;
  }
  v74 = (unsigned int)*a4;
  if ( (_DWORD)v74 )
  {
    v75 = (unsigned int)(v74 - 1);
    if ( !(_DWORD)v75 )
    {
      goto LABEL_74;
    }
    if ( (_DWORD)v75 != 1 )
    {
      *(_DWORD *)&Buffer.Revision = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5767);
      return v8;
    }
    v76 = (_QWORD *)W32GetUserSessionState(v75, v72, v73);
    v77 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            v76,
            1,
            0,
            (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    v76[2] = v77;
    if ( v77 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v77) )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(v76 + 2607), v78, v80);
      DestroyDeferredUnlockObjectAssignmentList(v76 + 2614);
      DestroyDeferredUnlockObjectAssignmentList(v76 + 2612);
    }
    v81 = UserSessionState[685];
    UserSessionSwitchLeaveCritWithNonPaged(v79, v78, v80);
    v8 = (unsigned __int8)-(v81 != 0);
    v16 = v81 == 0;
    if ( !v81 )
    {
LABEL_74:
      v82 = W32GetUserSessionState(v75, v72, v73);
      CInputGlobals::UpdateLastInputTime(
        *(unsigned __int64 **)(v82 + 3048),
        (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
        5u);
    }
    if ( !v16 )
    {
      return v8;
    }
    LODWORD(v175) = 4;
    goto LABEL_83;
  }
  if ( !*(_BYTE *)(W32GetUserSessionState(v74, v72, v73) + 520) )
  {
LABEL_82:
    LODWORD(v175) = 5;
LABEL_83:
    *((_QWORD *)&v175 + 1) = a4[1];
    goto LABEL_40;
  }
  if ( UserSessionState[685] || UserSessionState[690] || UserSessionState[691] )
  {
    SetInputMode(1LL, v83, v84);
    goto LABEL_82;
  }
  return v8;
}
