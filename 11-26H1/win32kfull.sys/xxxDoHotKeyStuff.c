/*
 * XREFs of ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callers:
 *     EditionDoHotKeys
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?DismissTooltips@TooltipDismiss@@YAXXZ
 *     ?IsHotKey@@YAPEAUtagHOTKEY@@II@Z
 *     ?IsPenQuickLaunchAndShouldBeDisabled@@YA_NIE@Z
 *     ?IsSAS@@YA_NEPEAI@Z
 *     ?IsUninterceptable@@YAPEAUtagHOTKEY@@EG@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReportPenKey@@YAXIE@Z
 *     ?ResetWindowKeyProcessing@@YAXPEAUtagDESKTOP@@@Z
 *     ?TestSequence@WindowArrangementSequence@@YAXQEBUtagHOTKEY@@IIIH@Z
 *     ?UpdateWindowKeyWindowCloak@@YA_NPEAUtagDESKTOP@@W4CloakingOperation@@@Z
 *     ?xxxCompletePendingCopilotKeyBreak@@YA_NW4CopilotBreakAction@@@Z
 *     ?xxxHandleVolumeUpDownKey@@YAXE_N@Z
 *     ?xxxReportHotKey@@YA?AW4tagHotKeyCallBackResult@@PEBUtagHOTKEY@@_NPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 *     _CancelMagnificationInputTransform
 *     Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     Feature_UninterceptableAltTab__private_IsEnabledDeviceUsageNoInline
 *     HasRawInputForegroundTarget
 *     MagpClearDesktopMonitorInputTransforms
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxActivateDebugger
 *     zzzDesktopSwitchSideEffects
 */

