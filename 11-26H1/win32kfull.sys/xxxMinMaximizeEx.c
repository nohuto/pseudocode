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
  __int64 v6; // rbx
  __int64 v7; // rax
  __m128i v8; // xmm6
  unsigned __int64 v9; // r12
  __int64 v10; // r13
  char v11; // cl
  ULONG_PTR v12; // rax
  char v13; // si
  char v14; // r14
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // ebx
  int v18; // edx
  int v19; // ecx
  int v20; // r8d
  int v21; // edx
  int v22; // ecx
  int v23; // ebx
  int v24; // ecx
  int v25; // r15d
  const struct tagTHREADINFO *v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rbx
  void *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 UserSessionState; // rax
  __int64 v37; // r9
  struct CHECKPOINT *Prop; // rax
  struct CHECKPOINT *v39; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v41; // r8
  __int64 v42; // r9
  int v43; // esi
  struct tagWND *v44; // rdx
  char v45; // al
  __int64 v46; // rdx
  int v47; // edx
  LONG v48; // eax
  __m128i v49; // xmm7
  __m128i v50; // xmm8
  int v51; // ebx
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rdx
  char v55; // cl
  unsigned int v56; // r15d
  int v57; // r12d
  int v58; // r13d
  int v59; // ebx
  struct tagWND *v60; // rdx
  __int64 v61; // rdx
  __int64 v62; // rax
  char v63; // dl
  struct tagMONITOR *v64; // rcx
  int v65; // esi
  char v66; // bl
  char v67; // r15
  __int64 v68; // rdx
  __int64 v69; // rcx
  int v70; // r14d
  char v71; // r10
  __int64 v72; // r11
  __m128i v73; // xmm7
  unsigned int v74; // edx
  __int64 v75; // rcx
  struct tagWND *v76; // rcx
  struct tagRECT *v77; // r9
  __int64 v78; // rdx
  __int64 v79; // rcx
  struct tagWND *v80; // rax
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // r9
  int v85; // eax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // r8
  __int64 v89; // r9
  void *v90; // rbx
  int v91; // eax
  __int64 v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // r8
  __int64 v95; // r9
  __int64 i; // rdx
  __int64 v97; // rdx
  __int64 v98; // rdx
  unsigned int v99; // edx
  int v100; // ecx
  bool v101; // zf
  struct tagWND *v102; // rdx
  char v103; // cl
  struct tagWND *v104; // r14
  char v105; // dl
  int v106; // ecx
  __int64 v107; // rax
  int v108; // eax
  struct tagWND *v109; // rdx
  int v110; // eax
  struct tagWND *v111; // rdx
  __int64 v112; // rdx
  __int64 v113; // r8
  __int64 v114; // r9
  int v115; // r13d
  char v116; // r12
  int v117; // ebx
  __int64 v118; // rax
  ULONG_PTR v119; // rax
  __int64 v120; // rdx
  __int64 v121; // rax
  __int64 v122; // rax
  __int64 v123; // rdx
  struct tagRECT *v124; // r8
  __int64 v125; // rdx
  __int64 v126; // r8
  __int64 v127; // r9
  _OWORD *v128; // r14
  int v129; // r12d
  int v130; // ebx
  __int64 v131; // rax
  __int64 v132; // rcx
  __int64 v133; // rcx
  struct tagWND *v134; // rcx
  __int64 v135; // rax
  __int64 v136; // rdx
  __int64 v137; // rcx
  __int64 v138; // rbx
  void *v139; // rax
  __int64 v140; // rdx
  __int64 v141; // [rsp+48h] [rbp-C0h]
  char v142; // [rsp+58h] [rbp-B0h]
  char v143; // [rsp+59h] [rbp-AFh]
  char v144; // [rsp+5Ah] [rbp-AEh]
  int v145; // [rsp+68h] [rbp-A0h]
  int v146; // [rsp+6Ch] [rbp-9Ch]
  char v147; // [rsp+70h] [rbp-98h]
  unsigned int v148; // [rsp+74h] [rbp-94h]
  int v149; // [rsp+78h] [rbp-90h]
  int v150; // [rsp+7Ch] [rbp-8Ch]
  __m128i v151; // [rsp+88h] [rbp-80h] BYREF
  int v152; // [rsp+98h] [rbp-70h]
  unsigned int v153; // [rsp+9Ch] [rbp-6Ch]
  int v154; // [rsp+A0h] [rbp-68h]
  unsigned int v155; // [rsp+A4h] [rbp-64h]
  int v156; // [rsp+A8h] [rbp-60h]
  int v157; // [rsp+ACh] [rbp-5Ch]
  int v158; // [rsp+B0h] [rbp-58h]
  int v159; // [rsp+B4h] [rbp-54h]
  struct tagTHREADINFO *v160; // [rsp+B8h] [rbp-50h]
  struct tagRECT v161; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v162; // [rsp+D0h] [rbp-38h]
  struct tagMONITOR *v163; // [rsp+D8h] [rbp-30h]
  struct tagMONITOR *v164; // [rsp+E0h] [rbp-28h]
  ULONG_PTR v165[2]; // [rsp+E8h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v167; // [rsp+108h] [rbp+0h] BYREF
  __int16 v168; // [rsp+110h] [rbp+8h]
  _BYTE v169[40]; // [rsp+118h] [rbp+10h] BYREF
  struct tagRECT v170; // [rsp+140h] [rbp+38h] BYREF
  __int128 v171; // [rsp+150h] [rbp+48h] BYREF
  __int128 v172; // [rsp+160h] [rbp+58h]
  __int64 v173; // [rsp+170h] [rbp+68h]

  v4 = *a4;
  v173 = 0LL;
  v5 = a1;
  v160 = *(struct tagTHREADINFO **)(a1 + 104);
  v6 = (__int64)a4;
  v7 = *(_QWORD *)(a1 + 40);
  v8 = 0LL;
  v9 = a2;
  *(_QWORD *)&v170.left = a1;
  v10 = a3;
  v171 = 0LL;
  v165[0] = (ULONG_PTR)a4;
  v172 = 0LL;
  LODWORD(v7) = *(unsigned __int8 *)(v7 + 31);
  v145 = a3;
  v11 = v7 & 1;
  v146 = a2;
  v162 = ((unsigned int)v7 >> 5) & 1;
  v163 = a4[2];
  v12 = (ULONG_PTR)a4[1];
  v151 = 0LL;
  v148 = 0;
  v157 = 0;
  v156 = 0;
  v154 = 0;
  v150 = 0;
  v149 = 0;
  v158 = 0;
  v153 = 0;
  v152 = 0;
  v159 = 1;
  v147 = v11;
  v164 = v4;
  BugCheckParameter3[0] = v12;
  v161 = 0LL;
  if ( v12 && (a3 & 8) != 0 )
  {
    v13 = 1;
    v142 = 1;
  }
  else
  {
    v142 = 0;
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
  v143 = v14;
  if ( !v4 || (v144 = 1, a2 != 9) )
  {
    v144 = 0;
  }
  LOBYTE(v155) = 0;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    v17 = (unsigned int)v10 >> 23;
    LOBYTE(v17) = (v10 & 0x800000) != 0;
    v155 = v17;
    v6 = v165[0];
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
  if ( v144 && (v10 & 0x80) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1583);
  }
  if ( (v10 & 0x20000) != 0 )
  {
    PostEventMessageEx(
      *(struct tagTHREADINFO **)(v5 + 16),
      *(struct tagQ **)(*(_QWORD *)(v5 + 16) + 464LL),
      23LL,
      (struct tagWND *)v5,
      0,
      v9,
      v10 & 0xFFFFFFFFFFFDFFFFuLL,
      0LL);
    return;
  }
  if ( (v10 & 0x40000) == 0 && (*(_DWORD *)(v5 + 384) & 0x10) != 0 )
  {
    WindowActions::xxxInterceptMinMaximize((_QWORD *)v5, v9, v10, v6);
    return;
  }
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v169, (struct tagWND *)v5, v15, v16);
  v167 = v5;
  v168 = 0;
  v18 = ((v10 & 0x20) << 15) | 0x10;
  if ( (v10 & 0x10) == 0 )
  {
    v18 = (v10 & 0x20) << 15;
  }
  v19 = v18 | 4;
  if ( (v10 & 0x40) == 0 )
  {
    v19 = v18;
  }
  v20 = v19 | 0x80000;
  if ( (v10 & 0x80) == 0 )
  {
    v20 = v19;
  }
  v21 = v20 | 0x400000;
  if ( (v10 & 0x100) == 0 )
  {
    v21 = v20;
  }
  v22 = v21 | 0x800000;
  if ( (v10 & 0x200) == 0 )
  {
    v22 = v21;
  }
  v23 = v22 | 0x1000000;
  if ( (v10 & 0x40000) == 0 )
  {
    v23 = v22;
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline()
    && (v10 & 0x400) != 0 )
  {
    v23 |= 0x200000u;
  }
  v24 = v23 | 0x80;
  if ( (v10 & 0x100000) == 0 )
  {
    v24 = v23;
  }
  v25 = v24 | 0x200;
  if ( (v10 & 0x400000) == 0 )
  {
    v25 = v24;
  }
  v26 = PtiCurrent();
  if ( (unsigned int)IsThreadDesktopComposed(v26) )
  {
    v27 = v10;
    LODWORD(v10) = v10 & 0xFFFEFFFF;
    v145 = v10;
    v159 = v27 & 0x10000;
    if ( (v27 & 0x10000) == 0 )
    {
      if ( (unsigned int)IsToplevelWindowDesktopComposed(v5) )
      {
        v30 = *(_QWORD *)v5;
        v31 = (void *)ReferenceDwmApiPort(v29, v28);
        DwmAsyncNotifyAnimationChange(v31, 0, v30);
      }
    }
  }
  GetRect((const struct tagWND *)v5, (__int64)&v161, 66);
  if ( (v10 & 4) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v33, v32, v34, v35);
    Prop = (struct CHECKPOINT *)GetProp(v5, *(unsigned __int16 *)(UserSessionState + 42518), 1LL, v37);
  }
  else
  {
    Prop = CHECKPOINT::Restore((struct tagWND *)v5, &v161);
  }
  v39 = Prop;
  if ( !Prop )
  {
    goto LABEL_266;
  }
  IsEnabledDeviceUsageNoInline = Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline();
  v43 = v25;
  LOBYTE(v44) = *(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x20;
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( !(_BYTE)v44 )
    {
      goto LABEL_64;
    }
    LOBYTE(v44) = v142;
    v45 = CRecalcProp::s_xxxOnWindowRestoreFromMinimized((struct tagWND *)v5, (__int64)v44, v41, v42);
  }
  else
  {
    if ( !(_BYTE)v44 )
    {
      goto LABEL_64;
    }
    LOBYTE(v44) = v142;
    v45 = CRecalcProp::s_xxxOnWindowRestoreFromMinimizedOld(
            (struct tagWND *)v5,
            (__int64)v44,
            (bool *)(v165[0] + 28),
            (unsigned int *)(v165[0] + 24),
            (struct tagRECT *)(v165[0] + 32));
  }
  if ( v45 )
  {
    v43 = v25 | 0x80000;
  }
