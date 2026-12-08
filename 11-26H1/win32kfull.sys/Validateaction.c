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

char __fastcall Validateaction(const struct _WINDOW_ACTION *a1, struct AdvancedWindowPos::WindowAction *a2)
{
  int v4; // r11d
  char v5; // r14
  WINDOW_PLACEMENT_STATE placementState; // edi
  char v7; // bl
  void *v8; // r9
  WINDOW_ACTION_KINDS kinds; // eax
  __int32 v10; // ecx
  enum _WINDOW_PLACEMENT_STATE v11; // edi
  char v12; // bl
  void *v13; // r9
  char v14; // bl
  void *v15; // r9
  char v16; // bl
  void *v17; // r9
  HWND insertAfter; // rcx
  char v19; // di
  HWND v20; // rbx
  __int64 UserSessionState; // rax
  char v22; // bl
  void *v23; // r9
  WINDOW_ACTION_KINDS v24; // eax
  char v25; // bl
  void *v26; // r9
  char v27; // bl
  void *v28; // r9
  WINDOW_ACTION_MODIFIERS modifiers; // ecx
  int v30; // r10d
  __int64 v31; // rdx
  int v32; // r9d
  int v33; // r8d
  enum _WINDOW_PLACEMENT_STATE v34; // edi
  char v35; // bl
  void *v36; // r9
  char v37; // bl
  void *v38; // r9
  char v39; // bl
  void *v40; // r9
  char v41; // bl
  void *v42; // r9
  _OWORD *v43; // rcx
  LONG top; // ebp
  LONG bottom; // edi
  LONG left; // esi
  LONG right; // ebx
  __int64 v48; // rax
  char v49; // bl
  void *v50; // r9
  WINDOW_ACTION_MODIFIERS v51; // eax
  enum _WINDOW_PLACEMENT_STATE v52; // edi
  char v53; // bl
  void *v54; // r9
  __int64 v55; // rdx
  __int32 v56; // ecx
  char v57; // bl
  void *v58; // r9
  char v59; // bl
  void *v60; // r9
  __int32 v61; // eax
  char v62; // bl
  void *v63; // r9
  USHORT v65; // [rsp+30h] [rbp-68h]
  WINDOW_PLACEMENT_STATE v66; // [rsp+40h] [rbp-58h]
  const char *WindowActionStateString; // [rsp+40h] [rbp-58h]
  const char *v68; // [rsp+40h] [rbp-58h]
  UINT dpi; // [rsp+40h] [rbp-58h]
  char v70; // [rsp+A0h] [rbp+8h]

  v4 = 128;
  v5 = 1;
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
            v5 = 0;
          }
          v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v66 = a1->placementState;
            v8 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 70528);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v5,
              v7,
              v8,
              3u,
              4u,
              0x6Au,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
              v66);
          }
          return 0;
      }
    }
    else
    {
      *((_DWORD *)a2 + 10) = 0;
    }
    kinds = a1->kinds;
    v10 = a1->kinds & 6;
    if ( (a1->kinds & 6) != 0 )
    {
      if ( (kinds & 0x80) != 0 )
      {
        v11 = a1->placementState;
        if ( v11 == WPS_MAXIMIZED || v11 == WPS_ARRANGED || v11 == WPS_MINIMIZED && (a1->modifiers & 0x80) != 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v5 = 0;
          }
          v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            W32GetUserSessionState(WPP_GLOBAL_Control, a2);
            WindowActionStateString = GetWindowActionStateString(v11);
            WPP_RECORDER_AND_TRACE_SF_s(
              WPP_GLOBAL_Control->Logger,
              v5,
              v12,
              v13,
              3u,
              4u,
              0x6Bu,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
              WindowActionStateString);
          }
          return 0;
        }
      }
      if ( v10 != 6 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v5 = 0;
        }
        v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 70528);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            v14,
            v15,
            3u,
            4u,
            0x6Cu,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
        }
        return 0;
      }
    }
    if ( a1->placementState == WPS_ARRANGED && v10 != 6 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v17 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v16,
          v17,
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
        v5 = 0;
      }
      v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v23 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v22,
          v23,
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
          v5 = 0;
        }
        v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v20 = a1->insertAfter;
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v5,
            v19,
            *(void **)(UserSessionState + 70528),
            3u,
            4u,
            0x6Fu,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
            v20);
        }
        return 0;
      }
      v4 = 128;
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
  v24 = a1->kinds;
  if ( (a1->kinds & 0x40) != 0 )
  {
    if ( (v24 & 0x20) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v25,
          v26,
          3u,
          4u,
          0x70u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
      }
      return 0;
    }
    if ( a1->placementState == WPS_NORMAL && (v24 & 6) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v28 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v27,
          v28,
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
  v30 = 1024;
  v31 = (unsigned int)a1->kinds;
  v32 = 512;
  v33 = 256;
  if ( (v31 & 0x80) != 0 )
  {
    if ( (modifiers & 0x400) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v42 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v31) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v41,
          v42,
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
    if ( (v31 & 6) != 6 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v40 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v31) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v39,
          v40,
          3u,
          4u,
          0x73u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
      }
      return 0;
    }
    if ( (v31 & 0x20) != 0 )
    {
      v34 = a1->placementState;
      if ( v34 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v5 = 0;
        }
        v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v5 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          return 0;
        }
        W32GetUserSessionState(WPP_GLOBAL_Control, v31);
        v68 = GetWindowActionStateString(v34);
        v65 = 116;
        goto LABEL_174;
      }
    }
    if ( (modifiers & 0x300) != 0 || (a1->kinds & 0x100) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v38 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v31) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v5,
          v37,
          v38,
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
        v5 = 0;
      }
      v70 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        top = a1->workArea.top;
        bottom = a1->workArea.bottom;
        left = a1->workArea.left;
        right = a1->workArea.right;
        v48 = W32GetUserSessionState(WPP_GLOBAL_Control, v31);
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v5,
          v70,
          *(void **)(v48 + 70528),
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
    *((_DWORD *)a2 + 1) |= v4;
    *(_OWORD *)((char *)a2 + 60) = *v43;
  }
  if ( (v32 & a1->modifiers) != 0 )
  {
    if ( a1->dpi < 0x60 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v5 = 0;
      }
      v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        dpi = a1->dpi;
        v50 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v31) + 70528);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v5,
          v49,
          v50,
          3u,
          4u,
          0x77u,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
          dpi);
      }
      return 0;
    }
    *((_DWORD *)a2 + 1) |= v33;
    *((_DWORD *)a2 + 24) = a1->dpi;
  }
  if ( (v33 & a1->kinds) != 0 )
  {
    *(_DWORD *)a2 |= v4;
  }
  if ( (v32 & a1->kinds) != 0 )
  {
    *(_DWORD *)a2 |= v32;
  }
  if ( (v30 & a1->kinds) != 0 )
  {
    *(_DWORD *)a2 |= v30;
  }
  v51 = a1->modifiers;
  if ( (v51 & 0xE0) != 0 )
  {
    if ( (a1->kinds & 0x20) != 0 )
    {
      v52 = a1->placementState;
      if ( v52 != WPS_MINIMIZED )
      {
        if ( v52 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v5 = 0;
          }
          v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( !v5 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
          {
            return 0;
          }
          W32GetUserSessionState(WPP_GLOBAL_Control, v31);
          v68 = GetWindowActionStateString(v52);
          v65 = 120;
LABEL_174:
          WPP_RECORDER_AND_TRACE_SF_s(
            WPP_GLOBAL_Control->Logger,
            v5,
            v35,
            v36,
            3u,
            4u,
            v65,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
            v68);
          return 0;
        }
        if ( (v51 & 0xC0) != 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v5 = 0;
          }
          v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v54 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v31) + 70528);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v5,
              v53,
              v54,
              3u,
              4u,
              0x79u,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
          }
          return 0;
        }
      }
    }
    v55 = v4 & (unsigned int)v51;
    if ( (v4 & v51) != 0 )
    {
      v56 = a1->kinds & 6;
      if ( v56 )
      {
        if ( v56 != 6 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v5 = 0;
          }
          v57 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v58 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v55) + 70528);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v5,
              v57,
              v58,
              3u,
              4u,
              0x7Au,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
          }
          return 0;
        }
      }
    }
    if ( (v51 & 0x40) != 0 )
    {
      if ( (v51 & 0xA0) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v5 = 0;
        }
        v59 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v60 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v55) + 70528);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v5,
            v59,
            v60,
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
      v61 = a1->modifiers & 0x20;
      if ( (_DWORD)v55 )
      {
        if ( v61 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v5 = 0;
          }
          v62 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v63 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v55) + 70528);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v5,
              v62,
              v63,
              3u,
              4u,
              0x7Cu,
              (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
          }
          return 0;
        }
        *((_DWORD *)a2 + 1) |= 0x40u;
      }
      else if ( v61 )
      {
        *((_DWORD *)a2 + 1) |= 0x10u;
      }
    }
  }
  return 1;
}
