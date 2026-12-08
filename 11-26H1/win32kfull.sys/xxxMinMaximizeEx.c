/*
 * XREFs of ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 * Callers:
 *     ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 *     ?xxxShowWindowViaMinMax@@YAXPEAUtagWND@@UShowCommandAndSource@@W4MinMaxOptions@@@Z
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     _anonymous_namespace_::xxxAwpMinMaximizeEx
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1CDwmNotifyBatch@@IEAA@XZ
 *     ??1DwmNotifyMoveReason@@QEAA@XZ
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 *     ?CalcMinZOrder@@YAPEAUtagWND@@PEAU1@@Z
 *     ?ClrFTrueVis@@YAXPEAUtagWND@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?IsThreadDesktopComposed@@YAHPEBUtagTHREADINFO@@@Z
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?MarkWindowAsArranged@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     ?MarkWindowAsNotArranged@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     ?OnBecomingMinMaximized@WindowMargins@@YAXPEAUtagWND@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?s_xxxOnWindowRestoreFromMinimized@CRecalcProp@@SA_NPEAUtagWND@@_N@Z
 *     ?s_xxxOnWindowRestoreFromMinimizedOld@CRecalcProp@@SA_NPEAUtagWND@@_NPEA_NPEAKPEAUtagRECT@@@Z
 *     ?SetMinimize@@YAXPEAUtagWND@@W4MinimizeCommand@@@Z
 *     ?xxxActivateOnMinimize@@YAHPEAUtagWND@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxInterceptMinMaximize@WindowActions@@YAXPEAUtagWND@@IW4MinMaxOptions@@AEBVCMinMaxParams@@@Z
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _GetProp
 *     _IsTopLevelWindow
 *     DwmAsyncNotifyAnimationChange
 *     DwmSyncNotifyMinimizing
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     GetRect
 *     HMValidateHandleNoSecure
 *     InternalBeginDeferWindowPos
 *     IsToplevelWindowDesktopComposed
 *     IsVisible
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ParkIcon
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     xxxDrawAnimatedRects
 *     xxxEndDeferWindowPosEx
 *     xxxFlushPalette
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxSendMinRectMessages
 *     xxxSendTransformableMessageTimeout
 *     xxxShowOwnedWindows
 *     xxxWindowEvent
 */

