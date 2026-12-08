/*
 * XREFs of ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMoveSizeWithoutCapture@MoveSizeApi@@YAXPEAUtagWND@@UtagPOINT@@1W4_MOVESIZE_OPERATION@@@Z
 * Callees:
 *     ?AdjustFinalDragRectToKeepCaptionOnScreen@@YAXPEBUtagWND@@PEAUtagRECT@@@Z
 *     ?MakeArrangedStateObservable@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?PtInClipRegion@MOVESIZEDATA@@QEBA_NAEBUtagPOINT@@@Z
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?SetMinimize@@YAXPEAUtagWND@@W4MinimizeCommand@@@Z
 *     ?SHData_ResetRuntimeState@MOVESIZEDATA@@QEAAXXZ
 *     ?UpdateMoveSizeDataForCancelation@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxCommitMoveSize@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxDrawDragRect@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _GetMessagePos
 *     bSetDevDragRect
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     memcmp
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_Ddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     xxxReleaseCapture
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxMS_TrackMove(struct tagWND *a1, int a2, __int64 a3, unsigned int a4, MOVESIZEDATA *a5)
{
  __int64 v8; // rdx
  int v9; // r12d
  char v10; // si
  char v11; // di
  __int64 UserSessionState; // rax
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  char v16; // bl
  char v17; // di
  __int64 v18; // rax
  __int64 v19; // rdx
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  char v21; // al
  int v22; // r14d
  int v23; // edi
  int v24; // esi
  int v25; // ebx
  __int64 v26; // rax
  __int128 v27; // xmm1
  char v28; // al
  int v29; // r14d
  int v30; // edi
  int v31; // esi
  int v32; // ebx
  __int64 v33; // rax
  char v34; // bl
  char v35; // di
  __int64 v36; // rax
  int v37; // r14d
  unsigned int v38; // edx
  int v39; // edi
  int v40; // esi
  SHORT KeyState; // ax
  __int64 v42; // rdx
  bool v43; // zf
  UINT v44; // eax
  UINT DpiForSystem; // eax
  UINT v46; // eax
  UINT v47; // eax
  int *v48; // r14
  int v49; // r10d
  unsigned __int64 v50; // rbx
  unsigned int MessagePos; // eax
  __int64 v52; // r9
  int *v53; // r11
  __int64 v54; // r8
  WPP_TRACE_CONTROL_BLOCK *v55; // rcx
  char v56; // r14
  char v57; // r13
  __int64 v58; // rax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 x; // rcx
  __int64 y; // rdx
  __int64 v65; // rax
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rax
  int v69; // r8d
  __int64 v70; // rax
  __int64 DesktopWindow; // rax
  __int64 v72; // rdx
  int v73; // esi
  __int64 v74; // rax
  struct tagRECT *v75; // rbx
  struct tagRECT *v76; // rdi
  char v77; // cl
  char v78; // al
  struct CHECKPOINT *v79; // rax
  struct tagRECT v80; // xmm0
  __int64 v81; // rcx
  int v82; // eax
  LONG right; // ecx
  LONG v84; // ecx
  LONG left; // edx
  __int64 v86; // rax
  __int64 v87; // r8
  __int64 v88; // r9
  __int64 v89; // [rsp+48h] [rbp-41h]
  __int64 v90; // [rsp+50h] [rbp-39h]
  __int64 v91; // [rsp+58h] [rbp-31h]
  __int64 v92; // [rsp+60h] [rbp-29h]
  __int64 v93; // [rsp+68h] [rbp-21h]
  __int64 v94; // [rsp+70h] [rbp-19h]
  char v95; // [rsp+78h] [rbp-11h]
  char v96; // [rsp+78h] [rbp-11h]
  char v97; // [rsp+79h] [rbp-10h]
  char v98; // [rsp+79h] [rbp-10h]
  struct tagPOINT v99; // [rsp+80h] [rbp-9h] BYREF
  struct tagPOINT v100; // [rsp+88h] [rbp-1h] BYREF
  struct tagRECT v101; // [rsp+90h] [rbp+7h] BYREF
  __int64 v102; // [rsp+A0h] [rbp+17h]
  int v103; // [rsp+100h] [rbp+77h]

  v102 = a3;
  v100.y = SHIWORD(a4);
  v99 = (struct tagPOINT)PtiCurrent();
  v100.x = (__int16)a4;
  v8 = 0LL;
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    WPP_RECORDER_AND_TRACE_SF_Ddd(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 70528),
      5u,
      1u,
      0x45u,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      a2,
      v100.x,
      v100.y);
  }
  v13 = a2 - 256;
  if ( v13 )
  {
    v14 = v13 - 4;
    if ( v14 )
    {
      v15 = v14 - 252;
      if ( v15 )
      {
        if ( v15 != 2 )
        {
          return;
        }
        v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v16,
            v17,
            *(void **)(v18 + 70528),
            4u,
            1u,
            0x46u,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
        }
        xxxTM_MoveDragRect(a5, a4);
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v21 = 0;
        }
        v95 = v21;
        LOBYTE(v20) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v97 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v22 = *((_DWORD *)a5 + 7);
          v23 = *((_DWORD *)a5 + 9);
          v24 = *((_DWORD *)a5 + 6);
          v25 = *((_DWORD *)a5 + 8);
          v26 = W32GetUserSessionState(v20, v19);
          LODWORD(v91) = v25;
          LODWORD(v90) = v22;
          LODWORD(v89) = v24;
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v95,
            v97,
            *(void **)(v26 + 70528),
            4u,
            1u,
            0x47u,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
            v89,
            v90,
            v91,
            v23,
            v25 - v24,
            v23 - v22);
        }
        if ( (*((_DWORD *)a5 + 50) & 0x80000) != 0 )
        {
          v27 = *(_OWORD *)((char *)a5 + 56);
          *(_OWORD *)((char *)a5 + 40) = *(_OWORD *)((char *)a5 + 72);
          *(_OWORD *)((char *)a5 + 24) = v27;
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v28 = 0;
          }
          v96 = v28;
          LOBYTE(v20) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v98 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v29 = *((_DWORD *)a5 + 7);
            v30 = *((_DWORD *)a5 + 9);
            v31 = *((_DWORD *)a5 + 6);
            v32 = *((_DWORD *)a5 + 8);
            v33 = W32GetUserSessionState(v20, v19);
            LODWORD(v94) = v30 - v29;
            LODWORD(v93) = v32 - v31;
            LODWORD(v92) = v30;
            LODWORD(v91) = v32;
            LODWORD(v90) = v29;
            LODWORD(v89) = v31;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v96,
              v98,
              *(void **)(v33 + 70528),
              4u,
              1u,
              0x48u,
              (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
              v89,
              v90,
              v91,
              v92,
              v93,
              v94);
          }
        }
        else if ( *((_DWORD *)a5 + 88) == 2 )
        {
          UpdateMoveSizeDataForCancelation(a5);
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v34 = 0;
          }
          v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v34,
              v35,
              *(void **)(v36 + 70528),
              4u,
              1u,
              0x49u,
              (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
          }
        }
        *((_DWORD *)a5 + 50) &= ~2u;
        v37 = 0;
        goto LABEL_110;
      }
      v38 = a4;
LABEL_48:
      xxxTM_MoveDragRect(a5, v38);
      return;
    }
  }
  v37 = 0;
  v39 = 0;
  v40 = 0;
  KeyState = _GetKeyState(17);
  if ( v102 != 13 )
  {
    if ( v102 == 27 )
    {
      v65 = W32GetUserSessionState(0LL, v42);
      bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v65 + 58104) + 40LL), 0LL, 0LL, 0);
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)&v99 + 520LL), 0, 0) & 0x10) != 0 )
      {
        xxxDrawDragRectEx(a5, 0LL, 2u, (struct tagRECT *)((char *)a5 + 24));
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)&v99 + 520LL), 0xFFFFFFEF);
      }
      UpdateMoveSizeDataForCancelation(a5);
      goto LABEL_116;
    }
    if ( v102 != 37 )
    {
      if ( v102 == 38 )
      {
LABEL_55:
        if ( *((_DWORD *)a5 + 46) )
        {
          if ( KeyState < 0 || (v44 = GetDpiForSystem(), (int)GetDpiDependentMetric(13, v44) < 4) )
          {
            v39 = 1;
          }
          else
          {
            DpiForSystem = GetDpiForSystem();
            v39 = (int)GetDpiDependentMetric(13, DpiForSystem) / 2;
          }
          if ( v102 == 38 )
          {
            v39 = -v39;
          }
          goto LABEL_75;
        }
        v43 = *((_DWORD *)a5 + 45) == 0;
        *((_DWORD *)a5 + 46) = dword_14036EAF4[v102];
LABEL_65:
        if ( !v43 )
        {
          *((_DWORD *)a5 + 50) &= 0xEFFFFEFF;
          *((_DWORD *)a5 + 62) = 4;
          MOVESIZEDATA::SHData_ResetRuntimeState(a5, 0x140000000LL);
          if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
          {
            MakeArrangedStateObservable(a5);
          }
        }
        *((_QWORD *)a5 + 21) = 0LL;
LABEL_75:
        v48 = (int *)((char *)a5 + 176);
        if ( *((_DWORD *)a5 + 44) == 9 )
        {
          v49 = 9;
          v50 = *((unsigned __int16 *)a5 + 12) | ((unsigned __int64)*((unsigned __int16 *)a5 + 14) << 16);
        }
        else
        {
          MessagePos = GetMessagePos();
          v49 = *v48;
          v50 = MessagePos;
        }
        v52 = *((int *)a5 + 45);
        v103 = v50;
        v53 = (int *)((char *)a5 + 176);
        if ( (_DWORD)v52 )
        {
          v53 = (int *)((char *)a5 + 176);
          LOWORD(v103) = *((_WORD *)a5 + 2 * dword_14036EB98[v52] + 20) + v40;
          LODWORD(v50) = v103;
          v99 = (struct tagPOINT)(unsigned __int16)v103;
        }
        else
        {
          v99 = (struct tagPOINT)v50;
        }
        v54 = *((int *)a5 + 46);
        if ( (_DWORD)v54 )
        {
          v48 = v53;
          HIWORD(v103) = *((_WORD *)a5 + 2 * dword_14036EBC8[v54] + 20) + v39;
          LODWORD(v50) = v103;
        }
        if ( v49 != 9 )
        {
          *v48 = v52 + v54;
          xxxSendTransformableMessageTimeout(a1, 0x20u, 0, 0, 0LL, 1, 1);
        }
        v100.x = SLOWORD(v99.x) - *((_DWORD *)a5 + 42);
        v100.y = SWORD1(v50) - *((_DWORD *)a5 + 43);
        if ( MOVESIZEDATA::PtInClipRegion(a5, &v100) )
        {
          v55 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v56 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v56 = 0;
          }
          v57 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v56 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v58 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
            LODWORD(v90) = v100.y;
            LODWORD(v89) = v100.x;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v56,
              v57,
              *(void **)(v58 + 70528),
              4u,
              1u,
              0x4Au,
              (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
              v89,
              v90);
          }
          *(_QWORD *)&v101.left = *((_QWORD *)a5 + 27);
          v99 = v100;
          CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v55);
          LogicalToPhysicalDPIPoint((__int64)&v99, (__int64)&v100, CurrentThreadDpiAwarenessContext, (__int64)&v101);
          v62 = W32GetUserSessionState(v61, v60);
          if ( ((v102 - 38) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
          {
            x = (unsigned int)v99.x;
            if ( ((v102 - 37) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
            {
              y = (unsigned int)v99.y;
            }
            else
            {
              y = *(unsigned int *)(v62 + 20356);
              v99.y = *(_DWORD *)(v62 + 20356);
              if ( v99.x == *(_DWORD *)(v62 + 20352) )
              {
                if ( v40 <= 0 )
                {
                  v9 = -1;
                }
                x = (unsigned int)(v9 + v99.x);
                v99.x += v9;
              }
            }
          }
          else
          {
            x = *(unsigned int *)(v62 + 20352);
            y = (unsigned int)v99.y;
            v99.x = *(_DWORD *)(v62 + 20352);
            if ( v99.y == *(_DWORD *)(v62 + 20356) )
            {
              if ( v39 <= 0 )
              {
                v9 = -1;
              }
              y = (unsigned int)(v9 + v99.y);
              v99.y += v9;
            }
          }
          zzzInternalSetCursorPos(x, y, 2, 0);
        }
        v38 = v50;
        goto LABEL_48;
      }
      if ( v102 != 39 )
      {
        if ( v102 != 40 )
        {
          return;
        }
        goto LABEL_55;
      }
    }
    if ( *((_DWORD *)a5 + 45) )
    {
      if ( KeyState < 0 || (v46 = GetDpiForSystem(), (int)GetDpiDependentMetric(12, v46) < 4) )
      {
        v40 = 1;
      }
      else
      {
        v47 = GetDpiForSystem();
        v40 = (int)GetDpiDependentMetric(12, v47) / 2;
      }
      if ( v102 == 37 )
      {
        v40 = -v40;
      }
      goto LABEL_75;
    }
    v43 = *((_DWORD *)a5 + 46) == 0;
    *((_DWORD *)a5 + 45) = dword_14036EAF4[v102];
    goto LABEL_65;
  }
  GetMessagePos();
LABEL_110:
  v68 = W32GetUserSessionState(v20, v19);
  bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v68 + 58104) + 40LL), 0LL, 0LL, 0);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)&v99 + 520LL), 0, 0) & 0x10) != 0 )
  {
    v69 = *((_DWORD *)a5 + 50);
    if ( (v69 & 0x200) == 0 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) == 0 || (v69 & 0x20) == 0 )
    {
      xxxDrawDragRect(a5, 0LL, ((v69 & 0xFFF80000) << 12) | 1);
    }
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)&v99 + 520LL), 0xFFFFFFEF);
  }
LABEL_116:
  v70 = W32GetUserSessionState(v67, v66);
  CCursorClip::ClearClip(*(_QWORD *)(v70 + 37408));
  xxxReleaseCapture();
  *((_DWORD *)a5 + 50) |= 8u;
  if ( (*((_DWORD *)a5 + 50) & 2) != 0 )
  {
    zzzInternalSetCursorPos(*(_QWORD *)((char *)a5 + 188), HIDWORD(*(_QWORD *)((char *)a5 + 188)), 1, 0);
  }
  DesktopWindow = GetDesktopWindow((__int64)a1);
  if ( v72 == DesktopWindow )
  {
    v73 = 0;
  }
  else
  {
    v74 = *(_QWORD *)(v72 + 40);
    v37 = *(_DWORD *)(v74 + 104);
    v73 = *(_DWORD *)(v74 + 108);
  }
  v75 = (struct tagRECT *)((char *)a5 + 24);
  v76 = (struct tagRECT *)((char *)a5 + 136);
  if ( memcmp((char *)a5 + 24, (char *)a5 + 136, 0x10uLL) )
  {
    if ( (unsigned int)xxxCallHook(0LL, *(_QWORD *)a1, (__int64)a5 + 24, 5) )
    {
      v80 = *v76;
      *((_QWORD *)a5 + 27) = *((_QWORD *)a5 + 28);
      *v75 = v80;
    }
    else
    {
      v77 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
      v78 = v77 & 0x20;
      if ( *((_DWORD *)a5 + 44) == 9 )
      {
        if ( v78 )
        {
          v101.left = v76->left - v37;
          v101.right = *((_DWORD *)a5 + 36) - v37;
          v101.top = *((_DWORD *)a5 + 35) - v73;
          v101.bottom = *((_DWORD *)a5 + 37) - v73;
          v79 = CHECKPOINT::Restore(a1, &v101);
          if ( v79 )
          {
            *((_DWORD *)v79 + 4) |= 1u;
          }
        }
      }
      else if ( v78 )
      {
        v101.left = v76->left - v37;
        v101.right = *((_DWORD *)a5 + 36) - v37;
        v101.top = *((_DWORD *)a5 + 35) - v73;
        v101.bottom = *((_DWORD *)a5 + 37) - v73;
        CHECKPOINT::Restore(a1, &v101);
        SetMinimize(a1, 0);
      }
      else if ( (v77 & 1) != 0 )
      {
        SetOrClrWF(0, a1, 0xF01u, 1);
      }
      v75 = (struct tagRECT *)((char *)a5 + 24);
    }
  }
  v81 = *(_QWORD *)(*((_QWORD *)a1 + 13) + 40LL);
  if ( (*(_BYTE *)(v81 + 26) & 0x40) != 0 )
  {
    v82 = *(_DWORD *)(v81 + 112);
    right = v75->right;
    v75->left -= v82;
    v84 = right - v82;
    left = v75->left;
    v75->bottom -= v73;
    v75->top -= v73;
    v75->right = v84;
    v75->left = -v84;
    *((_DWORD *)a5 + 8) = -left;
  }
  else
  {
    v75->left -= v37;
    v75->right -= v37;
    v75->bottom -= v73;
    v75->top -= v73;
  }
  v86 = GetDesktopWindow((__int64)a1);
  if ( *(_QWORD *)(v88 + v87) == v86 )
  {
    AdjustFinalDragRectToKeepCaptionOnScreen(*((struct tagRECT **)a5 + 2), v75);
  }
  if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    xxxCommitMoveSize(a5);
  }
  else
  {
    xxxCommitMoveSizeOld(a1, a5);
  }
}
