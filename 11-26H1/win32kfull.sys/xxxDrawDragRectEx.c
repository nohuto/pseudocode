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
  int v9; // r13d
  unsigned int v10; // r12d
  struct tagRECT *v11; // rbx
  BOOL v12; // edi
  char v13; // al
  __int64 UserSessionState; // rax
  const char *v15; // rcx
  struct tagRECT v16; // xmm0
  __int64 v17; // rcx
  int v18; // eax
  __int64 *v19; // rdi
  ULONG_PTR v20; // r13
  __int64 v21; // r11
  __m128i v22; // xmm6
  __int64 v23; // r10
  __int64 v24; // r10
  __int64 v25; // r10
  __int64 v26; // r10
  int left; // ebx
  LONG right; // r12d
  __int64 RectRgnIndirect; // rax
  HRGN v30; // rsi
  __int64 v31; // r8
  _DWORD *v32; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  struct tagWND *v34; // rcx
  __int64 v35; // rdx
  int ResizeLayoutSynchronizationType; // r12d
  Gre::Base *v37; // rbx
  __int64 v38; // rax
  int v39; // eax
  int v40; // r12d
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // r9
  __int64 v45; // rax
  __int64 v46; // r15
  __int64 v47; // r8
  struct tagTHREADINFO **v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rcx
  Gre::Base *v52; // rbx
  __int64 v53; // rax
  bool v54; // zf
  __int64 v55; // rdx
  struct _RECTL v56; // xmm0
  struct tagTHREADINFO **v57; // rax
  __int64 **v58; // rsi
  struct tagRECT *v59; // rdx
  struct tagRECT v60; // xmm0
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  char v65; // bl
  __int64 v66; // rbx
  __int64 v67; // rdi
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rdx
  __int64 v72; // rcx
  int v73; // ebx
  __int64 v74; // rax
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rbx
  __int64 v79; // rdi
  __int64 v80; // rax
  int v81; // r8d
  struct tagRECT *v82; // rdx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // rdx
  int v87; // edi
  int v88; // esi
  char v89; // bl
  char v90; // r14
  __int64 v91; // rax
  __int64 v92; // [rsp+48h] [rbp-C0h]
  __int64 v93; // [rsp+50h] [rbp-B8h]
  char v94; // [rsp+88h] [rbp-80h]
  char v95; // [rsp+89h] [rbp-7Fh]
  int v96; // [rsp+8Ch] [rbp-7Ch] BYREF
  BOOL v97; // [rsp+90h] [rbp-78h]
  int v98; // [rsp+94h] [rbp-74h]
  int v99; // [rsp+98h] [rbp-70h]
  struct tagRECT *v100; // [rsp+A0h] [rbp-68h] BYREF
  struct _RECTL v101; // [rsp+A8h] [rbp-60h] BYREF
  struct tagTHREADINFO *v102; // [rsp+B8h] [rbp-50h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+C0h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v105; // [rsp+E8h] [rbp-20h]
  struct tagRECT v106; // [rsp+F8h] [rbp-10h] BYREF
  struct tagRECT v107; // [rsp+108h] [rbp+0h] BYREF

  v4 = a4;
  v100 = a4;
  if ( !*((_QWORD *)PtiCurrent() + 61)
    || (v96 = 5, (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) == 0) )
  {
    v96 = 4;
  }
  v9 = a3;
  v10 = a3 & 0xFFFFFFF;
  if ( (*((_DWORD *)this + 50) & 0x10) == 0 && (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 27LL) & 8) == 0 )
  {
    if ( a2 )
    {
      *v4 = *a2;
    }
    return;
  }
  if ( !a2 || *((_QWORD *)this + 3) != *(_QWORD *)&a2->left || *((_QWORD *)this + 4) != *(_QWORD *)&a2->right )
  {
    v97 = 0;
    v11 = a2;
    v12 = 0;
    if ( !a2 )
    {
      v11 = v4;
    }
    *(_QWORD *)&v101.left = v11;
    v107 = *v11;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (LOBYTE(v8) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v8) = 0;
    }
    v95 = v8;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v13 = 0;
    }
    v94 = v13;
    if ( (_BYTE)v8 || v13 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      v15 = "Preview";
      if ( v9 >= 0 )
      {
        v15 = "Drag";
      }
      WPP_RECORDER_AND_TRACE_SF_sdddddd(
        WPP_GLOBAL_Control->Logger,
        v95,
        v94,
        *(void **)(UserSessionState + 70528),
        5u,
        1u,
        0x10u,
        (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
        v15,
        v107.left,
        v107.top,
        v107.right,
        v107.bottom,
        v107.right - v107.left,
        v107.bottom - v107.top);
      v11 = *(struct tagRECT **)&v101.left;
      v4 = v100;
      v12 = v97;
    }
    if ( v9 >= 0 && v10 == 3 && (unsigned int)xxxDetectNewMonitor(this, &v107) )
    {
      v16 = v107;
      v17 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
      v18 = *(_DWORD *)(v17 + 288) & 0xF;
      *v4 = v107;
      v12 = v18 != 2;
      v97 = v12;
      if ( a2 )
      {
        *a2 = v16;
      }
      if ( v18 != 2 )
      {
        xxxMS_FlushWigglies(v17, v8);
        GenerateMouseMove(0LL);
        v97 = v12;
      }
    }
    if ( (*((_DWORD *)this + 50) & 0x20) != 0 && v10 >= 2 )
    {
      v19 = (__int64 *)((char *)this + 16);
      v20 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
      v102 = PtiCurrent();
      v105 = -1LL;
      BugCheckParameter3[2] = 0LL;
      v101.left = 0;
      v98 = 0;
      v99 = 0;
      v96 = 0;
      *(_OWORD *)BugCheckParameter2 = 0LL;
      if ( (struct tagTHREADINFO *)v20 != v102 )
      {
        Win32RawLockedW32Thread::ManualLock(BugCheckParameter2, v20);
      }
      _InterlockedOr((volatile signed __int32 *)(v20 + 520), 0x8000u);
      if ( a2 )
      {
        *v4 = *a2;
      }
      v21 = *v19;
      v22 = *(__m128i *)v4;
      v23 = *(_QWORD *)(*v19 + 104);
      v106 = *v4;
      if ( !v23 || IsTopLevelWindow(v21) )
      {
        right = _mm_cvtsi128_si32(v22);
        left = _mm_cvtsi128_si32(_mm_srli_si128(v22, 8));
      }
      else
      {
        ScreenToClient(v24, &v106);
        ScreenToClient(v25, &v106.right);
        if ( (*(_BYTE *)(*(_QWORD *)(v26 + 40) + 26LL) & 0x40) != 0 )
        {
          left = v106.left;
          right = v106.right;
          v106.left = v106.right;
          v106.right = left;
        }
        else
        {
          left = v106.right;
          right = v106.left;
        }
        v22 = (__m128i)v106;
      }
      RectRgnIndirect = GreCreateRectRgnIndirect(*(_QWORD *)(v21 + 40) + 88LL);
      v30 = (HRGN)RectRgnIndirect;
      v31 = *(_QWORD *)(*(_QWORD *)(*v19 + 40) + 168LL);
      if ( v31 )
      {
        GreCombineRgn(RectRgnIndirect, RectRgnIndirect, v31, 1LL);
      }
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, *v19);
      v32 = *(_DWORD **)(*v19 + 40);
      if ( v32[24] - v32[22] == left - right
        && v32[25] - v32[23] == _mm_cvtsi128_si32(_mm_srli_si128(v22, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v22, 4))
        || !(unsigned int)DoesQualifyForResizeOptimization(this) )
      {
        v40 = v96;
      }
      else
      {
        v101.left = 0;
        IsEnabledDeviceUsageNoInline = Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline();
        v34 = (struct tagWND *)*v19;
        if ( IsEnabledDeviceUsageNoInline )
        {
          ResizeLayoutSynchronizationType = GetResizeLayoutSynchronizationType((__int64)v34);
        }
        else
        {
          v98 = DoesRequireResizeLayoutSynchronization(v34);
          ResizeLayoutSynchronizationType = v98 != 0;
        }
        v99 = ResizeLayoutSynchronizationType;
        v37 = *(Gre::Base **)*v19;
        v38 = W32GetUserSessionState(*v19, v35);
        v39 = GreWindowResizeStarted(
                *(_QWORD *)(*(_QWORD *)(v38 + 58104) + 40LL),
                v37,
                ResizeLayoutSynchronizationType,
                &v96,
                &v101.left);
        v40 = v96;
        if ( v39 && v96 )
        {
          SetSystemTimer(*v19, 65522LL, v101.left, (__int64)ResizeTimerFunc, 1);
        }
        v101.left = 1;
      }
      if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
      {
        xxxMoveSizeSetWindowPos(this, &v106);
      }
      else
      {
        v106 = (struct tagRECT)v22;
        xxxMoveSizeSetWindowPosOld(this, &v106);
        if ( (*((_DWORD *)this + 50) & 0x200000) != 0 )
        {
          v42 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(*v19 + 40) + 256LL));
          v43 = *v19;
          *((_QWORD *)this + 27) = v42;
          if ( IsTopLevelWindow(v43) )
          {
            v41 = *(_QWORD *)(v44 + 40);
            if ( (*(_DWORD *)(v41 + 288) & 0xF) == 2 && (*(_DWORD *)(*(_QWORD *)(v44 + 16) + 680LL) & 0x2000000) == 0 )
            {
              if ( a2 )
              {
                *a2 = *(struct tagRECT *)(v41 + 88);
                v44 = *v19;
              }
              *v100 = *(struct tagRECT *)(*(_QWORD *)(v44 + 40) + 88LL);
              *(_OWORD *)((char *)this + 120) = *(_OWORD *)(*(_QWORD *)(*v19 + 40) + 88LL);
            }
          }
          *((_DWORD *)this + 50) &= ~0x200000u;
        }
      }
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v41);
      if ( *(struct MOVESIZEDATA **)(v20 + 704) != this )
      {
        goto LABEL_84;
      }
      v45 = GreCreateRectRgnIndirect(*(_QWORD *)(*v19 + 40) + 88LL);
      v46 = v45;
      v47 = *(_QWORD *)(*(_QWORD *)(*v19 + 40) + 168LL);
      if ( v47 )
      {
        GreCombineRgn(v45, v45, v47, 1LL);
      }
      if ( v30 )
      {
        if ( v46 )
        {
          GreCombineRgn((__int64)v30, (__int64)v30, v46, 4LL);
        }
        else
        {
          GreDeleteObject((__int64)v30);
          v30 = 0LL;
        }
      }
      v48 = *(struct tagTHREADINFO ***)(GetDesktopWindow(*v19) + 112);
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v48);
      xxxUpdateThreadsWindows(v102, v48, v30);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v49);
      if ( v101.left )
      {
        v52 = *(Gre::Base **)*v19;
        v53 = W32GetUserSessionState(v51, v50);
        GreWindowResizeComplete(*(_QWORD *)(*(_QWORD *)(v53 + 58104) + 40LL), v52);
        if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( v40 )
          {
            v54 = v99 == 0;
            goto LABEL_81;
          }
        }
        else if ( v40 )
        {
          v54 = v98 == 0;
LABEL_81:
          if ( v54 )
          {
            FindTimer(*v19, 65522LL, 2u, 1, 0LL);
          }
        }
      }
      GreDeleteObject(v46);
