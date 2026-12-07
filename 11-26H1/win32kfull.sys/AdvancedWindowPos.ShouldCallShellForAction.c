/*
 * XREFs of ?ShouldCallShellForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEBUWindowAction@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?GetIfValid@CHECKPOINT@@SAPEAU1@PEAUtagWND@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall AdvancedWindowPos::ShouldCallShellForAction(
        AdvancedWindowPos *this,
        struct tagWND *a2,
        const struct AdvancedWindowPos::WindowAction *a3,
        __int64 a4)
{
  __int64 v6; // rdx
  char v7; // r14
  char v8; // si
  __int64 v9; // rax
  char v11; // di
  char v12; // si
  __int64 v13; // rax
  char v14; // di
  int v15; // eax
  char v16; // si
  __int64 UserSessionState; // rax
  struct CHECKPOINT *IfValid; // rax
  char v19; // al
  char v20; // r13
  __int64 v21; // rax
  char v22; // si
  __int64 v23; // rax
  char v24; // si
  __int64 v25; // rax
  char v26; // si
  __int64 v27; // rax
  struct CHECKPOINT *v28; // rax
  char v29; // si
  __int64 v30; // rax
  char v31; // si
  __int64 v32; // rax
  char v33; // si
  __int64 v34; // rax
  char v35; // [rsp+78h] [rbp+10h]

  v6 = *(unsigned int *)a2;
  if ( (v6 & 0x166) != 0 || (*((_DWORD *)a2 + 1) & 0x40) != 0 )
  {
    v14 = 1;
    if ( (v6 & 0x20) != 0 )
    {
      v15 = *((_DWORD *)a2 + 10);
      if ( v15 == 2 )
      {
        if ( (*((_DWORD *)a2 + 1) & 0x40) == 0 && ((*((_DWORD *)a2 + 1) & 0x30) != 0 || !IsArranged(this)) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v16 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v14 = 0;
          }
          if ( v16 || v14 )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, a3, a4);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v16,
              v14,
              *(void **)(UserSessionState + 70528),
              5u,
              4u,
              0x7Bu,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
          }
          return 0;
        }
      }
      else if ( v15 )
      {
        if ( v15 == 1 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v26 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v14 = 0;
          }
          if ( v26 || v14 )
          {
            v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v6, a3, a4);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v26,
              v14,
              *(void **)(v27 + 70528),
              5u,
              4u,
              0x7Eu,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
          }
          return 0;
        }
      }
      else
      {
        IfValid = CHECKPOINT::GetIfValid(this);
        if ( !IfValid || (*((_DWORD *)IfValid + 4) & 8) == 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v24 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v14 = 0;
          }
          if ( v24 || v14 )
          {
            v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v6, a3, a4);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v24,
              v14,
              *(void **)(v25 + 70528),
              5u,
              4u,
              0x7Du,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
          }
          return 0;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v19 = 0;
        }
        v35 = v19;
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v20 = 0;
        }
        if ( v19 || v20 )
        {
          v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v6, a3, a4);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v35,
            v20,
            *(void **)(v21 + 70528),
            5u,
            4u,
            0x7Cu,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
        }
      }
    }
    else
    {
      v28 = CHECKPOINT::GetIfValid(this);
      if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 31LL) & 0x20) != 0 && v28 && (*((_DWORD *)v28 + 4) & 8) != 0 )
      {
        if ( (*(_DWORD *)a2 & 0x100) == 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v29 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v29 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v14 = 0;
          }
          if ( v29 || v14 )
          {
            v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v6, a3, a4);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v29,
              v14,
              *(void **)(v30 + 70528),
              5u,
              4u,
              0x7Fu,
              (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
          }
          return 0;
        }
      }
      else if ( !IsArranged(this) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v31 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v14 = 0;
        }
        if ( v31 || v14 )
        {
          v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v6, a3, a4);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v31,
            v14,
            *(void **)(v32 + 70528),
            5u,
            4u,
            0x80u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
        }
        return 0;
      }
    }
    if ( (*(_DWORD *)a2 & 6) != 0 )
    {
      if ( (*(_DWORD *)a2 & 6) != 6 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v22 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v14 = 0;
        }
        if ( v22 || v14 )
        {
          v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v6, a3, a4);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v22,
            v14,
            *(void **)(v23 + 70528),
            5u,
            4u,
            0x81u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
        }
        return 0;
      }
      if ( (*(_DWORD *)a2 & 0x100) == 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v33 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v14 = 0;
        }
        if ( v33 || v14 )
        {
          v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v6, a3, a4);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v33,
            v14,
            *(void **)(v34 + 70528),
            5u,
            4u,
            0x82u,
            (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
        }
        return 0;
      }
    }
    return 1;
  }
  if ( (v6 & 0x20) != 0 && *((_DWORD *)a2 + 10) == 3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v7 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v8 = 0;
    }
    if ( v7 || v8 )
    {
      v9 = W32GetUserSessionState(WPP_GLOBAL_Control, v6, a3, a4);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(v9 + 70528),
        5u,
        4u,
        0x79u,
        (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
    }
    return 1;
  }
  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v11 = 0;
  }
  if ( v12 || v11 )
  {
    v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v6, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v11,
      *(void **)(v13 + 70528),
      5u,
      4u,
      0x7Au,
      (GUID *)&WPP_6069569fd0293fce5ade3a23be04c063_Traceguids);
  }
  return 0;
}
