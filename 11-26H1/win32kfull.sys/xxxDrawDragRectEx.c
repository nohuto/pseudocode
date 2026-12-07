/*
 * XREFs of ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 * Callers:
 *     ?xxxDrawDragRect@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?DoesQualifyForResizeOptimization@@YAHPEAUMOVESIZEDATA@@@Z
 *     ?DoesRequireResizeLayoutSynchronization@@YAHPEAUtagWND@@@Z
 *     ?GetResizeLayoutSynchronizationType@@YA?AW4_LAYOUT_SYNCHRONIZATION_TYPE@@PEAUtagWND@@@Z
 *     ?ManualLock@Win32RawLockedW32Thread@@QEAAXPEAU_W32THREAD@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 *     ?xxxDetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 *     ?xxxMoveSizeSetWindowPos@@YAXPEAUMOVESIZEDATA@@AEBUtagRECT@@@Z
 *     ?xxxMoveSizeSetWindowPosOld@@YAXPEAUMOVESIZEDATA@@UtagRECT@@@Z
 *     ?xxxMS_FlushWigglies@@YAXXZ
 *     ?xxxUpdateThreadsWindows@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAUHRGN__@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 *     _ScreenToClient
 *     _SetSystemTimer
 *     bMoveDevDragRect
 *     bMoveDevPreviewRect
 *     bSetDevDragRect
 *     bSetDevPreviewRect
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     FindTimer
 *     GetPhysicalScreenRect
 *     GreWindowResizeComplete
 *     GreWindowResizeStarted
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_sdddddd
 */

