/*
 * XREFs of ?ResolvePublicWindowAction@@YA_NPEAU_WINDOW_ACTION@@PEAVCWindowAction@AdvancedWindowPos@@PEAW4ApplyWindowActionError@3@@Z
 * Callers:
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     PWInsertAfter
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 */

char __fastcall ResolvePublicWindowAction(
        struct _WINDOW_ACTION *a1,
        struct AdvancedWindowPos::CWindowAction *a2,
        enum AdvancedWindowPos::ApplyWindowActionError *a3)
{
  WINDOW_ACTION_KINDS kinds; // eax
  WINDOW_ACTION_MODIFIERS modifiers; // edx
  int v8; // r10d
  char v9; // r12
  WINDOW_PLACEMENT_STATE placementState; // ecx
  __int32 v11; // ecx
  __int32 v12; // ecx
  int v14; // eax
  HWND insertAfter; // rcx
  HWND v16; // rax
  BOOL visible; // eax
  WINDOW_ACTION_KINDS v18; // eax
  RECT normalRect; // xmm0
  WINDOW_ACTION_MODIFIERS v20; // edx
  int v21; // r9d
  WINDOW_ACTION_KINDS v22; // ecx
  int v23; // r11d
  __int64 v24; // r8
  POINT pointOnMonitor; // rax
  __int128 *v26; // rcx
  char v27; // r13
  LONG top; // ebp
  LONG bottom; // edi
  LONG left; // esi
  LONG right; // ebx
  __int64 UserSessionState; // rax
  __int128 v33; // xmm0
  UINT dpi; // esi
  char v35; // bl
  __int64 v36; // rax
  WINDOW_ACTION_MODIFIERS v37; // eax
  WINDOW_PLACEMENT_STATE v38; // edx
  int v39; // eax
  __int32 v40; // ecx
  __int32 v41; // eax