char __fastcall xxxDoHotKeyStuff(__int64 a1, __int64 a2, int a3, ULONG *a4)
{
  char v4; // di
  unsigned int v5; // r13d
  int v6; // r12d
  int v7; // ebx
  char v8; // r15
  __int64 UserSessionState; // r14
  __int64 v10; // rdx
  __int64 v11; // rdx
  char v12; // si
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  struct tagHOTKEY *v23; // r15
  int v24; // eax
  __int64 v25; // rdx
  TooltipDismiss *v26; // rcx
  int v28; // ebx
  char v29; // bl
  void *v30; // r9
  struct tagHOTKEY *v31; // rax
  __int64 v32; // rdx
  char v33; // bl
  void *v34; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v36; // rdx
  __int64 v37; // rcx
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  char v42; // bl
  void *v43; // r9
  struct tagTHREADINFO *v44; // rax
  bool v45; // zf
  bool v46; // zf
  __int64 v47; // rdx
  int v48; // eax
  unsigned int v49; // [rsp+40h] [rbp-38h]
  ULONG *v50; // [rsp+48h] [rbp-30h] BYREF
  __int128 v51; // [rsp+50h] [rbp-28h] BYREF
  __int64 v52; // [rsp+60h] [rbp-18h]
  bool v53; // [rsp+C0h] [rbp+48h]
  unsigned __int8 v54; // [rsp+C8h] [rbp+50h]

  v54 = a2;
  v4 = 0;
  v5 = (unsigned __int8)a1;
  v49 = 0;
  v6 = 0;
  v7 = a3;
  v8 = a2;
  LOBYTE(v51) = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  *((_QWORD *)&v51 + 1) = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)&v51, v10);
  v12 = 1;
  switch ( v5 )
  {
    case 0x10u:
      v6 = 4;
      break;
    case 0x11u:
      v6 = 2;
      break;
    case 0x12u:
      v6 = 1;
      break;
    default:
      if ( v5 - 91 < 2 )
      {
        v6 = 8;
      }
      else
      {
        *(_DWORD *)(UserSessionState + 15052) = 0;
      }
      break;
  }
  v13 = *(unsigned int *)(UserSessionState + 15048);
  if ( v8 )
  {
    *(_DWORD *)(UserSessionState + 15048) = v13 & ~v6;
    if ( v6 )
    {
      v49 = *(_DWORD *)(UserSessionState + 15052);
      *(_DWORD *)(UserSessionState + 15052) = 0;
    }
    else
    {
      ResetWindowKeyProcessing(0LL, v11);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v13, v11) + 15008) )
    {
      *(_QWORD *)(W32GetUserSessionState(v15, v14) + 15008) = 0LL;
    }
  }
  else
  {
    v16 = v6 | (unsigned int)v13;
    *(_DWORD *)(UserSessionState + 15048) = v16;
    if ( v6 )
    {
      *(_DWORD *)(UserSessionState + 15052) = v16;
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v16, v11) + 67220) || *(_DWORD *)(UserSessionState + 15052) != 8 )
    {
      ResetWindowKeyProcessing(0LL, v17);
    }
    else if ( !*(_DWORD *)(UserSessionState + 15056) )
    {
      v18 = W32GetUserSessionState(v15, v17);
      if ( UpdateWindowKeyWindowCloak(*(_QWORD *)(v18 + 20312), 1) )
      {
        *(_DWORD *)(UserSessionState + 15056) = 1;
      }
    }
  }
  LOBYTE(v15) = v5;
  v53 = IsSAS(v15, (unsigned int *)(UserSessionState + 15048));
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v51);
  LOBYTE(v19) = v8;
  LOBYTE(v20) = v5;
  xxxHandleVolumeUpDownKey(v20, v19);
  if ( !v53 && (*(_BYTE *)(UserSessionState + 15712) & 1) != 0 )
  {
    return 0;
  }
  if ( !v49 || !v8 )
  {
    v23 = IsHotKey(*(unsigned int *)(UserSessionState + 15048), v5);
    if ( !v23 || !v53 )
    {
      if ( *(_DWORD *)(UserSessionState + 15048) == *(_DWORD *)(UserSessionState + 15016)
        || (v31 = IsUninterceptable(v5)) == 0LL )
      {
        if ( !v23 )
        {
          goto LABEL_31;
        }
      }
      else
      {
        v23 = v31;
      }
    }
    goto LABEL_63;
  }
  v23 = IsHotKey(v49, 0LL);
  v24 = *(_DWORD *)(UserSessionState + 15056);
  if ( !v23 )
  {
    if ( v24 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2228);
    }
    goto LABEL_31;
  }
  if ( v24 )
  {
    if ( *((_DWORD *)v23 + 10) == -7 )
    {
LABEL_47:
      v28 = *(_DWORD *)(UserSessionState + 15056);
      ResetWindowKeyProcessing(0LL, v21);
      if ( v28 == 2 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v12 = 0;
        }
        v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v30 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v21) + 70528);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v12,
            v29,
            v30,
            4u,
            6u,
            0xDu,
            (GUID *)&WPP_7a1f3292a7763e0389aa2e7225ce5e66_Traceguids);
        }
        return 0;
      }
      v7 = a3;
      goto LABEL_63;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2233);
  }
  if ( *((_DWORD *)v23 + 10) == -7 )
  {
    goto LABEL_47;
  }
LABEL_63:
  if ( *(_DWORD *)(W32GetUserSessionState(v22, v21) + 67220) && !_bittest16((const signed __int16 *)v23 + 17, 0xDu) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v12 = 0;
    }
    v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v34 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v32) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v33,
        v34,
        4u,
        6u,
        0xEu,
        (GUID *)&WPP_7a1f3292a7763e0389aa2e7225ce5e66_Traceguids);
    }
    return 0;
  }