LABEL_64:
  WindowMargins::OnBecomingMinMaximized((WindowMargins *)v5, v44);
  v46 = *((_QWORD *)v160 + 5);
  if ( (*(_BYTE *)(v46 + 26) & 0x40) != 0 && (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x40) == 0 )
  {
    v47 = *(_DWORD *)(v46 + 96);
    v48 = v47 - v161.right;
    v161.right = v47 - v161.left;
    v161.left = v48;
    v152 = 1;
  }
  if ( v142 )
  {
    v49 = *(__m128i *)BugCheckParameter3[0];
    *((_DWORD *)v39 + 4) &= 0xFFFFFFF1;
  }
  else
  {
    v49 = *(__m128i *)((char *)v39 + 20);
  }
  v50 = *(__m128i *)((char *)v39 + 36);
  v51 = *((_DWORD *)PtiCurrent() + 178);
  if ( ((*(_BYTE *)(**((_QWORD **)PtiCurrent() + 62) + 16LL) | (unsigned __int8)v51) & 0x40) != 0
    && (unsigned int)xxxCallHook(1LL, *(_QWORD *)v5, v9, 5LL) )
  {
    goto LABEL_266;
  }
  if ( (_DWORD)v9 == 204 )
  {
    v43 |= 0x14u;
    if ( (*((_DWORD *)v39 + 4) & 4) != 0 )
    {
      v146 = 2;
      v160 = PtiCurrent();
      goto LABEL_75;
    }
    LODWORD(v9) = 1;
    v146 = 1;
    PtiCurrent();
    goto LABEL_79;
  }
  v160 = PtiCurrent();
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
      if ( *(_QWORD *)(W32GetUserSessionState(v69, v68, v52, v53) + 20056)
        && *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v82, v81, v83, v84) + 20056) + 144LL) )
      {
        v43 |= 0x10u;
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
      v146 = 1;
      if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x20) != 0 )
      {
        v85 = *((_DWORD *)v39 + 4);
        if ( (v85 & 2) != 0 )
        {
          LODWORD(v9) = 3;
LABEL_133:
          v146 = v9;
          goto LABEL_82;
        }
        if ( (v85 & 8) != 0 )
        {
          LODWORD(v9) = 12;
          goto LABEL_133;
        }
      }