void __fastcall xxxMinMaximizeEx(__int64 a1, unsigned int a2, int a3, struct tagMONITOR **a4)
{
  struct tagMONITOR *v4; // r15
  __int64 v5; // rdi
  struct tagMONITOR **v6; // rbx
  __int64 v7; // rax
  __m128i v8; // xmm6
  unsigned __int64 v9; // r12
  __int64 v10; // r13
  char v11; // cl
  struct tagMONITOR *v12; // rax
  char v13; // si
  char v14; // r14
  unsigned int v15; // ebx
  int v16; // edx
  int v17; // ecx
  int v18; // r8d
  int v19; // edx
  int v20; // ecx
  int v21; // ebx
  int v22; // ecx
  int v23; // r15d
  const struct tagTHREADINFO *v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rbx
  void *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 UserSessionState; // rax
  __int64 Prop; // rax
  __int64 v34; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  int v36; // esi
  struct tagWND *v37; // rdx
  char v38; // al
  __int64 v39; // rdx
  int v40; // edx
  LONG v41; // eax
  __m128i v42; // xmm7
  __m128i v43; // xmm8
  int v44; // ebx
  __int64 v45; // rdx
  char v46; // cl
  int v47; // r15d
  int v48; // r12d
  int v49; // r13d
  int v50; // ebx
  struct tagWND *v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // rax
  char v54; // dl
  struct tagMONITOR *v55; // rcx
  int v56; // esi
  char v57; // bl
  char v58; // r15
  __int64 v59; // rdx
  __int64 v60; // rcx
  int v61; // r14d
  char v62; // r10
  __int64 v63; // r11
  __m128i v64; // xmm7
  int v65; // edx
  __int64 v66; // rcx
  struct tagWND *v67; // rcx
  struct tagRECT *v68; // r9
  __int64 v69; // rdx
  __int64 v70; // rcx
  struct tagWND *v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  int v74; // eax
  __int64 v75; // rdx
  __int64 v76; // rcx
  void *v77; // rbx
  int v78; // eax
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 i; // rdx
  __int64 v82; // rdx
  __int64 v83; // rdx
  unsigned int v84; // edx
  int v85; // ecx
  bool v86; // zf
  struct tagWND *v87; // rdx
  char v88; // cl
  struct tagWND *v89; // r14
  char v90; // dl
  int v91; // ecx
  __int64 v92; // rax
  int v93; // eax
  struct tagWND *v94; // rdx
  int v95; // eax
  struct tagWND *v96; // rdx
  __int64 v97; // rdx
  int v98; // r13d
  char v99; // r12
  int v100; // ebx
  __int64 v101; // rax
  ULONG_PTR v102; // rax
  __int64 v103; // rdx
  __int64 v104; // rax
  __int64 v105; // rax
  __int64 v106; // rdx
  struct tagRECT *v107; // r8
  __int64 v108; // rdx
  _OWORD *v109; // r14
  int v110; // r12d
  int v111; // ebx
  __int64 v112; // rax
  __int64 v113; // r9
  __int64 v114; // rcx
  __int64 v115; // rcx
  struct tagWND *v116; // rcx
  __int64 v117; // rax
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // rbx
  void *v121; // rax
  __int64 v122; // rdx
  __int64 v123; // [rsp+48h] [rbp-C0h]
  char v124; // [rsp+58h] [rbp-B0h]
  char v125; // [rsp+59h] [rbp-AFh]
  char v126; // [rsp+5Ah] [rbp-AEh]
  int v127; // [rsp+68h] [rbp-A0h]
  unsigned int v128; // [rsp+6Ch] [rbp-9Ch]
  char v129; // [rsp+70h] [rbp-98h]
  unsigned int v130; // [rsp+74h] [rbp-94h]
  int v131; // [rsp+78h] [rbp-90h]
  int v132; // [rsp+7Ch] [rbp-8Ch]
  __m128i v133; // [rsp+88h] [rbp-80h] BYREF
  int v134; // [rsp+98h] [rbp-70h]
  unsigned int v135; // [rsp+9Ch] [rbp-6Ch]
  int v136; // [rsp+A0h] [rbp-68h]
  unsigned int v137; // [rsp+A4h] [rbp-64h]
  int v138; // [rsp+A8h] [rbp-60h]
  int v139; // [rsp+ACh] [rbp-5Ch]
  int v140; // [rsp+B0h] [rbp-58h]
  int v141; // [rsp+B4h] [rbp-54h]
  struct tagTHREADINFO *v142; // [rsp+B8h] [rbp-50h]
  struct tagRECT v143; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v144; // [rsp+D0h] [rbp-38h]
  struct tagMONITOR *v145; // [rsp+D8h] [rbp-30h]
  struct tagMONITOR *v146; // [rsp+E0h] [rbp-28h]
  ULONG_PTR v147[2]; // [rsp+E8h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v149; // [rsp+108h] [rbp+0h] BYREF
  __int16 v150; // [rsp+110h] [rbp+8h]
  _BYTE v151[40]; // [rsp+118h] [rbp+10h] BYREF
  struct tagRECT v152; // [rsp+140h] [rbp+38h] BYREF
  __int128 v153; // [rsp+150h] [rbp+48h] BYREF
  __int128 v154; // [rsp+160h] [rbp+58h]
  __int64 v155; // [rsp+170h] [rbp+68h]

  v4 = *a4;
  v155 = 0LL;
  v5 = a1;
  v142 = *(struct tagTHREADINFO **)(a1 + 104);
  v6 = a4;
  v7 = *(_QWORD *)(a1 + 40);
  v8 = 0LL;
  v9 = a2;
  *(_QWORD *)&v152.left = a1;
  v10 = a3;
  v153 = 0LL;
  v147[0] = (ULONG_PTR)a4;
  v154 = 0LL;
  LODWORD(v7) = *(unsigned __int8 *)(v7 + 31);
  v127 = a3;
  v11 = v7 & 1;
  v128 = a2;
  v144 = ((unsigned int)v7 >> 5) & 1;
  v145 = a4[2];
  v12 = a4[1];
  v133 = 0LL;
  v130 = 0;
  v139 = 0;
  v138 = 0;
  v136 = 0;
  v132 = 0;
  v131 = 0;
  v140 = 0;
  v135 = 0;
  v134 = 0;
  v141 = 1;
  v129 = v11;
  v146 = v4;
  BugCheckParameter3[0] = (ULONG_PTR)v12;
  v143 = 0LL;
  if ( v12 && (a3 & 8) != 0 )
  {
    v13 = 1;
    v124 = 1;
  }
  else
  {
    v124 = 0;
    v13 = 0;
    if ( !v12 )
    {
LABEL_6:
      v14 = 0;
      goto LABEL_7;
    }
  }
  v14 = 1;
  if ( (a3 & 0x200000) == 0 )
  {
    goto LABEL_6;
  }
LABEL_7:
  v125 = v14;
  if ( !v4 || (v126 = 1, a2 != 9) )
  {
    v126 = 0;
  }
  LOBYTE(v137) = 0;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    v15 = (unsigned int)v10 >> 23;
    LOBYTE(v15) = (v10 & 0x800000) != 0;
    v137 = v15;
    v6 = (struct tagMONITOR **)v147[0];
  }
  if ( v14 )
  {
    if ( (_DWORD)v9 != 3 && (_DWORD)v9 != 6 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1577);
    }
    if ( v13 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1579);
    }
  }
  if ( v4 && (_DWORD)v9 != 9 && (_DWORD)v9 != 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1581);
  }
  if ( v126 && (v10 & 0x80) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1583);
  }
  if ( (v10 & 0x20000) != 0 )
  {
    PostEventMessageEx(
      *(struct tagTHREADINFO **)(v5 + 16),
      *(struct tagQ **)(*(_QWORD *)(v5 + 16) + 464LL),
      0x17u,
      (struct tagWND *)v5,
      0,
      v9,
      v10 & 0xFFFFFFFFFFFDFFFFuLL,
      0LL);
    return;
  }
  if ( (v10 & 0x40000) == 0 && (*(_DWORD *)(v5 + 384) & 0x10) != 0 )
  {
    WindowActions::xxxInterceptMinMaximize((_QWORD *)v5, v9, v10, (__int64)v6);
    return;
  }
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v151, (struct tagWND *)v5);
  v149 = v5;
  v150 = 0;
  v16 = ((v10 & 0x20) << 15) | 0x10;
  if ( (v10 & 0x10) == 0 )
  {
    v16 = (v10 & 0x20) << 15;
  }
  v17 = v16 | 4;
  if ( (v10 & 0x40) == 0 )
  {
    v17 = v16;
  }
  v18 = v17 | 0x80000;
  if ( (v10 & 0x80) == 0 )
  {
    v18 = v17;
  }
  v19 = v18 | 0x400000;
  if ( (v10 & 0x100) == 0 )
  {
    v19 = v18;
  }
  v20 = v19 | 0x800000;
  if ( (v10 & 0x200) == 0 )
  {
    v20 = v19;
  }
  v21 = v20 | 0x1000000;
  if ( (v10 & 0x40000) == 0 )
  {
    v21 = v20;
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline()
    && (v10 & 0x400) != 0 )
  {
    v21 |= 0x200000u;
  }
  v22 = v21 | 0x80;
  if ( (v10 & 0x100000) == 0 )
  {
    v22 = v21;
  }
  v23 = v22 | 0x200;
  if ( (v10 & 0x400000) == 0 )
  {
    v23 = v22;
  }
  v24 = PtiCurrent();
  if ( (unsigned int)IsThreadDesktopComposed(v24) )
  {
    v25 = v10;
    LODWORD(v10) = v10 & 0xFFFEFFFF;
    v127 = v10;
    v141 = v25 & 0x10000;
    if ( (v25 & 0x10000) == 0 )
    {
      if ( (unsigned int)IsToplevelWindowDesktopComposed(v5) )
      {
        v28 = *(_QWORD *)v5;
        v29 = (void *)ReferenceDwmApiPort(v27, v26);
        DwmAsyncNotifyAnimationChange(v29, 0, v28);
      }
    }
  }
  GetRect((const struct tagWND *)v5, (__int64)&v143, 66);
  if ( (v10 & 4) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v31, v30);
    Prop = GetProp(v5, *(unsigned __int16 *)(UserSessionState + 42518), 1u);
  }
  else
  {
    Prop = (__int64)CHECKPOINT::Restore((struct tagWND *)v5, &v143);
  }
  v34 = Prop;
  if ( !Prop )
  {
    goto LABEL_265;
  }
  IsEnabledDeviceUsageNoInline = Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline();
  v36 = v23;
  LOBYTE(v37) = *(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x20;
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( !(_BYTE)v37 )
    {
      goto LABEL_64;
    }
    LOBYTE(v37) = v124;
    v38 = CRecalcProp::s_xxxOnWindowRestoreFromMinimized((struct tagWND *)v5, (__int64)v37);
  }
  else
  {
    if ( !(_BYTE)v37 )
    {
      goto LABEL_64;
    }
    LOBYTE(v37) = v124;
    v38 = CRecalcProp::s_xxxOnWindowRestoreFromMinimizedOld(
            (struct tagWND *)v5,
            (__int64)v37,
            (bool *)(v147[0] + 28),
            (unsigned int *)(v147[0] + 24),
            (struct tagRECT *)(v147[0] + 32));
  }
  if ( v38 )
  {
    v36 = v23 | 0x80000;
  }