void __fastcall xxxDrawDragRectEx(struct MOVESIZEDATA *this, struct tagRECT *a2, int a3, struct tagRECT *a4)
{
  struct tagRECT *v4; // rsi
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // r13d
  unsigned int v11; // r12d
  __int64 v12; // r8
  struct tagRECT *v13; // rbx
  BOOL v14; // edi
  char v15; // al
  __int64 UserSessionState; // rax
  const char *v17; // rcx
  int v18; // eax
  struct tagRECT v19; // xmm0
  __int64 v20; // rcx
  int v21; // eax
  __int64 *v22; // rdi
  ULONG_PTR v23; // r13
  __int64 v24; // r11
  __m128i v25; // xmm6
  __int64 v26; // r10
  __int64 v27; // r10
  __int64 v28; // r10
  __int64 v29; // r10
  int left; // ebx
  LONG right; // r12d
  __int64 RectRgnIndirect; // rax
  HRGN v33; // rsi
  __int64 v34; // r8
  _DWORD *v35; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  struct tagWND *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  int ResizeLayoutSynchronizationType; // r12d
  Gre::Base *v42; // rbx
  __int64 v43; // rax
  int v44; // eax
  int v45; // r12d
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rdx
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // r9
  __int64 v52; // rax
  __int64 v53; // r15
  __int64 v54; // r8
  struct tagTHREADINFO **v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r9
  Gre::Base *v61; // rbx
  __int64 v62; // rax
  bool v63; // zf
  __int64 v64; // rdx
  struct _RECTL v65; // xmm0
  struct tagTHREADINFO **v66; // rax
  __int64 **v67; // rsi
  struct tagRECT *v68; // rdx
  struct tagRECT v69; // xmm0
  __int64 v70; // rax
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // r9
  __int64 v75; // rax
  char v76; // bl
  __int64 v77; // rbx
  __int64 v78; // rdi
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r9
  __int64 v83; // rax
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // r9
  int v88; // ebx
  __int64 v89; // rax
  __int64 v90; // rax
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 v94; // r9
  __int64 v95; // rbx
  __int64 v96; // rdi
  __int64 v97; // rax
  int v98; // r8d
  struct tagRECT *v99; // rdx
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // r8
  __int64 v103; // r9
  __int64 v104; // rax
  __int64 v105; // rdx
  __int64 v106; // r8
  __int64 v107; // r9
  int v108; // edi
  int v109; // esi
  char v110; // bl
  char v111; // r14
  __int64 v112; // rax
  __int64 v113; // [rsp+48h] [rbp-C0h]
  __int64 v114; // [rsp+50h] [rbp-B8h]
  char v115; // [rsp+88h] [rbp-80h]
  char v116; // [rsp+89h] [rbp-7Fh]
  int v117; // [rsp+8Ch] [rbp-7Ch] BYREF
  BOOL v118; // [rsp+90h] [rbp-78h]
  int v119; // [rsp+94h] [rbp-74h]
  int v120; // [rsp+98h] [rbp-70h]
  struct tagRECT *v121; // [rsp+A0h] [rbp-68h] BYREF
  struct _RECTL v122; // [rsp+A8h] [rbp-60h] BYREF
  struct tagTHREADINFO *v123; // [rsp+B8h] [rbp-50h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+C0h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v126; // [rsp+E8h] [rbp-20h]
  struct tagRECT v127; // [rsp+F8h] [rbp-10h] BYREF
  struct tagRECT v128; // [rsp+108h] [rbp+0h] BYREF

  v4 = a4;
  v121 = a4;
  if ( !*((_QWORD *)PtiCurrent() + 61)
    || (v117 = 5, (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) == 0) )
  {
    v117 = 4;
  }
  v10 = a3;
  v11 = a3 & 0xFFFFFFF;
  if ( (*((_DWORD *)this + 50) & 0x10) == 0 && (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 27LL) & 8) == 0 )
  {
    if ( a2 )
    {
      *v4 = *a2;
    }
    return;
  }
  v12 = 0LL;
  if ( !a2 || *((_QWORD *)this + 3) != *(_QWORD *)&a2->left || *((_QWORD *)this + 4) != *(_QWORD *)&a2->right )
  {
    v118 = 0;
    v13 = a2;
    v14 = 0;
    if ( !a2 )
    {
      v13 = v4;
    }
    *(_QWORD *)&v122.left = v13;
    v128 = *v13;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (LOBYTE(v8) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v8) = 0;
    }
    v116 = v8;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v15 = 0;
    }
    v115 = v15;
    if ( (_BYTE)v8 || v15 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8, 0LL, v9);
      v17 = "Preview";
      if ( v10 >= 0 )
      {
        v17 = "Drag";
      }
      WPP_RECORDER_AND_TRACE_SF_sdddddd(
        WPP_GLOBAL_Control->Logger,
        v116,
        v115,
        *(void **)(UserSessionState + 70528),
        5u,
        1u,
        0x10u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v17,
        v128.left,
        v128.top,
        v128.right,
        v128.bottom,
        v128.right - v128.left,
        v128.bottom - v128.top);
      v13 = *(struct tagRECT **)&v122.left;
      v4 = v121;
      v14 = v118;
    }
    if ( v10 >= 0 && v11 == 3 )
    {
      v18 = xxxDetectNewMonitor(this, &v128, v12, v9);
      v12 = 0LL;
      if ( v18 )
      {
        v19 = v128;
        v20 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
        v21 = *(_DWORD *)(v20 + 288) & 0xF;
        *v4 = v128;
        v14 = v21 != 2;
        v118 = v14;
        if ( a2 )
        {
          *a2 = v19;
        }
        if ( v21 != 2 )
        {
          xxxMS_FlushWigglies(v20, v8, 0LL, v9);
          GenerateMouseMove(0LL);
          v118 = v14;
        }
      }
    }
    if ( (*((_DWORD *)this + 50) & 0x20) != 0 && v11 >= 2 )
    {
      v22 = (__int64 *)((char *)this + 16);
      v23 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
      v123 = PtiCurrent();
      v126 = -1LL;
      BugCheckParameter3[2] = 0LL;
      v122.left = 0;
      v119 = 0;
      v120 = 0;
      v117 = 0;
      *(_OWORD *)BugCheckParameter2 = 0LL;
      if ( (struct tagTHREADINFO *)v23 != v123 )
      {
        Win32RawLockedW32Thread::ManualLock(BugCheckParameter2, v23);
      }
      _InterlockedOr((volatile signed __int32 *)(v23 + 520), 0x8000u);
      if ( a2 )
      {
        *v4 = *a2;
      }
      v24 = *v22;
      v25 = *(__m128i *)v4;
      v26 = *(_QWORD *)(*v22 + 104);
      v127 = *v4;
      if ( !v26 || IsTopLevelWindow(v24) )
      {
        right = _mm_cvtsi128_si32(v25);
        left = _mm_cvtsi128_si32(_mm_srli_si128(v25, 8));
      }
      else
      {
        ScreenToClient(v27, &v127);
        ScreenToClient(v28, &v127.right);
        if ( (*(_BYTE *)(*(_QWORD *)(v29 + 40) + 26LL) & 0x40) != 0 )
        {
          left = v127.left;
          right = v127.right;
          v127.left = v127.right;
          v127.right = left;
        }
        else
        {
          left = v127.right;
          right = v127.left;
        }
        v25 = (__m128i)v127;
      }
      RectRgnIndirect = GreCreateRectRgnIndirect(*(_QWORD *)(v24 + 40) + 88LL);
      v33 = (HRGN)RectRgnIndirect;
      v34 = *(_QWORD *)(*(_QWORD *)(*v22 + 40) + 168LL);
      if ( v34 )
      {
        GreCombineRgn(RectRgnIndirect, RectRgnIndirect, v34, 1LL);
      }
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, *v22);
      v35 = *(_DWORD **)(*v22 + 40);
      if ( v35[24] - v35[22] == left - right
        && v35[25] - v35[23] == _mm_cvtsi128_si32(_mm_srli_si128(v25, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v25, 4))
        || !(unsigned int)DoesQualifyForResizeOptimization(this) )
      {
        v45 = v117;
      }
      else
      {
        v122.left = 0;
        IsEnabledDeviceUsageNoInline = Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline();
        v37 = (struct tagWND *)*v22;
        if ( IsEnabledDeviceUsageNoInline )
        {
          ResizeLayoutSynchronizationType = GetResizeLayoutSynchronizationType((__int64)v37);
        }
        else
        {
          v119 = DoesRequireResizeLayoutSynchronization(v37);
          ResizeLayoutSynchronizationType = v119 != 0;
        }
        v120 = ResizeLayoutSynchronizationType;
        v42 = *(Gre::Base **)*v22;
        v43 = W32GetUserSessionState(*v22, v38, v39, v40);
        v44 = GreWindowResizeStarted(
                *(_QWORD *)(*(_QWORD *)(v43 + 58104) + 40LL),
                v42,
                ResizeLayoutSynchronizationType,
                &v117,
                &v122.left);
        v45 = v117;
        if ( v44 && v117 )
        {
          SetSystemTimer(*v22, 65522LL, v122.left, (__int64)ResizeTimerFunc, 1);
        }
        v122.left = 1;
      }
      if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
      {
        xxxMoveSizeSetWindowPos(this, &v127);
      }
      else
      {
        v127 = (struct tagRECT)v25;
        xxxMoveSizeSetWindowPosOld(this, &v127, v46, v47);
        if ( (*((_DWORD *)this + 50) & 0x200000) != 0 )
        {
          v49 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(*v22 + 40) + 256LL));
          v50 = *v22;
          *((_QWORD *)this + 27) = v49;
          if ( IsTopLevelWindow(v50) )
          {
            v48 = *(_QWORD *)(v51 + 40);
            if ( (*(_DWORD *)(v48 + 288) & 0xF) == 2 && (*(_DWORD *)(*(_QWORD *)(v51 + 16) + 680LL) & 0x2000000) == 0 )
            {
              if ( a2 )
              {
                *a2 = *(struct tagRECT *)(v48 + 88);
                v51 = *v22;
              }
              *v121 = *(struct tagRECT *)(*(_QWORD *)(v51 + 40) + 88LL);
              *(_OWORD *)((char *)this + 120) = *(_OWORD *)(*(_QWORD *)(*v22 + 40) + 88LL);
            }
          }
          *((_DWORD *)this + 50) &= ~0x200000u;
        }
      }
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v48);
      if ( *(struct MOVESIZEDATA **)(v23 + 704) != this )
      {
        goto LABEL_84;
      }
      v52 = GreCreateRectRgnIndirect(*(_QWORD *)(*v22 + 40) + 88LL);
      v53 = v52;
      v54 = *(_QWORD *)(*(_QWORD *)(*v22 + 40) + 168LL);
      if ( v54 )
      {
        GreCombineRgn(v52, v52, v54, 1LL);
      }
      if ( v33 )
      {
        if ( v53 )
        {
          GreCombineRgn((__int64)v33, (__int64)v33, v53, 4LL);
        }
        else
        {
          GreDeleteObject((__int64)v33);
          v33 = 0LL;
        }
      }
      v55 = *(struct tagTHREADINFO ***)(GetDesktopWindow(*v22) + 112);
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v55);
      xxxUpdateThreadsWindows(v123, v55, v33);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v56);
      if ( v122.left )
      {
        v61 = *(Gre::Base **)*v22;
        v62 = W32GetUserSessionState(v58, v57, v59, v60);
        GreWindowResizeComplete(*(_QWORD *)(*(_QWORD *)(v62 + 58104) + 40LL), v61);
        if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( v45 )
          {
            v63 = v120 == 0;
            goto LABEL_81;
          }
        }
        else if ( v45 )
        {
          v63 = v119 == 0;
LABEL_81:
          if ( v63 )
          {
            FindTimer(*v22, 65522LL, 2LL, 1LL, 0LL);
          }
        }
      }
      GreDeleteObject(v53);
