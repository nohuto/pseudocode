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
  __int64 v20; // r8
  __int64 v21; // r9
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  char v23; // al
  int v24; // r14d
  int v25; // edi
  int v26; // esi
  int v27; // ebx
  __int64 v28; // rax
  __int128 v29; // xmm1
  char v30; // al
  int v31; // r14d
  int v32; // edi
  int v33; // esi
  int v34; // ebx
  __int64 v35; // rax
  char v36; // bl
  char v37; // di
  __int64 v38; // rax
  int v39; // r14d
  unsigned int v40; // edx
  int v41; // edi
  int v42; // esi
  SHORT KeyState; // ax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  bool v47; // zf
  UINT v48; // eax
  UINT DpiForSystem; // eax
  UINT v50; // eax
  UINT v51; // eax
  int *v52; // r14
  int v53; // r10d
  unsigned __int64 v54; // rbx
  unsigned int MessagePos; // eax
  __int64 v56; // r9
  int *v57; // r11
  __int64 v58; // r8
  __int64 v59; // r8
  __int64 v60; // r9
  WPP_TRACE_CONTROL_BLOCK *v61; // rcx
  char v62; // r14
  char v63; // r13
  __int64 v64; // rax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // rax
  __int64 x; // rcx
  __int64 y; // rdx
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // r9
  __int64 v78; // rax
  __int64 v79; // rax
  __int64 DesktopWindow; // rax
  __int64 v81; // rdx
  int v82; // esi
  __int64 v83; // rax
  struct tagRECT *v84; // rbx
  struct tagRECT *v85; // rdi
  char v86; // cl
  char v87; // al
  struct CHECKPOINT *v88; // rax
  struct tagRECT v89; // xmm0
  __int64 v90; // rcx
  int v91; // eax
  LONG right; // ecx
  LONG v93; // ecx
  LONG left; // edx
  __int64 v95; // rax
  __int64 v96; // r8
  __int64 v97; // r9
  __int64 v98; // rdx
  __int64 v99; // r8
  __int64 v100; // r9
  __int64 v101; // [rsp+48h] [rbp-41h]
  __int64 v102; // [rsp+50h] [rbp-39h]
  __int64 v103; // [rsp+58h] [rbp-31h]
  __int64 v104; // [rsp+60h] [rbp-29h]
  __int64 v105; // [rsp+68h] [rbp-21h]
  __int64 v106; // [rsp+70h] [rbp-19h]
  char v107; // [rsp+78h] [rbp-11h]
  char v108; // [rsp+78h] [rbp-11h]
  char v109; // [rsp+79h] [rbp-10h]
  char v110; // [rsp+79h] [rbp-10h]
  struct tagPOINT v111; // [rsp+80h] [rbp-9h] BYREF
  struct tagPOINT v112; // [rsp+88h] [rbp-1h] BYREF
  struct tagRECT v113; // [rsp+90h] [rbp+7h] BYREF
  __int64 v114; // [rsp+A0h] [rbp+17h]
  int v115; // [rsp+100h] [rbp+77h]

  v114 = a3;
  v112.y = SHIWORD(a4);
  v111 = (struct tagPOINT)PtiCurrent();
  v112.x = (__int16)a4;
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control);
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
      v112.x,
      v112.y);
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
          v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v8, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control);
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
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v23 = 0;
        }
        v107 = v23;
        LOBYTE(v22) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v109 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v24 = *((_DWORD *)a5 + 7);
          v25 = *((_DWORD *)a5 + 9);
          v26 = *((_DWORD *)a5 + 6);
          v27 = *((_DWORD *)a5 + 8);
          v28 = W32GetUserSessionState(v22, v19, v20, v21);
          LODWORD(v103) = v27;
          LODWORD(v102) = v24;
          LODWORD(v101) = v26;
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v107,
            v109,
            *(void **)(v28 + 70528),
            4u,
            1u,
            0x47u,
            (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
            v101,
            v102,
            v103,
            v25,
            v27 - v26,
            v25 - v24);
        }
        if ( (*((_DWORD *)a5 + 50) & 0x80000) != 0 )
        {
          v29 = *(_OWORD *)((char *)a5 + 56);
          *(_OWORD *)((char *)a5 + 40) = *(_OWORD *)((char *)a5 + 72);
          *(_OWORD *)((char *)a5 + 24) = v29;
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v30 = 0;
          }
          v108 = v30;
          LOBYTE(v22) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          v110 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v31 = *((_DWORD *)a5 + 7);
            v32 = *((_DWORD *)a5 + 9);
            v33 = *((_DWORD *)a5 + 6);
            v34 = *((_DWORD *)a5 + 8);
            v35 = W32GetUserSessionState(v22, v19, v20, v21);
            LODWORD(v106) = v32 - v31;
            LODWORD(v105) = v34 - v33;
            LODWORD(v104) = v32;
            LODWORD(v103) = v34;
            LODWORD(v102) = v31;
            LODWORD(v101) = v33;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v108,
              v110,
              *(void **)(v35 + 70528),
              4u,
              1u,
              0x48u,
              (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
              v101,
              v102,
              v103,
              v104,
              v105,
              v106);
          }
        }
        else if ( *((_DWORD *)a5 + 88) == 2 )
        {
          UpdateMoveSizeDataForCancelation(a5);
          v22 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v36 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v36 = 0;
          }
          v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20, v21);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v36,
              v37,
              *(void **)(v38 + 70528),
              4u,
              1u,
              0x49u,
              (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids);
          }
        }
        *((_DWORD *)a5 + 50) &= ~2u;
        v39 = 0;
        goto LABEL_110;
      }
      v40 = a4;