LABEL_84:
      GreDeleteObject((__int64)v30);
      _InterlockedAnd((volatile signed __int32 *)(v20 + 520), 0xFFFF7FFF);
      LOBYTE(v55) = 1;
      Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker((ULONG_PTR)BugCheckParameter2, v55);
      goto LABEL_108;
    }
    v106 = *v11;
    v56 = (struct _RECTL)*GetPhysicalScreenRect(BugCheckParameter3, v8);
    v57 = (struct tagTHREADINFO **)((char *)this + 240);
    v101 = v56;
    if ( v9 >= 0 )
    {
      v57 = (struct tagTHREADINFO **)((char *)this + 216);
    }
    v58 = (__int64 **)((char *)this + 16);
    v59 = (struct tagRECT *)*((_QWORD *)this + 2);
    v102 = *v57;
    v60 = *WindowMargins::ReduceRect(
             (WindowMargins *)BugCheckParameter3,
             v59,
             (const struct tagWND *)&v106,
             (const struct tagRECT *)*(unsigned __int16 *)(*((_QWORD *)v102 + 5) + 60LL));
    v61 = *((_QWORD *)this + 2);
    v106 = v60;
    LogicalToPhysicalDPIRect(
      (__int64)&v106,
      (__int64)&v106,
      *(unsigned int *)(*(_QWORD *)(v61 + 40) + 288LL),
      (__int64)&v102);
    if ( v12 )
    {
      v64 = W32GetUserSessionState(v63, v62);
      v65 = v96;
      bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v64 + 58104) + 40LL), &v106.left, &v101, v96);
    }
    else
    {
      v65 = v96;
    }
    if ( a2 )
    {
      if ( v9 < 0 && (*((_DWORD *)this + 50) & 0x20) != 0 )
      {
        v66 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v63, v62) + 21040) + 4960LL);
        v67 = **v58;
        v70 = W32GetUserSessionState(v69, v68);
        bMoveDevPreviewRect(*(Gre::Base **)(*(_QWORD *)(v70 + 58104) + 40LL), (__int64)&v106, v96, v67, v66);
      }
      else
      {
        if ( !*((_QWORD *)PtiCurrent() + 61)
          || (v73 = 1, v72 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL), (*(_DWORD *)(v72 + 64) & 1) == 0) )
        {
          v73 = 0;
        }
        v74 = W32GetUserSessionState(v72, v71);
        bMoveDevDragRect(*(Gre::Base **)(*(_QWORD *)(v74 + 58104) + 40LL), &v106.left, &v101, v73);
      }
      *v100 = *a2;
      goto LABEL_107;
    }
    if ( v10 )
    {
      v19 = (__int64 *)((char *)this + 16);
      if ( v10 != 1 || v9 >= 0 )
      {
LABEL_108:
        if ( v97 && *((_DWORD *)this + 44) == 9 )
        {
          v102 = (struct tagTHREADINFO *)*((_QWORD *)this + 27);
          v85 = *v19;
          v100 = 0LL;
          PhysicalToLogicalDPIPoint(
            (__int64)&v100,
            (__int64)this + 260,
            *(unsigned int *)(*(_QWORD *)(v85 + 40) + 288LL),
            (__int64)&v102);
          v87 = v107.left - (_DWORD)v100;
          v88 = v107.top - HIDWORD(v100);
          *((_DWORD *)this + 43) = v107.top - HIDWORD(v100);
          *((_DWORD *)this + 42) = v87;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v89 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v89 = 0;
          }
          v90 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v89 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v91 = W32GetUserSessionState(WPP_GLOBAL_Control, v86);
            LODWORD(v93) = v88;
            LODWORD(v92) = v87;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v89,
              v90,
              *(void **)(v91 + 70528),
              4u,
              1u,
              0x11u,
              (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
              v92,
              v93);
          }
        }
        return;
      }
      v78 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v63, v62) + 21040) + 4960LL);
      v79 = **v58;
      v80 = W32GetUserSessionState(v84, v83);
      v81 = 0;
      v82 = 0LL;
    }
    else
    {
      v75 = W32GetUserSessionState(v63, v62);
      if ( v9 >= 0 )
      {
        bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v75 + 58104) + 40LL), &v106.left, &v101, v65);
LABEL_107:
        v19 = (__int64 *)((char *)this + 16);
        goto LABEL_108;
      }
      v78 = *(_QWORD *)(*(_QWORD *)(v75 + 21040) + 4960LL);
      v79 = **v58;
      v80 = W32GetUserSessionState(v77, v76);
      v81 = v96;
      v82 = &v106;
    }
    bSetDevPreviewRect(*(HDEV *)(*(_QWORD *)(v80 + 58104) + 40LL), (__int64)v82, v81, v79, v78);
    goto LABEL_107;
  }
}