LABEL_79:
      if ( IsArranged((const struct tagWND *)v5) && !(_BYTE)v155 )
      {
        AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)v5, v60);
      }
LABEL_82:
      v61 = *(_QWORD *)(v5 + 40);
      if ( (_DWORD)v9 == 3 )
      {
        v62 = ValidateHmonitorNoRip(*(_QWORD *)(v61 + 256));
        v63 = *(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL);
        v64 = v164;
        if ( (v63 & 1) != 0 && (!v164 || (struct tagMONITOR *)v62 == v164) && (v63 & 0x10) != 0 && (v10 & 2) == 0 )
        {
          goto LABEL_266;
        }
        v65 = v43 | 0x8000;
        v150 = 1;
        if ( (v63 & 0x20) != 0 )
        {
          *((_DWORD *)v39 + 4) |= 4u;
        }
        v66 = v143;
        v67 = 0;
        if ( !v143 )
        {
          xxxInitSendValidateMinMaxInfoEx((struct tagWND *)v5, (__int64)&v171, v64);
        }
      }
      else
      {
        v105 = *(_BYTE *)(v61 + 31);
        v66 = v143;
        v106 = v43 | 0x8000;
        if ( (v105 & 0x21) == 0 )
        {
          v106 = v43;
        }
        v67 = 0;
        v65 = v106;
        if ( (v105 & 1) != 0 )
        {
          v150 = 1;
        }
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x20) != 0 )
      {
        if ( !xxxSendTransformableMessageTimeout((struct tagWND *)v5, 0x13u, 0, 0, 0LL, 1, 1) )
        {
          goto LABEL_266;
        }
        v149 = 1;
        v156 = 1;
        if ( (v65 & 0x10) == 0 )
        {
          v107 = *(_QWORD *)(v5 + 40);
          v157 = 1;
          v101 = (*(_BYTE *)(v107 + 31) & 0x40) == 0;
          v108 = v154;
          if ( v101 )
          {
            v108 = 1;
          }
          v154 = v108;
        }
        v65 |= 0x100u;
      }
      else
      {
        v149 = 3;
      }
      if ( (_DWORD)v9 == 3 )
      {
        if ( v66 )
        {
          v59 = *(_DWORD *)(BugCheckParameter3[0] + 8);
          v151 = *(__m128i *)BugCheckParameter3[0];
          v8 = v151;
          v57 = _mm_cvtsi128_si32(_mm_srli_si128(v151, 12));
          v58 = _mm_cvtsi128_si32(_mm_srli_si128(v151, 4));
          v56 = _mm_cvtsi128_si32(v151);
        }
        else
        {
          v56 = v172;
          v58 = DWORD1(v172);
          v59 = v172 + DWORD2(v171);
          v57 = DWORD1(v172) + HIDWORD(v171);
          v151.m128i_i64[0] = v172;
          v151.m128i_i32[3] = DWORD1(v172) + HIDWORD(v171);
          v151.m128i_i32[2] = v172 + DWORD2(v171);
          v8 = v151;
        }
        SetOrClrWF(1, (struct tagWND *)v5, 0xF01u, 1);
        AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)v5, v109);
      }
      else
      {
        if ( (_DWORD)v9 == 12 )
        {
          v8 = v50;
          v151 = v50;
          v110 = Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline();
          *(_DWORD *)(v5 + 380) |= 0x200000u;
          LOBYTE(v168) = 1;
          if ( v110 )
          {
            AdvancedWindowPos::MarkWindowAsArranged((AdvancedWindowPos *)v5, v111);
            if ( *((_BYTE *)v39 + 54) )
            {
              v115 = *((_DWORD *)v39 + 14);
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
                && WPP_GLOBAL_Control->Level >= 4u )
              {
                v67 = 1;
              }
              v116 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v67 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v117 = *(_DWORD *)(v165[0] + 24);
                v118 = W32GetUserSessionState(WPP_GLOBAL_Control, v112, v113, v114);
                LODWORD(v141) = v115;
                WPP_RECORDER_AND_TRACE_SF_DD(
                  WPP_GLOBAL_Control->Logger,
                  v67,
                  v116,
                  *(void **)(v118 + 70528),
                  4u,
                  4u,
                  0xCu,
                  &WPP_bd3225d05f8539ad66064093bbafd77f_Traceguids,
                  v141,
                  v117);
              }
              v119 = v165[0];
              *(_DWORD *)(v165[0] + 24) = v115;
              *(_BYTE *)(v119 + 28) = 1;
              *((_BYTE *)v39 + 54) = 0;
            }
          }
          else
          {
            AdvancedWindowPos::MarkWindowAsArranged((AdvancedWindowPos *)v5, v111);
            *(_DWORD *)(v5 + 380) |= 0x4000000u;
          }
        }
        else
        {
          v8 = v49;
          v151 = v49;
        }
        SetOrClrWF(0, (struct tagWND *)v5, 0xF01u, 1);
        v56 = _mm_cvtsi128_si32(v8);
        v57 = _mm_cvtsi128_si32(_mm_srli_si128(v8, 12));
        v58 = _mm_cvtsi128_si32(_mm_srli_si128(v8, 4));
        v59 = _mm_cvtsi128_si32(_mm_srli_si128(v8, 8));
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x20) == 0 )
      {
        goto LABEL_218;
      }
      if ( v146 != 2 && *((_WORD *)v39 + 26) )
      {
        v65 |= 0x80000u;
      }
      SetMinimize((struct tagWND *)v5, 0);
      v121 = *(_QWORD *)(v5 + 40);
      v153 = 23;
      if ( (*(_BYTE *)(v121 + 31) & 0xC0) != 0x40
        && (*(_BYTE *)(v121 + 31) & 0x10) != 0
        && *(_DWORD *)(*(_QWORD *)(v5 + 16) + 936LL) == 1
        && (v122 = W32GetUserSessionState(1LL, v120, v52, v53),
            v123 = *(_QWORD *)(*(_QWORD *)(v5 + 16) + 464LL),
            v123 != *(_QWORD *)(v122 + 20056))
        && ((v65 & 0x10) == 0 || *(_QWORD *)(v123 + 144) == v5) )
      {
        v70 = v145;
        if ( (v145 & 0x40) == 0 )
        {
          xxxSetForegroundWindowWithOptions(v5, 6LL, 4097LL);
        }
      }
      else
      {
LABEL_218:
        v70 = v145;
      }
      v54 = 0LL;
      v43 = v65 | 0x20;