  kinds = a1->kinds;
  modifiers = a1->modifiers;
  v8 = 6;
  if ( (modifiers & 0xE0) != 0 )
  {
    if ( (kinds & 0x20) == 0 )
    {
      kinds |= 0x20u;
      a1->placementState = WPS_MINIMIZED;
      a1->kinds = kinds;
    }
  }
  else if ( (kinds & 0x20) != 0 && a1->placementState == WPS_NORMAL && ((kinds & 0x40) != 0 || (kinds & 6) == 6) )
  {
    a1->modifiers = modifiers | 0x20;
  }
  v9 = 1;
  if ( (kinds & 0x20) != 0 )
  {
    placementState = a1->placementState;
    if ( placementState )
    {
      v11 = placementState - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 != 1 )
          {
            *(_DWORD *)a3 = 12;
            return 0;
          }
          v14 = 3;
        }
        else
        {
          v14 = 2;
        }
      }
      else
      {
        v14 = 1;
      }
    }
    else
    {
      v14 = 0;
    }
    *(_DWORD *)a2 |= 0x20u;
    *((_DWORD *)a2 + 10) = v14;
    kinds = a1->kinds;
    if ( (a1->kinds & 6) != 0 )
    {
      if ( (kinds & 0x80) != 0 && a1->placementState == WPS_MAXIMIZED )
      {
        *(_DWORD *)a3 = 13;
        return 0;
      }
      if ( (a1->kinds & 6) != 6 )
      {
        *(_DWORD *)a3 = 15;
        return 0;
      }
    }
  }
  if ( (kinds & 0x10) != 0 )
  {
    *(_DWORD *)a2 |= 0x10u;
    if ( (a1->modifiers & 8) != 0 )
    {
      *((_DWORD *)a2 + 1) |= 4u;
    }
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
  if ( (a1->modifiers & 1) != 0 )
  {
    if ( (a1->kinds & 6) != 6 )
    {
      *(_DWORD *)a3 = 17;
      return 0;
    }
    *((_DWORD *)a2 + 1) |= 1u;
  }
  if ( (a1->kinds & 8) != 0 )
  {
    insertAfter = a1->insertAfter;
    if ( insertAfter )
    {
      if ( !PWInsertAfter((__int64)insertAfter) )
      {
        *(_DWORD *)a3 = 18;
        return 0;
      }
      v8 = 6;
    }
    v16 = a1->insertAfter;
    *(_DWORD *)a2 |= 8u;
    *((_QWORD *)a2 + 4) = v16;
    if ( (a1->modifiers & 0x10) != 0 )
    {
      *((_DWORD *)a2 + 1) |= 8u;
    }
  }
  if ( (a1->kinds & 1) != 0 )
  {
    visible = a1->visible;
    *(_DWORD *)a2 |= 1u;
    *((_BYTE *)a2 + 8) = visible;
  }
  v18 = a1->kinds;
  if ( (a1->kinds & 0x40) != 0 )
  {
    if ( (v18 & 0x20) == 0 )
    {
      *(_DWORD *)a3 = 19;
      return 0;
    }
    if ( a1->placementState == WPS_NORMAL && (v18 & 6) != 0 )
    {
      *(_DWORD *)a3 = 20;
      return 0;
    }
    normalRect = a1->normalRect;
    *(_DWORD *)a2 |= 0x40u;
    *(RECT *)((char *)a2 + 44) = normalRect;
  }
  v20 = a1->modifiers;
  v21 = 256;
  v22 = a1->kinds;
  v23 = 512;
  v24 = a1->kinds & 0x80;
  if ( (a1->kinds & 0x80) != 0 )
  {
    if ( (v20 & 0x400) != 0 )
    {
      *(_DWORD *)a3 = 21;
      return 0;
    }
  }
  else
  {
    if ( (v20 & 0x400) == 0 )
    {
      goto LABEL_72;
    }
    if ( (v22 & 6) != 6 )
    {
      *(_DWORD *)a3 = 22;
      return 0;
    }
    if ( (v22 & 0x20) != 0 && a1->placementState )
    {
      *(_DWORD *)a3 = 23;
      return 0;
    }
    if ( (v22 & 0x100) != 0 )
    {
      *(_DWORD *)a3 = 24;
      return 0;
    }
    if ( (v20 & 0x100) != 0 )
    {
      *(_DWORD *)a3 = 26;
      return 0;
    }
    if ( (v20 & 0x200) != 0 )
    {
      *(_DWORD *)a3 = 25;
      return 0;
    }
  }
  pointOnMonitor = a1->pointOnMonitor;
  if ( (_DWORD)v24 )
  {
    *(_DWORD *)a2 |= 0x100u;
  }
  else
  {
    *((_DWORD *)a2 + 1) |= 0x200u;
  }
  *(POINT *)((char *)a2 + 100) = pointOnMonitor;
LABEL_72:
  if ( (a1->modifiers & 0x100) != 0 )
  {
    if ( IsRectEmptyInl(&a1->workArea) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v9 = 0;
      }
      v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        top = a1->workArea.top;
        bottom = a1->workArea.bottom;
        left = a1->workArea.left;
        right = a1->workArea.right;
        UserSessionState = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v20, v24);
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v9,
          v27,
          *(void **)(UserSessionState + 70528),
          3u,
          4u,
          0xBu,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
          left,
          top,
          right,
          bottom,
          right - left,
          bottom - top);
      }
      *(_DWORD *)a3 = 27;
      return 0;
    }
    v33 = *v26;
    *((_DWORD *)a2 + 1) |= 0x80u;
    *(_OWORD *)((char *)a2 + 60) = v33;
  }
  if ( (v23 & a1->modifiers) != 0 )
  {
    dpi = a1->dpi;
    if ( dpi < 0x60 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v9 = 0;
      }
      v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v36 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v20, v24);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v9,
          v35,
          *(void **)(v36 + 70528),
          3u,
          4u,
          0xCu,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
          dpi);
      }
      *(_DWORD *)a3 = 28;
      return 0;
    }
    *((_DWORD *)a2 + 1) |= v21;
    *((_DWORD *)a2 + 24) = dpi;
  }
  if ( (v21 & a1->kinds) != 0 )
  {
    *(_DWORD *)a2 |= 0x80u;
  }
  v37 = a1->modifiers;
  if ( (v37 & 0xE0) != 0 )
  {
    if ( (a1->kinds & 0x20) != 0 )
    {
      v38 = a1->placementState;
      if ( v38 != WPS_MINIMIZED )
      {
        if ( v38 )
        {
          *(_DWORD *)a3 = 29;
          return 0;
        }
        if ( (v37 & 0xC0) != 0 )
        {
          v39 = 30 - ((v37 & 0x40) != 0);
LABEL_103:
          *(_DWORD *)a3 = v39;
          return 0;
        }
      }
    }
    if ( (v37 & 0x80) != 0 )
    {
      v40 = v8 & a1->kinds;
      if ( v40 )
      {
        if ( v40 != v8 )
        {
          *(_DWORD *)a3 = 31;
          return 0;
        }
      }
    }
    if ( (v37 & 0x40) != 0 )
    {
      if ( (v37 & 0xA0) != 0 )
      {
        v39 = ((((unsigned int)v37 >> 5) & 1) == 0) | 0x20;
        goto LABEL_103;
      }
      *((_DWORD *)a2 + 1) |= 0x20u;
    }
    else
    {
      v41 = a1->modifiers & 0x20;
      if ( (a1->modifiers & 0x80) != 0 )
      {
        if ( v41 )
        {
          *(_DWORD *)a3 = 34;
          return 0;
        }
        *((_DWORD *)a2 + 1) |= 0x40u;
      }
      else if ( v41 )
      {
        *((_DWORD *)a2 + 1) |= 0x10u;
      }
    }
  }
  return 1;
}