LABEL_64:
  WindowMargins::OnBecomingMinMaximized((WindowMargins *)v5, v37);
  v39 = *((_QWORD *)v142 + 5);
  if ( (*(_BYTE *)(v39 + 26) & 0x40) != 0 && (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x40) == 0 )
  {
    v40 = *(_DWORD *)(v39 + 96);
    v41 = v40 - v143.right;
    v143.right = v40 - v143.left;
    v143.left = v41;
    v134 = 1;
  }
  if ( v124 )
  {
    v42 = *(__m128i *)BugCheckParameter3[0];
    *(_DWORD *)(v34 + 16) &= 0xFFFFFFF1;
  }
  else
  {
    v42 = *(__m128i *)(v34 + 20);
  }
  v43 = *(__m128i *)(v34 + 36);
  v44 = *((_DWORD *)PtiCurrent() + 178);
  if ( ((*(_BYTE *)(**((_QWORD **)PtiCurrent() + 62) + 16LL) | (unsigned __int8)v44) & 0x40) != 0
    && (unsigned int)xxxCallHook(1LL, *(_QWORD *)v5, v9, 5) )
  {
    goto LABEL_265;
  }
  if ( (_DWORD)v9 == 204 )
  {
    v36 |= 0x14u;
    if ( (*(_DWORD *)(v34 + 16) & 4) != 0 )
    {
      v128 = 2;
      v142 = PtiCurrent();
      goto LABEL_75;
    }
    LODWORD(v9) = 1;
    v128 = 1;
    PtiCurrent();
    goto LABEL_79;
  }
  v142 = PtiCurrent();
  if ( (_DWORD)v9 == 1 )
  {
    goto LABEL_79;
  }
  if ( (_DWORD)v9 != 2 )
  {
    if ( (_DWORD)v9 == 3 )
    {
      goto LABEL_82;
    }
    if ( (_DWORD)v9 == 4 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v60, v59) + 20056)
        && *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v73, v72) + 20056) + 144LL) )
      {
        v36 |= 0x10u;
      }
      goto LABEL_130;
    }
    if ( (_DWORD)v9 != 6 && (_DWORD)v9 != 7 )
    {
      if ( (_DWORD)v9 != 9 )
      {
        goto LABEL_99;
      }
LABEL_130:
      LODWORD(v9) = 1;
      v128 = 1;
      if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x20) != 0 )
      {
        v74 = *(_DWORD *)(v34 + 16);
        if ( (v74 & 2) != 0 )
        {
          LODWORD(v9) = 3;
LABEL_133:
          v128 = v9;
          goto LABEL_82;
        }
        if ( (v74 & 8) != 0 )
        {
          LODWORD(v9) = 12;
          goto LABEL_133;
        }
      }