LABEL_31:
  WindowArrangementSequence::TestSequence(
    v23,
    (const struct tagHOTKEY *)v5,
    v6,
    *(_DWORD *)(UserSessionState + 15048),
    v54 ^ 1);
  if ( v49 == 2 && v54 || *(_DWORD *)(UserSessionState + 15048) == 6 && (_BYTE)v5 == 121 && !v54 )
  {
    TooltipDismiss::DismissTooltips(v26, v25);
  }
  if ( !v23 )
  {
    return (unsigned int)Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline()
        && v54
        && (_BYTE)v5 == 0x86
        && xxxCompletePendingCopilotKeyBreak(1);
  }
  if ( *((__int16 *)v23 + 17) < 0 && !v53 && a4 && a4[1] != 4 )
  {
    return 0;
  }
  v51 = 0LL;
  v52 = 0LL;
  IsEnabledDeviceUsageNoInline = Feature_UninterceptableAltTab__private_IsEnabledDeviceUsageNoInline();
  v37 = 34880LL;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v37 = 32832LL;
  }
  if ( ((unsigned __int16)v37 & *((_WORD *)v23 + 17)) == 0 )
  {
    if ( (unsigned int)HasRawInputForegroundTarget(&v51, v36) )
    {
      v37 = *(_QWORD *)(*((_QWORD *)&v51 + 1) + 456LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v37 + 824) + 100LL) & 0x200) != 0 )
      {
        return 0;
      }
    }
  }
  v38 = *((_DWORD *)v23 + 10);
  if ( v38 == -7 )
  {
LABEL_123:
    ReportPenKey(*(_DWORD *)(UserSessionState + 15048), v5);
    LOBYTE(v47) = v54;
    v50 = a4;
    v48 = xxxReportHotKey((__int64)v23, v47, &v50) - 1;
    if ( v48 )
    {
      if ( v48 != 1 )
      {
        return v49 == 0;
      }
      return 1;
    }
    return 0;
  }
  if ( (unsigned int)(v38 + 6) > 1 )
  {
    v40 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v37, v36) + 20312) + 40LL) + 32LL);
    if ( (v40 & 1) != 0
      && !_bittest16((const signed __int16 *)v23 + 17, 0xDu)
      && *(_DWORD *)(W32GetUserSessionState(v40, v39) + 67220) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v12 = 0;
      }
      v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v43 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v41) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v12,
          v42,
          v43,
          4u,
          6u,
          0xFu,
          (GUID *)&WPP_7a1f3292a7763e0389aa2e7225ce5e66_Traceguids);
      }
      return 0;
    }
    if ( !v49 && v54 )
    {
      return 0;
    }
    if ( v53 || (_BYTE)v5 == 27 && *(_DWORD *)(UserSessionState + 15048) == 2 )
    {
      zzzDesktopSwitchSideEffects();
      if ( *(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 224LL) )
      {
        CancelMagnificationInputTransform();
      }
      if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
      {
        v44 = PtiCurrent();
        MagpClearDesktopMonitorInputTransforms(*((_QWORD *)v44 + 61));
      }
      CancelCapturedMipOverride();
    }
    if ( !v7 )
    {
      goto LABEL_122;
    }
    switch ( (_BYTE)v5 )
    {
      case 9:
        v45 = (v7 & 1) == 0;
        break;
      case 0xD:
        v45 = (v7 & 8) == 0;
        break;
      case 0x1B:
        if ( (v7 & 2) != 0 && (*(_DWORD *)(UserSessionState + 15048) & 3) == 1 )
        {
          return 0;
        }
        if ( (v7 & 0x40) != 0 )
        {
          v46 = (*(_DWORD *)(UserSessionState + 15048) & 3) == 2;
          goto LABEL_121;
        }
LABEL_122:
        if ( IsPenQuickLaunchAndShouldBeDisabled(*(_DWORD *)(UserSessionState + 15048), v5) )
        {
          return 0;
        }
        goto LABEL_123;
      case 0x20:
        v45 = (v7 & 4) == 0;
        break;
      case 0x2C:
        if ( (v7 & 0x20) != 0 && (*(_DWORD *)(UserSessionState + 15048) & 3) == 0 )
        {
          return 0;
        }
        v45 = (v7 & 0x10) == 0;
        break;
      default:
        goto LABEL_122;
    }
    if ( !v45 )
    {
      v46 = (*(_DWORD *)(UserSessionState + 15048) & 3) == 1;
LABEL_121:
      if ( v46 )
      {
        return 0;
      }
      goto LABEL_122;
    }
    goto LABEL_122;
  }
  if ( !v54 )
  {
    return xxxActivateDebugger(*((_WORD *)v23 + 16));
  }
  return v4;
}
