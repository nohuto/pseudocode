/*
 * XREFs of ?UpdateActionForShowCmd@@YAXIPEAU_WINDOW_ACTION@@@Z
 * Callers:
 *     ?xxxInterceptMinMaximize@WindowActions@@YAXPEAUtagWND@@IW4MinMaxOptions@@AEBVCMinMaxParams@@@Z
 *     ?xxxInterceptSetWindowPlacement@WindowActions@@YAXPEAUtagWND@@_NIAEBUtagRECT@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall UpdateActionForShowCmd(unsigned int a1, struct _WINDOW_ACTION *a2)
{
  char v4; // si
  char v5; // bl
  char v6; // bp
  __int64 v7; // rax
  char v8; // bp
  __int64 v9; // rax
  char v10; // r15
  __int64 v11; // rax
  char v12; // r12
  char v13; // r15
  __int64 UserSessionState; // rax
  char v15; // al
  char v16; // r15
  char v17; // bp
  __int64 v18; // rax
  char v19; // di
  __int64 v20; // rax

  a2->visible = 0;
  v4 = 0;
  v5 = 1;
  if ( a1 > 6 )
  {
    if ( a1 != 7 )
    {
      if ( a1 == 8 )
      {
        goto LABEL_62;
      }
      if ( a1 == 9 || a1 == 10 )
      {
        goto LABEL_37;
      }
      if ( a1 != 11 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1593);
        return;
      }
    }
LABEL_48:
    a2->kinds |= 0x20u;
    a2->placementState = WPS_MINIMIZED;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v12 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v13 = 0;
    }
    if ( v12 || v13 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(UserSessionState + 70528),
        5u,
        4u,
        0x2Fu,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
    }
    if ( a1 == 2 || a1 == 7 )
    {
      v15 = 1;
      if ( a1 == 2 )
      {
        v4 = 1;
        goto LABEL_62;
      }
    }
    else
    {
      v15 = 0;
    }
    v4 = 0;
    if ( !v15 )
    {
LABEL_72:
      if ( v4 )
      {
        a2->kinds |= 0x10u;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v19 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v5 = 0;
        }
        if ( v19 || v5 )
        {
          v20 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v19,
            v5,
            *(void **)(v20 + 70528),
            5u,
            4u,
            0x32u,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
        }
      }
      return;
    }
LABEL_62:
    a2->kinds |= 1u;
    a2->visible = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v17 = 0;
    }
    if ( v16 || v17 )
    {
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v18 + 70528),
        5u,
        4u,
        0x31u,
        (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
    }
    goto LABEL_72;
  }
  if ( a1 == 6 )
  {
    goto LABEL_48;
  }
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      goto LABEL_37;
    }
    if ( a1 != 2 )
    {
      if ( a1 == 3 )
      {
        a2->kinds |= 0x20u;
        a2->placementState = WPS_MAXIMIZED;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v6 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v4 = 1;
        }
        if ( v6 || v4 )
        {
          v7 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v6,
            v4,
            *(void **)(v7 + 70528),
            5u,
            4u,
            0x30u,
            (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
        }
        goto LABEL_19;
      }
      if ( a1 != 4 )
      {
LABEL_19:
        v4 = 1;
        goto LABEL_62;
      }
LABEL_37:
      a2->kinds |= 0x20u;
      a2->placementState = WPS_NORMAL;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v10 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v4 = 1;
      }
      if ( v10 || v4 )
      {
        v11 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v10,
          v4,
          *(void **)(v11 + 70528),
          5u,
          4u,
          0x2Eu,
          (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
      }
      v4 = a1 != 4;
      goto LABEL_62;
    }
    goto LABEL_48;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v4 = 1;
  }
  if ( v8 || v4 )
  {
    v9 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, 0LL);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v4,
      *(void **)(v9 + 70528),
      5u,
      4u,
      0x2Du,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids);
  }
  a2->kinds |= 1u;
}