LABEL_79:
      if ( IsArranged((const struct tagWND *)v5) && !(_BYTE)v137 )
      {
        AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)v5, v51);
      }
LABEL_82:
      v52 = *(_QWORD *)(v5 + 40);
      if ( (_DWORD)v9 == 3 )
      {
        v53 = ValidateHmonitorNoRip(*(_QWORD *)(v52 + 256));
        v54 = *(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL);
        v55 = v146;
        if ( (v54 & 1) != 0 && (!v146 || (struct tagMONITOR *)v53 == v146) && (v54 & 0x10) != 0 && (v10 & 2) == 0 )
        {
          goto LABEL_265;
        }
        v56 = v36 | 0x8000;
        v132 = 1;
        if ( (v54 & 0x20) != 0 )
        {
          *(_DWORD *)(v34 + 16) |= 4u;
        }
        v57 = v125;
        v58 = 0;
        if ( !v125 )
        {
          xxxInitSendValidateMinMaxInfoEx((struct tagWND *)v5, (__int64)&v153, v55);
        }
      }
      else
      {
        v90 = *(_BYTE *)(v52 + 31);
        v57 = v125;
        v91 = v36 | 0x8000;
        if ( (v90 & 0x21) == 0 )
        {
          v91 = v36;
        }
        v58 = 0;
        v56 = v91;
        if ( (v90 & 1) != 0 )
        {
          v132 = 1;
        }
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x20) != 0 )
      {
        if ( !xxxSendTransformableMessageTimeout((_SLIST_HEADER **)v5, 19LL, 0LL, 0LL, 0, 0, 0LL, 1, 1) )
        {
          goto LABEL_265;
        }
        v131 = 1;
        v138 = 1;
        if ( (v56 & 0x10) == 0 )
        {
          v92 = *(_QWORD *)(v5 + 40);
          v139 = 1;
          v86 = (*(_BYTE *)(v92 + 31) & 0x40) == 0;
          v93 = v136;
          if ( v86 )
          {
            v93 = 1;
          }
          v136 = v93;
        }
        v56 |= 0x100u;
      }
      else
      {
        v131 = 3;
      }
      if ( (_DWORD)v9 == 3 )
      {
        if ( v57 )
        {
          v50 = *(_DWORD *)(BugCheckParameter3[0] + 8);
          v133 = *(__m128i *)BugCheckParameter3[0];
          v8 = v133;
          v48 = _mm_cvtsi128_si32(_mm_srli_si128(v133, 12));
          v49 = _mm_cvtsi128_si32(_mm_srli_si128(v133, 4));
          v47 = _mm_cvtsi128_si32(v133);
        }
        else
        {
          v47 = v154;
          v49 = DWORD1(v154);
          v50 = v154 + DWORD2(v153);
          v48 = DWORD1(v154) + HIDWORD(v153);
          v133.m128i_i64[0] = v154;
          v133.m128i_i32[3] = DWORD1(v154) + HIDWORD(v153);
          v133.m128i_i32[2] = v154 + DWORD2(v153);
          v8 = v133;
        }
        SetOrClrWF(1, (struct tagWND *)v5, 0xF01u, 1);
        AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)v5, v94);
      }
      else
      {
        if ( (_DWORD)v9 == 12 )
        {
          v8 = v43;
          v133 = v43;
          v95 = Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline();
          *(_DWORD *)(v5 + 380) |= 0x200000u;
          LOBYTE(v150) = 1;
          if ( v95 )
          {
            AdvancedWindowPos::MarkWindowAsArranged((AdvancedWindowPos *)v5, v96);
            if ( *(_BYTE *)(v34 + 54) )
            {
              v98 = *(_DWORD *)(v34 + 56);
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
                && WPP_GLOBAL_Control->Level >= 4u )
              {
                v58 = 1;
              }
              v99 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v58 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v100 = *(_DWORD *)(v147[0] + 24);
                v101 = W32GetUserSessionState(WPP_GLOBAL_Control, v97);
                LODWORD(v123) = v98;
                WPP_RECORDER_AND_TRACE_SF_DD(
                  WPP_GLOBAL_Control->Logger,
                  v58,
                  v99,
                  *(void **)(v101 + 70528),
                  4u,
                  4u,
                  0xCu,
                  &WPP_bd3225d05f8539ad66064093bbafd77f_Traceguids,
                  v123,
                  v100);
              }
              v102 = v147[0];
              *(_DWORD *)(v147[0] + 24) = v98;
              *(_BYTE *)(v102 + 28) = 1;
              *(_BYTE *)(v34 + 54) = 0;
            }
          }
          else
          {
            AdvancedWindowPos::MarkWindowAsArranged((AdvancedWindowPos *)v5, v96);
            *(_DWORD *)(v5 + 380) |= 0x4000000u;
          }
        }
        else
        {
          v8 = v42;
          v133 = v42;
        }
        SetOrClrWF(0, (struct tagWND *)v5, 0xF01u, 1);
        v47 = _mm_cvtsi128_si32(v8);
        v48 = _mm_cvtsi128_si32(_mm_srli_si128(v8, 12));
        v49 = _mm_cvtsi128_si32(_mm_srli_si128(v8, 4));
        v50 = _mm_cvtsi128_si32(_mm_srli_si128(v8, 8));
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x20) == 0 )
      {
        goto LABEL_217;
      }
      if ( v128 != 2 && *(_WORD *)(v34 + 52) )
      {
        v56 |= 0x80000u;
      }
      SetMinimize((struct tagWND *)v5, 0);
      v104 = *(_QWORD *)(v5 + 40);
      v135 = 23;
      if ( (*(_BYTE *)(v104 + 31) & 0xC0) != 0x40
        && (*(_BYTE *)(v104 + 31) & 0x10) != 0
        && *(_DWORD *)(*(_QWORD *)(v5 + 16) + 936LL) == 1
        && (v105 = W32GetUserSessionState(1LL, v103),
            v106 = *(_QWORD *)(*(_QWORD *)(v5 + 16) + 464LL),
            v106 != *(_QWORD *)(v105 + 20056))
        && ((v56 & 0x10) == 0 || *(_QWORD *)(v106 + 144) == v5) )
      {
        v61 = v127;
        if ( (v127 & 0x40) == 0 )
        {
          xxxSetForegroundWindowWithOptions(v5, 6LL, 4097, 0);
        }
      }
      else
      {
LABEL_217:
        v61 = v127;
      }
      v45 = 0LL;
      v36 = v56 | 0x20;