LABEL_102:
      if ( (v70 & 0x100001) == 0 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x10) != 0 )
        {
          if ( (_DWORD)v54 )
          {
            v43 |= 0x40u;
          }
          if ( !(unsigned int)IsVisible(v5)
            || (v70 & 0x10000) == 0
            || !v149
            || (v71 & 0x40) != 0 && (*(_BYTE *)(v72 + 23) & 0x10) != 0 )
          {
            goto LABEL_227;
          }
          v73 = 0LL;
          if ( v152 )
          {
            v74 = v56;
            v73 = v8;
            v75 = *(_QWORD *)(*(_QWORD *)(v5 + 104) + 40LL);
            v56 = *(_DWORD *)(v75 + 96) - v59;
            v59 = *(_DWORD *)(v75 + 96) - v74;
            v151.m128i_i32[0] = v56;
            v151.m128i_i32[2] = v59;
          }
          if ( v149 == 3 || !IsTrayWindow((_QWORD *)v5, 1) )
          {
            v77 = (struct tagRECT *)&v151;
            v76 = (struct tagWND *)v5;
          }
          else
          {
            v170 = 0LL;
            xxxSendMinRectMessages((__int64 *)v5, (__int64)&v170);
            if ( IsRectEmptyInl(&v170) )
            {
              goto LABEL_224;
            }
            v76 = (struct tagWND *)v5;
            if ( v149 != 2 )
            {
              v77 = (struct tagRECT *)&v151;
              v124 = &v170;
LABEL_223:
              xxxDrawAnimatedRects(v76, 3, v124, v77);
LABEL_224:
              if ( v152 )
              {
                v56 = _mm_cvtsi128_si32(v73);
                v57 = _mm_cvtsi128_si32(_mm_srli_si128(v73, 12));
                v58 = _mm_cvtsi128_si32(_mm_srli_si128(v73, 4));
                v59 = _mm_cvtsi128_si32(_mm_srli_si128(v73, 8));
              }
              goto LABEL_227;
            }
            v77 = &v170;
          }
          v124 = &v161;
          goto LABEL_223;
        }
        v43 |= 0x40u;
      }