LABEL_48:
      xxxTM_MoveDragRect(a5, v40);
      return;
    }
  }
  v39 = 0;
  v41 = 0;
  v42 = 0;
  KeyState = _GetKeyState(17);
  if ( v114 != 13 )
  {
    if ( v114 == 27 )
    {
      v73 = W32GetUserSessionState(0LL, v44, v45, v46);
      bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v73 + 58104) + 40LL), 0LL, 0LL, 0);
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)&v111 + 520LL), 0, 0) & 0x10) != 0 )
      {
        xxxDrawDragRectEx(a5, 0LL, 2u, (struct tagRECT *)((char *)a5 + 24));
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)&v111 + 520LL), 0xFFFFFFEF);
      }
      UpdateMoveSizeDataForCancelation(a5);
      goto LABEL_116;
    }
    if ( v114 != 37 )
    {
      if ( v114 == 38 )
      {
LABEL_55:
        if ( *((_DWORD *)a5 + 46) )
        {
          if ( KeyState < 0 || (v48 = GetDpiForSystem(), (int)GetDpiDependentMetric(13, v48) < 4) )
          {
            v41 = 1;
          }
          else
          {
            DpiForSystem = GetDpiForSystem();
            v41 = (int)GetDpiDependentMetric(13, DpiForSystem) / 2;
          }
          if ( v114 == 38 )
          {
            v41 = -v41;
          }
          goto LABEL_75;
        }
        v47 = *((_DWORD *)a5 + 45) == 0;
        *((_DWORD *)a5 + 46) = dword_14036EAF4[v114];
LABEL_65:
        if ( !v47 )
        {
          *((_DWORD *)a5 + 50) &= 0xEFFFFEFF;
          *((_DWORD *)a5 + 62) = 4;
          MOVESIZEDATA::SHData_ResetRuntimeState(a5, 0x140000000LL, v45, v46);
          if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
          {
            MakeArrangedStateObservable(a5);
          }
        }
        *((_QWORD *)a5 + 21) = 0LL;
LABEL_75:
        v52 = (int *)((char *)a5 + 176);
        if ( *((_DWORD *)a5 + 44) == 9 )
        {
          v53 = 9;
          v54 = *((unsigned __int16 *)a5 + 12) | ((unsigned __int64)*((unsigned __int16 *)a5 + 14) << 16);
        }
        else
        {
          MessagePos = GetMessagePos();
          v53 = *v52;
          v54 = MessagePos;
        }
        v56 = *((int *)a5 + 45);
        v115 = v54;
        v57 = (int *)((char *)a5 + 176);
        if ( (_DWORD)v56 )
        {
          v57 = (int *)((char *)a5 + 176);
          LOWORD(v115) = *((_WORD *)a5 + 2 * dword_14036EB98[v56] + 20) + v42;
          LODWORD(v54) = v115;
          v111 = (struct tagPOINT)(unsigned __int16)v115;
        }
        else
        {
          v111 = (struct tagPOINT)v54;
        }
        v58 = *((int *)a5 + 46);
        if ( (_DWORD)v58 )
        {
          v52 = v57;
          HIWORD(v115) = *((_WORD *)a5 + 2 * dword_14036EBC8[v58] + 20) + v41;
          LODWORD(v54) = v115;
        }
        if ( v53 != 9 )
        {
          *v52 = v56 + v58;
          xxxSendTransformableMessageTimeout(a1, 0x20u, 0, 0, 0LL, 1, 1);
        }
        v112.x = SLOWORD(v111.x) - *((_DWORD *)a5 + 42);
        v112.y = SWORD1(v54) - *((_DWORD *)a5 + 43);
        if ( MOVESIZEDATA::PtInClipRegion(a5, &v112) )
        {
          v61 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v62 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v62 = 0;
          }
          v63 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v62 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v64 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v59, v60);
            LODWORD(v102) = v112.y;
            LODWORD(v101) = v112.x;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v62,
              v63,
              *(void **)(v64 + 70528),
              4u,
              1u,
              0x4Au,
              (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
              v101,
              v102);
          }
          *(_QWORD *)&v113.left = *((_QWORD *)a5 + 27);
          v111 = v112;
          CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v61);
          LogicalToPhysicalDPIPoint((__int64)&v111, (__int64)&v112, CurrentThreadDpiAwarenessContext, (__int64)&v113);
          v70 = W32GetUserSessionState(v67, v66, v68, v69);
          if ( ((v114 - 38) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
          {
            x = (unsigned int)v111.x;
            if ( ((v114 - 37) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
            {
              y = (unsigned int)v111.y;
            }
            else
            {
              y = *(unsigned int *)(v70 + 20356);
              v111.y = *(_DWORD *)(v70 + 20356);
              if ( v111.x == *(_DWORD *)(v70 + 20352) )
              {
                if ( v42 <= 0 )
                {
                  v9 = -1;
                }
                x = (unsigned int)(v9 + v111.x);
                v111.x += v9;
              }
            }
          }
          else
          {
            x = *(unsigned int *)(v70 + 20352);
            y = (unsigned int)v111.y;
            v111.x = *(_DWORD *)(v70 + 20352);
            if ( v111.y == *(_DWORD *)(v70 + 20356) )
            {
              if ( v41 <= 0 )
              {
                v9 = -1;
              }
              y = (unsigned int)(v9 + v111.y);
              v111.y += v9;
            }
          }
          zzzInternalSetCursorPos(x, y, 2LL, 0LL);
        }
        v40 = v54;
        goto LABEL_48;
      }
      if ( v114 != 39 )
      {
        if ( v114 != 40 )
        {
          return;
        }
        goto LABEL_55;
      }
    }
    if ( *((_DWORD *)a5 + 45) )
    {
      if ( KeyState < 0 || (v50 = GetDpiForSystem(), (int)GetDpiDependentMetric(12, v50) < 4) )
      {
        v42 = 1;
      }
      else
      {
        v51 = GetDpiForSystem();
        v42 = (int)GetDpiDependentMetric(12, v51) / 2;
      }
      if ( v114 == 37 )
      {
        v42 = -v42;
      }
      goto LABEL_75;
    }
    v47 = *((_DWORD *)a5 + 46) == 0;
    *((_DWORD *)a5 + 45) = dword_14036EAF4[v114];
    goto LABEL_65;
  }
  GetMessagePos();