LABEL_102:
      if ( (v61 & 0x100001) == 0 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x10) != 0 )
        {
          if ( (_DWORD)v45 )
          {
            v36 |= 0x40u;
          }
          if ( !(unsigned int)IsVisible(v5)
            || (v61 & 0x10000) == 0
            || !v131
            || (v62 & 0x40) != 0 && (*(_BYTE *)(v63 + 23) & 0x10) != 0 )
          {
            goto LABEL_226;
          }
          v64 = 0LL;
          if ( v134 )
          {
            v65 = v47;
            v64 = v8;
            v66 = *(_QWORD *)(*(_QWORD *)(v5 + 104) + 40LL);
            v47 = *(_DWORD *)(v66 + 96) - v50;
            v50 = *(_DWORD *)(v66 + 96) - v65;
            v133.m128i_i32[0] = v47;
            v133.m128i_i32[2] = v50;
          }
          if ( v131 == 3 || !IsTrayWindow((_QWORD *)v5, 1) )
          {
            v68 = (struct tagRECT *)&v133;
            v67 = (struct tagWND *)v5;
          }
          else
          {
            v152 = 0LL;
            xxxSendMinRectMessages((__int64 *)v5, (__int64)&v152);
            if ( IsRectEmptyInl(&v152) )
            {
              goto LABEL_223;
            }
            v67 = (struct tagWND *)v5;
            if ( v131 != 2 )
            {
              v68 = (struct tagRECT *)&v133;
              v107 = &v152;
LABEL_222:
              xxxDrawAnimatedRects(v67, 3, v107, v68);
LABEL_223:
              if ( v134 )
              {
                v47 = _mm_cvtsi128_si32(v64);
                v48 = _mm_cvtsi128_si32(_mm_srli_si128(v64, 12));
                v49 = _mm_cvtsi128_si32(_mm_srli_si128(v64, 4));
                v50 = _mm_cvtsi128_si32(_mm_srli_si128(v64, 8));
              }
              goto LABEL_226;
            }
            v68 = &v152;
          }
          v107 = &v143;
          goto LABEL_222;
        }
        v36 |= 0x40u;
      }