LABEL_227:
      v128 = InternalBeginDeferWindowPos(1LL, v54, v52, v53);
      if ( v128 )
      {
        v129 = v57 - v58;
        v130 = v59 - v56;
        v131 = v163 ? HMValidateHandleNoSecure((int)v163, 1) : 0LL;
        v127 = _DeferWindowPos((__int64)v128, v5, v131, v56, v58, v130, v129, v43, 0);
        if ( v127 )
        {
          if ( v150 && IsTopLevelWindow(v5) )
          {
            v132 = *(_QWORD *)(v5 + 40);
            if ( (*(_BYTE *)(v132 + 31) & 1) != 0 )
            {
              *(_QWORD *)(*(_QWORD *)(v127 + 40) + 112LL) = 2LL;
            }
            else if ( (*(_BYTE *)(v132 + 21) & 8) != 0 )
            {
              *(_QWORD *)(*(_QWORD *)(v127 + 40) + 112LL) = 1LL;
            }
          }
          if ( (v145 & 0x80000) != 0 )
          {
            *(_DWORD *)(*(_QWORD *)(v127 + 40) + 156LL) |= 0x400u;
          }
          if ( (v145 & 0x200000) != 0 )
          {
            *(_DWORD *)(*(_QWORD *)(v127 + 40) + 156LL) |= 0x800u;
          }
          if ( v144 )
          {
            if ( v164 )
            {
              v133 = *(_QWORD *)v164;
            }
            else
            {
              v133 = 0LL;
            }
            *(_QWORD *)(*(_QWORD *)(v127 + 40) + 128LL) = v133;
            *(_DWORD *)(*(_QWORD *)(v127 + 40) + 156LL) |= 0x200u;
          }
          xxxEndDeferWindowPosEx((struct tagSMWP *)v127);
        }
      }
      if ( v153 )
      {
        xxxWindowEvent(v153, (__int64 *)v5, 0, 0, 1);
      }
      if ( v156 )
      {
        xxxShowOwnedWindows(v5, 3, 0LL);
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x20) != 0
        && v146 == 6
        && *(_QWORD *)(v5 + 104) == GetDesktopWindow(v5)
        && !(unsigned int)xxxActivateOnMinimize(v134) )
      {
        xxxActivateWindowWithOptions(v5, 2LL, 49LL, 1LL, 0);
      }
      if ( v157 )
      {
        xxxSetFocus((struct tagWND *)v5);
      }
      if ( v154 )
      {
        xxxSendTransformableMessageTimeout((struct tagWND *)v5, 6u, 0, 0, 0LL, 1, 1);
      }
      if ( v158 )
      {
        xxxFlushPalette(v5, v125, v126, v127);
      }
      v135 = *(_QWORD *)(v5 + 40);
      if ( v147 != (*(_BYTE *)(v135 + 31) & 1) || v162 != ((*(unsigned __int8 *)(v135 + 31) >> 5) & 1) )
      {
        PostIAMShellHookMessage(0x28u, *(_QWORD *)v5);
      }
      goto LABEL_266;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v69, 2LL, v52, v53) + 20056)
      && *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v79, v78, v52, v53) + 20056) + 144LL) )
    {
      v43 |= 0x10u;
    }
    if ( (v10 & 0x40) == 0 )
    {
      v80 = CalcMinZOrder((struct tagWND *)v5);
      if ( v80 )
      {
        if ( !v163 )
        {
          v163 = *(struct tagMONITOR **)v80;
        }
      }
      else
      {
        v43 |= 4u;
      }
    }
    v146 = v9;
  }