LABEL_84:
      GreDeleteObject((__int64)v33);
      _InterlockedAnd((volatile signed __int32 *)(v23 + 520), 0xFFFF7FFF);
      LOBYTE(v64) = 1;
      Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)BugCheckParameter2, v64);
      goto LABEL_108;
    }
    v127 = *v13;
    v65 = (struct _RECTL)*GetPhysicalScreenRect(BugCheckParameter3, v8, v12, v9);
    v66 = (struct tagTHREADINFO **)((char *)this + 240);
    v122 = v65;
    if ( v10 >= 0 )
    {
      v66 = (struct tagTHREADINFO **)((char *)this + 216);
    }
    v67 = (__int64 **)((char *)this + 16);
    v68 = (struct tagRECT *)*((_QWORD *)this + 2);
    v123 = *v66;
    v69 = *WindowMargins::ReduceRect(
             (WindowMargins *)BugCheckParameter3,
             v68,
             (const struct tagWND *)&v127,
             (const struct tagRECT *)*(unsigned __int16 *)(*((_QWORD *)v123 + 5) + 60LL));
    v70 = *((_QWORD *)this + 2);
    v127 = v69;
    LogicalToPhysicalDPIRect(
      (__int64)&v127,
      (__int64)&v127,
      *(unsigned int *)(*(_QWORD *)(v70 + 40) + 288LL),
      (__int64)&v123);
    if ( v14 )
    {
      v75 = W32GetUserSessionState(v72, v71, v73, v74);
      v76 = v117;
      bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v75 + 58104) + 40LL), &v127.left, &v122, v117);
    }
    else
    {
      v76 = v117;
    }
    if ( a2 )
    {
      if ( v10 < 0 && (*((_DWORD *)this + 50) & 0x20) != 0 )
      {
        v77 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v72, v71, v73, v74) + 21040) + 4960LL);
        v78 = **v67;
        v83 = W32GetUserSessionState(v80, v79, v81, v82);
        bMoveDevPreviewRect(*(Gre::Base **)(*(_QWORD *)(v83 + 58104) + 40LL), (__int64)&v127, v117, v78, v77);
      }
      else
      {
        if ( !*((_QWORD *)PtiCurrent() + 61)
          || (v88 = 1, v85 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL), (*(_DWORD *)(v85 + 64) & 1) == 0) )
        {
          v88 = 0;
        }
        v89 = W32GetUserSessionState(v85, v84, v86, v87);
        bMoveDevDragRect(*(Gre::Base **)(*(_QWORD *)(v89 + 58104) + 40LL), &v127.left, &v122, v88);
      }
      *v121 = *a2;
      goto LABEL_107;
    }
    if ( v11 )
    {
      v22 = (__int64 *)((char *)this + 16);
      if ( v11 != 1 || v10 >= 0 )
      {
LABEL_108:
        if ( v118 && *((_DWORD *)this + 44) == 9 )
        {
          v123 = (struct tagTHREADINFO *)*((_QWORD *)this + 27);
          v104 = *v22;
          v121 = 0LL;
          PhysicalToLogicalDPIPoint(
            (__int64)&v121,
            (__int64)this + 260,
            *(unsigned int *)(*(_QWORD *)(v104 + 40) + 288LL),
            (__int64)&v123);
          v108 = v128.left - (_DWORD)v121;
          v109 = v128.top - HIDWORD(v121);
          *((_DWORD *)this + 43) = v128.top - HIDWORD(v121);
          *((_DWORD *)this + 42) = v108;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v110 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v110 = 0;
          }
          v111 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v110 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v112 = W32GetUserSessionState(WPP_GLOBAL_Control, v105, v106, v107);
            LODWORD(v114) = v109;
            LODWORD(v113) = v108;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v110,
              v111,
              *(void **)(v112 + 70528),
              4u,
              1u,
              0x11u,
              (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
              v113,
              v114);
          }
        }
        return;
      }
      v95 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v72, v71, v73, v74) + 21040) + 4960LL);
      v96 = **v67;
      v97 = W32GetUserSessionState(v101, v100, v102, v103);
      v98 = 0;
      v99 = 0LL;
    }
    else
    {
      v90 = W32GetUserSessionState(v72, v71, v73, v74);
      if ( v10 >= 0 )
      {
        bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v90 + 58104) + 40LL), &v127.left, &v122, v76);
LABEL_107:
        v22 = (__int64 *)((char *)this + 16);
        goto LABEL_108;
      }
      v95 = *(_QWORD *)(*(_QWORD *)(v90 + 21040) + 4960LL);
      v96 = **v67;
      v97 = W32GetUserSessionState(v92, v91, v93, v94);
      v98 = v117;
      v99 = &v127;
    }
    bSetDevPreviewRect(*(HDEV *)(*(_QWORD *)(v97 + 58104) + 40LL), (__int64)v99, v98, v96, v95);
    goto LABEL_107;
  }
}