LABEL_226:
      v109 = InternalBeginDeferWindowPos(1LL, v45);
      if ( v109 )
      {
        v110 = v48 - v49;
        v111 = v50 - v47;
        v112 = v145 ? HMValidateHandleNoSecure((int)v145, 1) : 0LL;
        v113 = _DeferWindowPos((__int64)v109, v5, v112, v47, v49, v111, v110, v36, 0);
        if ( v113 )
        {
          if ( v132 && IsTopLevelWindow(v5) )
          {
            v114 = *(_QWORD *)(v5 + 40);
            if ( (*(_BYTE *)(v114 + 31) & 1) != 0 )
            {
              *(_QWORD *)(*(_QWORD *)(v113 + 40) + 112LL) = 2LL;
            }
            else if ( (*(_BYTE *)(v114 + 21) & 8) != 0 )
            {
              *(_QWORD *)(*(_QWORD *)(v113 + 40) + 112LL) = 1LL;
            }
          }
          if ( (v127 & 0x80000) != 0 )
          {
            *(_DWORD *)(*(_QWORD *)(v113 + 40) + 156LL) |= 0x400u;
          }
          if ( (v127 & 0x200000) != 0 )
          {
            *(_DWORD *)(*(_QWORD *)(v113 + 40) + 156LL) |= 0x800u;
          }
          if ( v126 )
          {
            if ( v146 )
            {
              v115 = *(_QWORD *)v146;
            }
            else
            {
              v115 = 0LL;
            }
            *(_QWORD *)(*(_QWORD *)(v113 + 40) + 128LL) = v115;
            *(_DWORD *)(*(_QWORD *)(v113 + 40) + 156LL) |= 0x200u;
          }
          xxxEndDeferWindowPosEx((struct tagSMWP *)v113, 0);
        }
      }
      if ( v135 )
      {
        xxxWindowEvent(v135, (__int64 *)v5, 0, 0, 1);
      }
      if ( v138 )
      {
        xxxShowOwnedWindows(v5, 3, 0LL);
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x20) != 0
        && v128 == 6
        && *(_QWORD *)(v5 + 104) == GetDesktopWindow(v5)
        && !(unsigned int)xxxActivateOnMinimize(v116) )
      {
        xxxActivateWindowWithOptions((const struct tagWND *)v5, 2u, 49, 1, 0);
      }
      if ( v139 )
      {
        xxxSetFocus((struct tagWND *)v5);
      }
      if ( v136 )
      {
        xxxSendTransformableMessageTimeout((_SLIST_HEADER **)v5, 6LL, 1uLL, 0LL, 0, 0, 0LL, 1, 1);
      }
      if ( v140 )
      {
        xxxFlushPalette(v5, v108);
      }
      v117 = *(_QWORD *)(v5 + 40);
      if ( v129 != (*(_BYTE *)(v117 + 31) & 1) || v144 != ((*(unsigned __int8 *)(v117 + 31) >> 5) & 1) )
      {
        PostIAMShellHookMessage(0x28u, *(_QWORD *)v5);
      }
      goto LABEL_265;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v60, 2LL) + 20056)
      && *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v70, v69) + 20056) + 144LL) )
    {
      v36 |= 0x10u;
    }
    if ( (v10 & 0x40) == 0 )
    {
      v71 = CalcMinZOrder((struct tagWND *)v5);
      if ( v71 )
      {
        if ( !v145 )
        {
          v145 = *(struct tagMONITOR **)v71;
        }
      }
      else
      {
        v36 |= 4u;
      }
    }
    v128 = v9;
  }