LABEL_75:
  v54 = 1LL;
  v148 = 1;
  v55 = *(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL);
  if ( (v55 & 0x20) == 0 )
  {
    if ( (unsigned int)IsToplevelWindowDesktopComposed(v5) )
    {
      v90 = (void *)ReferenceDwmApiPort(v87, v86);
      if ( v90 )
      {
        UserSessionSwitchLeaveCrit();
        DwmSyncNotifyMinimizing(v90, *(_QWORD *)v5);
        EnterCrit(1LL, 0LL);
      }
    }
    v91 = *((_DWORD *)v39 + 4);
    v149 = 2;
    if ( (v91 & 1) == 0 )
    {
      v91 &= ~0x10u;
      *((_DWORD *)v39 + 4) = v91;
    }
    if ( (v91 & 0x10) == 0 )
    {
      ParkIcon((const struct tagWND *)v5, (LONG *)v39, v88, v89);
      *((_DWORD *)v39 + 4) |= 0x10u;
    }
    if ( v143 )
    {
      v59 = *(_DWORD *)(BugCheckParameter3[0] + 8);
      v151 = *(__m128i *)BugCheckParameter3[0];
      v8 = v151;
      v57 = _mm_cvtsi128_si32(_mm_srli_si128(v151, 12));
      v58 = _mm_cvtsi128_si32(_mm_srli_si128(v151, 4));
      v56 = _mm_cvtsi128_si32(v151);
    }
    else
    {
      v56 = *(_DWORD *)v39;
      v58 = *((_DWORD *)v39 + 1);
      v151.m128i_i32[0] = *(_DWORD *)v39;
      v151.m128i_i32[1] = v58;
      v92 = *(_QWORD *)(W32GetUserSessionState(v87, v86, v88, v89) + 21040);
      v59 = *(_DWORD *)v39 + *(_DWORD *)(v92 + 2124);
      v151.m128i_i32[2] = v59;
      v57 = *((_DWORD *)v39 + 1) + *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v92, v93, v94, v95) + 21040) + 2128LL);
      v151.m128i_i32[3] = v57;
      v8 = v151;
    }
    xxxShowOwnedWindows(v5, 1, 0LL);
    for ( i = *(_QWORD *)(*((_QWORD *)v160 + 58) + 136LL); i; i = *(_QWORD *)(i + 104) )
    {
      if ( i == v5 )
      {
        Win32HM_LockIntoThread<0>((__int64)v160, i, v165);
        if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0xC0) == 0x40 )
        {
          Win32HM_LockIntoThread<1>((__int64)v160, *(_QWORD *)(v5 + 104), (__int64 *)BugCheckParameter3);
          xxxSetFocus(*(struct tagWND **)(v5 + 104));
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v97);
        }
        else
        {
          xxxSetFocus(0LL);
        }
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v165, v98);
        break;
      }
    }
    v99 = *((_DWORD *)v39 + 4) & 0xFFFFFFBF | *(_BYTE *)(*(_QWORD *)(v5 + 40) + 20LL) & 0x40;
    *((_DWORD *)v39 + 4) = v99;
    v52 = 1LL;
    if ( !v142 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 1) != 0 )
      {
        v150 = 1;
        *((_DWORD *)v39 + 4) = v99 & 0xFFFFFFF5 | 2;
      }
      else
      {
        *((_DWORD *)v39 + 4) = v99 & 0xFFFFFFFD;
        if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
        {
          v102 = (struct tagWND *)IsArranged((const struct tagWND *)v5);
          *((_DWORD *)v39 + 4) = *((_DWORD *)v39 + 4) & 0xFFFFFFF7 | (8 * (_DWORD)v102);
          v101 = (_DWORD)v102 == 0;
        }
        else
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 233LL) & 0x10) == 0
            || (v100 = 8, (*(_DWORD *)(v5 + 380) & 0x4000000) == 0) )
          {
            v100 = 0;
          }
          *((_DWORD *)v39 + 4) = v100 | *((_DWORD *)v39 + 4) & 0xFFFFFFF7;
          v101 = !IsArranged((const struct tagWND *)v5);
        }
        if ( !v101 )
        {
          AdvancedWindowPos::MarkWindowAsNotArranged((AdvancedWindowPos *)v5, v102);
        }
        v52 = 1LL;
      }
    }
    v103 = *(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL);
    if ( (v103 & 0x20) == 0 )
    {
      SetMinimize((struct tagWND *)v5, 1);
      SetOrClrWF(0, (struct tagWND *)v5, 0xF01u, 1);
      v104 = *(struct tagWND **)(v5 + 112);
      v153 = 22;
      if ( v104 )
      {
        do
        {
          ClrFTrueVis(v104);
          v104 = (struct tagWND *)*((_QWORD *)v104 + 11);
        }
        while ( v104 );
        v5 = *(_QWORD *)&v170.left;
      }
      v43 |= 0x8120u;
      if ( *(_QWORD *)(v5 + 104) == GetDesktopWindow(v5) )
      {
        v158 = *(_BYTE *)(*(_QWORD *)(v5 + 40) + 18LL) & 0x20;
      }
      goto LABEL_100;
    }
    if ( (v103 & 0x10) != 0 )
    {
      goto LABEL_266;
    }
    v8 = 0LL;
    v43 |= 0x17u;
    v151 = 0LL;
LABEL_99:
    v56 = _mm_cvtsi128_si32(v8);
    v57 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
    v58 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
    v59 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
LABEL_100:
    v54 = v148;
    goto LABEL_101;
  }
  if ( (v55 & 0x10) == 0 )
  {
    v56 = _mm_cvtsi128_si32((__m128i)0LL);
    v57 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
    v43 |= 0x17u;
    v58 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
    v59 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
LABEL_101:
    v70 = v145;
    goto LABEL_102;
  }
LABEL_266:
  if ( !v159 )
  {
    if ( (unsigned int)IsToplevelWindowDesktopComposed(v5) )
    {
      v138 = *(_QWORD *)v5;
      v139 = (void *)ReferenceDwmApiPort(v137, v136);
      DwmAsyncNotifyAnimationChange(v139, 1, v138);
    }
  }
  DwmNotifyMoveReason::~DwmNotifyMoveReason((DwmNotifyMoveReason *)&v167);
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v169, v140);
}
