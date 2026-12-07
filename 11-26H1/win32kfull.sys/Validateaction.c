/*
 * XREFs of ?Validateaction@@YA_NAEBU_WINDOW_ACTION@@PEAUWindowAction@AdvancedWindowPos@@@Z
 * Callers:
 *     ?xxxApplyActionAsyncImpl@@YA_NPEAUtagWND@@PEAVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ?GetWindowActionStateString@@YAPEBDW4_WINDOW_PLACEMENT_STATE@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     PWInsertAfter
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

char __fastcall Validateaction(
        const struct _WINDOW_ACTION *a1,
        struct AdvancedWindowPos::WindowAction *a2,
        __int64 a3,
        __int64 a4)
{
  int v6; // r11d
  char v7; // r14
  WINDOW_PLACEMENT_STATE placementState; // edi
  char v9; // bl
  void *v10; // r9
  WINDOW_ACTION_KINDS kinds; // eax
  __int32 v12; // ecx
  enum _WINDOW_PLACEMENT_STATE v13; // edi
  char v14; // bl
  void *v15; // r9
  char v16; // bl
  void *v17; // r9
  char v18; // bl
  void *v19; // r9
  HWND insertAfter; // rcx
  char v21; // di
  HWND v22; // rbx
  __int64 UserSessionState; // rax
  char v24; // bl
  void *v25; // r9
  WINDOW_ACTION_KINDS v26; // eax
  char v27; // bl
  void *v28; // r9
  char v29; // bl
  void *v30; // r9
  WINDOW_ACTION_MODIFIERS modifiers; // ecx
  int v32; // r10d
  __int64 v33; // rdx
  __int64 v34; // r9
  __int64 v35; // r8
  enum _WINDOW_PLACEMENT_STATE v36; // edi
  char v37; // bl
  void *v38; // r9
  char v39; // bl
  void *v40; // r9
  char v41; // bl
  void *v42; // r9
  char v43; // bl
  void *v44; // r9
  _OWORD *v45; // rcx
  LONG top; // ebp
  LONG bottom; // edi
  LONG left; // esi
  LONG right; // ebx
  __int64 v50; // rax
  char v51; // bl
  void *v52; // r9
  WINDOW_ACTION_MODIFIERS v53; // eax
  enum _WINDOW_PLACEMENT_STATE v54; // edi
  char v55; // bl
  void *v56; // r9
  __int64 v57; // rdx
  __int32 v58; // ecx
  char v59; // bl
  void *v60; // r9
  char v61; // bl
  void *v62; // r9
  __int32 v63; // eax
  char v64; // bl
  void *v65; // r9
  USHORT v67; // [rsp+30h] [rbp-68h]
  WINDOW_PLACEMENT_STATE v68; // [rsp+40h] [rbp-58h]
  const char *WindowActionStateString; // [rsp+40h] [rbp-58h]
  const char *v70; // [rsp+40h] [rbp-58h]
  UINT dpi; // [rsp+40h] [rbp-58h]
  char v72; // [rsp+A0h] [rbp+8h]

  v6 = 128;
  v7 = 1;
  if ( (a1->kinds & 0x20) != 0 )
  {
    placementState = a1->placementState;
    if ( placementState )
    {
      switch ( placementState )
      {
        case WPS_MAXIMIZED:
          *((_DWORD *)a2 + 10) = 1;
          break;
        case WPS_MINIMIZED:
          *((_DWORD *)a2 + 10) = 2;
          break;
        case WPS_ARRANGED:
          *((_DWORD *)a2 + 10) = 3;
          break;
        default:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v7 = 0;
          }
          v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v68 = a1->placementState;
            v10 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4) + 70528);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v7,
              v9,
              v10,
              3u,
              4u,
              0x6Au,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
              v68);
          }
          return 0;
      }
    }
    else
    {
      *((_DWORD *)a2 + 10) = 0;
    }
    kinds = a1->kinds;
    v12 = a1->kinds & 6;
    if ( (a1->kinds & 6) != 0 )
    {
      if ( (kinds & 0x80) != 0 )
      {
        v13 = a1->placementState;
        if ( v13 == WPS_MAXIMIZED || v13 == WPS_ARRANGED || v13 == WPS_MINIMIZED && (a1->modifiers & 0x80) != 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v7 = 0;
          }
          v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
            WindowActionStateString = GetWindowActionStateString(v13);
            WPP_RECORDER_AND_TRACE_SF_s(
              WPP_GLOBAL_Control->Logger,
              v7,
              v14,
              v15,
              3u,
              4u,
              0x6Bu,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
              WindowActionStateString);
          }
          return 0;
        }
      }
      if ( v12 != 6 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v7 = 0;
        }
        v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v17 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4) + 70528);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v7,
            v16,
            v17,
            3u,
            4u,
            0x6Cu,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
        }
        return 0;
      }
    }
    if ( a1->placementState == WPS_ARRANGED && v12 != 6 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v7 = 0;
      }
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v7,
          v18,
          v19,
          3u,
          4u,
          0x6Du,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
      }
      return 0;
    }
    *(_DWORD *)a2 |= 0x20u;
  }
  if ( (a1->kinds & 0x10) != 0 )
  {
    *(_DWORD *)a2 |= 0x10u;
    if ( (a1->modifiers & 8) != 0 )
    {
      *((_DWORD *)a2 + 1) |= 4u;
    }
  }
  if ( (a1->modifiers & 1) != 0 )
  {
    if ( (a1->kinds & 6) != 6 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v7 = 0;
      }
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v25 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v7,
          v24,
          v25,
          3u,
          4u,
          0x6Eu,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
      }
      return 0;
    }
    *((_DWORD *)a2 + 1) |= 1u;
  }
  if ( (a1->kinds & 4) != 0 )
  {
    *(_DWORD *)a2 |= 4u;
    *(SIZE *)((char *)a2 + 20) = a1->size;
  }
  if ( (a1->kinds & 2) != 0 )
  {
    *(_DWORD *)a2 |= 2u;
    *(POINT *)((char *)a2 + 12) = a1->position;
  }
  if ( (a1->kinds & 8) != 0 )
  {
    insertAfter = a1->insertAfter;
    if ( insertAfter )
    {
      if ( !PWInsertAfter((__int64)insertAfter) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v7 = 0;
        }
        v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v22 = a1->insertAfter;
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v7,
            v21,
            *(void **)(UserSessionState + 70528),
            3u,
            4u,
            0x6Fu,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
            v22);
        }
        return 0;
      }
      v6 = 128;
    }
    *(_DWORD *)a2 |= 8u;
    *((_QWORD *)a2 + 4) = a1->insertAfter;
    if ( (a1->modifiers & 0x10) != 0 )
    {
      *((_DWORD *)a2 + 1) |= 8u;
    }
  }
  if ( (a1->kinds & 1) != 0 )
  {
    *(_DWORD *)a2 |= 1u;
    *((_BYTE *)a2 + 8) = a1->visible;
  }
  v26 = a1->kinds;
  if ( (a1->kinds & 0x40) != 0 )
  {
    if ( (v26 & 0x20) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v7 = 0;
      }
      v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v28 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v7,
          v27,
          v28,
          3u,
          4u,
          0x70u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
      }
      return 0;
    }
    if ( a1->placementState == WPS_NORMAL && (v26 & 6) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v7 = 0;
      }
      v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v30 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v7,
          v29,
          v30,
          3u,
          4u,
          0x71u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
      }
      return 0;
    }
    *(_DWORD *)a2 |= 0x40u;
    *(RECT *)((char *)a2 + 44) = a1->normalRect;
  }
  modifiers = a1->modifiers;
  v32 = 1024;
  v33 = (unsigned int)a1->kinds;
  v34 = 512LL;
  v35 = 256LL;
  if ( (v33 & 0x80) != 0 )
  {
    if ( (modifiers & 0x400) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v7 = 0;
      }
      v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v44 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v33, 256LL, 512LL) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v7,
          v43,
          v44,
          3u,
          4u,
          0x72u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
      }
      return 0;
    }
    *(_DWORD *)a2 |= 0x100u;
  }
  else
  {
    if ( (modifiers & 0x400) == 0 )
    {
      goto LABEL_137;
    }
    if ( (v33 & 6) != 6 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v7 = 0;
      }
      v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v42 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v33, 256LL, 512LL) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v7,
          v41,
          v42,
          3u,
          4u,
          0x73u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
      }
      return 0;
    }
    if ( (v33 & 0x20) != 0 )
    {
      v36 = a1->placementState;
      if ( v36 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v7 = 0;
        }
        v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v7 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          return 0;
        }
        W32GetUserSessionState(WPP_GLOBAL_Control, v33, 256LL, 512LL);
        v70 = GetWindowActionStateString(v36);
        v67 = 116;
        goto LABEL_174;
      }
    }
    if ( (modifiers & 0x300) != 0 || (a1->kinds & 0x100) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v7 = 0;
      }
      v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v40 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v33, 256LL, 512LL) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v7,
          v39,
          v40,
          3u,
          4u,
          0x75u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
      }
      return 0;
    }
    *((_DWORD *)a2 + 1) |= 0x200u;
  }
  *(POINT *)((char *)a2 + 100) = a1->pointOnMonitor;
LABEL_137:
  if ( (a1->modifiers & 0x100) != 0 )
  {
    if ( IsRectEmptyInl(&a1->workArea) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v7 = 0;
      }
      v72 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        top = a1->workArea.top;
        bottom = a1->workArea.bottom;
        left = a1->workArea.left;
        right = a1->workArea.right;
        v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v33, v35, v34);
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v7,
          v72,
          *(void **)(v50 + 70528),
          3u,
          4u,
          0x76u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
          left,
          top,
          right,
          bottom,
          right - left,
          bottom - top);
      }
      return 0;
    }
    *((_DWORD *)a2 + 1) |= v6;
    *(_OWORD *)((char *)a2 + 60) = *v45;
  }
  if ( ((unsigned int)v34 & a1->modifiers) != 0 )
  {
    if ( a1->dpi < 0x60 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v7 = 0;
      }
      v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        dpi = a1->dpi;
        v52 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v33, v35, v34) + 70528);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v7,
          v51,
          v52,
          3u,
          4u,
          0x77u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
          dpi);
      }
      return 0;
    }
    *((_DWORD *)a2 + 1) |= v35;
    *((_DWORD *)a2 + 24) = a1->dpi;
  }
  if ( ((unsigned int)v35 & a1->kinds) != 0 )
  {
    *(_DWORD *)a2 |= v6;
  }
  if ( ((unsigned int)v34 & a1->kinds) != 0 )
  {
    *(_DWORD *)a2 |= v34;
  }
  if ( (v32 & a1->kinds) != 0 )
  {
    *(_DWORD *)a2 |= v32;
  }
  v53 = a1->modifiers;
  if ( (v53 & 0xE0) != 0 )
  {
    if ( (a1->kinds & 0x20) != 0 )
    {
      v54 = a1->placementState;
      if ( v54 != WPS_MINIMIZED )
      {
        if ( v54 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v7 = 0;
          }
          v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( !v7 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
          {
            return 0;
          }
          W32GetUserSessionState(WPP_GLOBAL_Control, v33, v35, v34);
          v70 = GetWindowActionStateString(v54);
          v67 = 120;
LABEL_174:
          WPP_RECORDER_AND_TRACE_SF_s(
            WPP_GLOBAL_Control->Logger,
            v7,
            v37,
            v38,
            3u,
            4u,
            v67,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
            v70);
          return 0;
        }
        if ( (v53 & 0xC0) != 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v7 = 0;
          }
          v55 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v56 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v33, v35, v34) + 70528);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v7,
              v55,
              v56,
              3u,
              4u,
              0x79u,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
          }
          return 0;
        }
      }
    }
    v57 = v6 & (unsigned int)v53;
    if ( (v6 & v53) != 0 )
    {
      v58 = a1->kinds & 6;
      if ( v58 )
      {
        if ( v58 != 6 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v7 = 0;
          }
          v59 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v60 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v57, v35, v34) + 70528);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v7,
              v59,
              v60,
              3u,
              4u,
              0x7Au,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
          }
          return 0;
        }
      }
    }
    if ( (v53 & 0x40) != 0 )
    {
      if ( (v53 & 0xA0) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v7 = 0;
        }
        v61 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v62 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v57, v35, v34) + 70528);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v7,
            v61,
            v62,
            3u,
            4u,
            0x7Bu,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
        }
        return 0;
      }
      *((_DWORD *)a2 + 1) |= 0x20u;
    }
    else
    {
      v63 = a1->modifiers & 0x20;
      if ( (_DWORD)v57 )
      {
        if ( v63 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v7 = 0;
          }
          v64 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v65 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v57, v35, v34) + 70528);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v7,
              v64,
              v65,
              3u,
              4u,
              0x7Cu,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
          }
          return 0;
        }
        *((_DWORD *)a2 + 1) |= 0x40u;
      }
      else if ( v63 )
      {
        *((_DWORD *)a2 + 1) |= 0x10u;
      }
    }
  }
  return 1;
}