LABEL_110:
  v78 = W32GetUserSessionState(v22, v19, v20, v21);
  bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v78 + 58104) + 40LL), 0LL, 0LL, 0);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)&v111 + 520LL), 0, 0) & 0x10) != 0 )
  {
    v76 = *((unsigned int *)a5 + 50);
    if ( (v76 & 0x200) == 0 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) == 0 || (v76 & 0x20) == 0 )
    {
      xxxDrawDragRect(a5, 0LL, ((v76 & 0xFFF80000) << 12) | 1);
    }
    _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)&v111 + 520LL), 0xFFFFFFEF);
  }
LABEL_116:
  v79 = W32GetUserSessionState(v75, v74, v76, v77);
  CCursorClip::ClearClip(*(_QWORD *)(v79 + 37408));
  xxxReleaseCapture();
  *((_DWORD *)a5 + 50) |= 8u;
  if ( (*((_DWORD *)a5 + 50) & 2) != 0 )
  {
    zzzInternalSetCursorPos(*(_QWORD *)((char *)a5 + 188), HIDWORD(*(_QWORD *)((char *)a5 + 188)), 1LL, 0LL);
  }
  DesktopWindow = GetDesktopWindow((__int64)a1);
  if ( v81 == DesktopWindow )
  {
    v82 = 0;
  }
  else
  {
    v83 = *(_QWORD *)(v81 + 40);
    v39 = *(_DWORD *)(v83 + 104);
    v82 = *(_DWORD *)(v83 + 108);
  }
  v84 = (struct tagRECT *)((char *)a5 + 24);
  v85 = (struct tagRECT *)((char *)a5 + 136);
  if ( memcmp((char *)a5 + 24, (char *)a5 + 136, 0x10uLL) )
  {
    if ( (unsigned int)xxxCallHook(0LL, *(_QWORD *)a1, (__int64)a5 + 24, 5LL) )
    {
      v89 = *v85;
      *((_QWORD *)a5 + 27) = *((_QWORD *)a5 + 28);
      *v84 = v89;
    }
    else
    {
      v86 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
      v87 = v86 & 0x20;
      if ( *((_DWORD *)a5 + 44) == 9 )
      {
        if ( v87 )
        {
          v113.left = v85->left - v39;
          v113.right = *((_DWORD *)a5 + 36) - v39;
          v113.top = *((_DWORD *)a5 + 35) - v82;
          v113.bottom = *((_DWORD *)a5 + 37) - v82;
          v88 = CHECKPOINT::Restore(a1, &v113);
          if ( v88 )
          {
            *((_DWORD *)v88 + 4) |= 1u;
          }
        }
      }
      else if ( v87 )
      {
        v113.left = v85->left - v39;
        v113.right = *((_DWORD *)a5 + 36) - v39;
        v113.top = *((_DWORD *)a5 + 35) - v82;
        v113.bottom = *((_DWORD *)a5 + 37) - v82;
        CHECKPOINT::Restore(a1, &v113);
        SetMinimize(a1, 0);
      }
      else if ( (v86 & 1) != 0 )
      {
        SetOrClrWF(0, a1, 0xF01u, 1);
      }
      v84 = (struct tagRECT *)((char *)a5 + 24);
    }
  }
  v90 = *(_QWORD *)(*((_QWORD *)a1 + 13) + 40LL);
  if ( (*(_BYTE *)(v90 + 26) & 0x40) != 0 )
  {
    v91 = *(_DWORD *)(v90 + 112);
    right = v84->right;
    v84->left -= v91;
    v93 = right - v91;
    left = v84->left;
    v84->bottom -= v82;
    v84->top -= v82;
    v84->right = v93;
    v84->left = -v93;
    *((_DWORD *)a5 + 8) = -left;
  }
  else
  {
    v84->left -= v39;
    v84->right -= v39;
    v84->bottom -= v82;
    v84->top -= v82;
  }
  v95 = GetDesktopWindow((__int64)a1);
  if ( *(_QWORD *)(v97 + v96) == v95 )
  {
    AdjustFinalDragRectToKeepCaptionOnScreen(*((struct tagRECT **)a5 + 2), v84);
  }
  if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    xxxCommitMoveSize(a5, v98, v99, v100);
  }
  else
  {
    xxxCommitMoveSizeOld(a1, a5, v99, v100);
  }
}