LABEL_75:
  v45 = 1LL;
  v130 = 1;
  v46 = *(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL);
  if ( (v46 & 0x20) == 0 )
  {
    if ( (unsigned int)IsToplevelWindowDesktopComposed(v5) )
    {
      v77 = (void *)ReferenceDwmApiPort(v76, v75);
      if ( v77 )
      {
        UserSessionSwitchLeaveCrit(v76, v75);
        DwmSyncNotifyMinimizing(v77, *(_QWORD *)v5);
        EnterCrit(1LL, 0LL);
      }
    }
    v78 = *(_DWORD *)(v34 + 16);
    v131 = 2;
    if ( (v78 & 1) == 0 )
    {
      v78 &= ~0x10u;
      *(_DWORD *)(v34 + 16) = v78;
    }
    if ( (v78 & 0x10) == 0 )
    {
      ParkIcon((const struct tagWND *)v5, (LONG *)v34);
      *(_DWORD *)(v34 + 16) |= 0x10u;
    }
    if ( v125 )
    {
      v50 = *(_DWORD *)(BugCheckParameter3[0] + 8);
      v133 = *(__m128i *)BugCheckParameter3[0];
      v8 = v133;
      v48 = _mm_cvtsi128_si32(_mm_srli_si128(v133, 12));
      v49 = _mm_cvtsi128_si32(_mm_srli_si128(v133, 4));
      v47 = _mm_cvtsi128_si32(v133);
    }
    else
    {
      v47 = *(_DWORD *)v34;
      v49 = *(_DWORD *)(v34 + 4);
      v133.m128i_i32[0] = *(_DWORD *)v34;
      v133.m128i_i32[1] = v49;
      v79 = *(_QWORD *)(W32GetUserSessionState(v76, v75) + 21040);
      v50 = *(_DWORD *)v34 + *(_DWORD *)(v79 + 2124);
      v133.m128i_i32[2] = v50;
      v48 = *(_DWORD *)(v34 + 4) + *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v79, v80) + 21040) + 2128LL);
      v133.m128i_i32[3] = v48;
      v8 = v133;
    }
    xxxShowOwnedWindows(v5, 1, 0LL);
    for ( i = *(_QWORD *)(*((_QWORD *)v142 + 58) + 136LL); i; i = *(_QWORD *)(i + 104) )
    {
      if ( i == v5 )
      {
        Win32HM_LockIntoThread<0>((__int64)v142, i, v147);
        if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0xC0) == 0x40 )
        {
          Win32HM_LockIntoThread<1>((__int64)v142, *(_QWORD *)(v5 + 104), (__int64 *)BugCheckParameter3);
          xxxSetFocus(*(struct tagWND **)(v5 + 104));
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v82);
        }
        else
        {
          xxxSetFocus(0LL);
        }
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v147, v83);
        break;
      }
    }
    v84 = *(_DWORD *)(v34 + 16) & 0xFFFFFFBF | *(_BYTE *)(*(_QWORD *)(v5 + 40) + 20LL) & 0x40;
    *(_DWORD *)(v34 + 16) = v84;
    if ( !v124 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 1) != 0 )
      {
        v132 = 1;
        *(_DWORD *)(v34 + 16) = v84 & 0xFFFFFFF5 | 2;
      }
      else
      {
        *(_DWORD *)(v34 + 16) = v84 & 0xFFFFFFFD;
        if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
        {
          v87 = (struct tagWND *)IsArranged((const struct tagWND *)v5);
          *(_DWORD *)(v34 + 16) = *(_DWORD *)(v34 + 16) & 0xFFFFFFF7 | (8 * (_DWORD)v87);
          v86 = (_DWORD)v87 == 0;
        }
        else
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 233LL) & 0x10) == 0
            || (v85 = 8, (*(_DWORD *)(v5 + 380) & 0x4000000) == 0) )
          {
            v85 = 0;
          }
          *(_DWORD *)(v34 + 16) = v85 | *(_DWORD *)(v34 + 16) & 0xFFFFFFF7;
          v86 = !IsArranged((const struct tagWND *)v5);
        }
        if ( !v86 )
        {
          AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)v5, v87);
        }
      }
    }
    v88 = *(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL);
    if ( (v88 & 0x20) == 0 )
    {
      SetMinimize((struct tagWND *)v5, 1);
      SetOrClrWF(0, (struct tagWND *)v5, 0xF01u, 1);
      v89 = *(struct tagWND **)(v5 + 112);
      v135 = 22;
      if ( v89 )
      {
        do
        {
          ClrFTrueVis(v89);
          v89 = (struct tagWND *)*((_QWORD *)v89 + 11);
        }
        while ( v89 );
        v5 = *(_QWORD *)&v152.left;
      }
      v36 |= 0x8120u;
      if ( *(_QWORD *)(v5 + 104) == GetDesktopWindow(v5) )
      {
        v140 = *(_BYTE *)(*(_QWORD *)(v5 + 40) + 18LL) & 0x20;
      }
      goto LABEL_100;
    }
    if ( (v88 & 0x10) != 0 )
    {
      goto LABEL_265;
    }
    v8 = 0LL;
    v36 |= 0x17u;
    v133 = 0LL;
LABEL_99:
    v47 = _mm_cvtsi128_si32(v8);
    v48 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
    v49 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
    v50 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
LABEL_100:
    v45 = v130;
    goto LABEL_101;
  }
  if ( (v46 & 0x10) == 0 )
  {
    v47 = _mm_cvtsi128_si32((__m128i)0LL);
    v48 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
    v36 |= 0x17u;
    v49 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
    v50 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
LABEL_101:
    v61 = v127;
    goto LABEL_102;
  }
LABEL_265:
  if ( !v141 )
  {
    if ( (unsigned int)IsToplevelWindowDesktopComposed(v5) )
    {
      v120 = *(_QWORD *)v5;
      v121 = (void *)ReferenceDwmApiPort(v119, v118);
      DwmAsyncNotifyAnimationChange(v121, 1, v120);
    }
  }
  DwmNotifyMoveReason::~DwmNotifyMoveReason((DwmNotifyMoveReason *)&v149);
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v151, v122);
}
