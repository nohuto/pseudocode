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

char __fastcall xxxDoHotKeyStuff(int a1, int a2, __int64 a3, ULONG *a4)
{
  char v4; // di
  unsigned int v5; // r13d
  unsigned int v6; // r12d
  int v7; // ebx
  char v8; // r15
  __int64 UserSessionState; // r14
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r9
  char v15; // si
  __int64 v16; // r8
  int v17; // ecx
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  int v21; // ecx
  __int64 v22; // rdx
  int v23; // ecx
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // r8
  __int64 v28; // rdx
  int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // r9
  struct tagHOTKEY *v32; // r15
  int v33; // eax
  int v34; // edx
  TooltipDismiss *v35; // rcx
  __int64 v36; // r8
  int v38; // ebx
  char v39; // bl
  void *v40; // r9
  struct tagHOTKEY *v41; // rax
  int v42; // edx
  __int64 v43; // r8
  char v44; // bl
  void *v45; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  int v47; // edx
  __int64 v48; // r8
  __int64 v49; // rcx
  int v50; // eax
  int v51; // edx
  int v52; // ecx
  __int64 v53; // r8
  int v54; // edx
  __int64 v55; // r8
  char v56; // bl
  void *v57; // r9
  struct tagTHREADINFO *v58; // rax
  bool v59; // zf
  bool v60; // zf
  __int64 v61; // rdx
  int v62; // eax
  unsigned int v63; // [rsp+40h] [rbp-38h]
  ULONG *v64; // [rsp+48h] [rbp-30h] BYREF
  __int128 v65; // [rsp+50h] [rbp-28h] BYREF
  __int64 v66; // [rsp+60h] [rbp-18h]
  bool v67; // [rsp+C0h] [rbp+48h]
  unsigned __int8 v68; // [rsp+C8h] [rbp+50h]
  int v69; // [rsp+D0h] [rbp+58h]

  v69 = a3;
  v68 = a2;
  v4 = 0;
  v5 = (unsigned __int8)a1;
  v63 = 0;
  v6 = 0;
  v7 = a3;
  v8 = a2;
  LOBYTE(v65) = 0;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  *((_QWORD *)&v65 + 1) = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)&v65, v10, v11, v12);
  v15 = 1;
  v16 = v5 - 16;
  if ( v5 == 16 )
  {
    v6 = 4;
  }
  else
  {
    v16 = v5 - 17;
    if ( v5 == 17 )
    {
      v6 = 2;
    }
    else
    {
      v16 = v5 - 18;
      if ( v5 == 18 )
      {
        v6 = 1;
      }
      else
      {
        v16 = v5 - 91;
        if ( (unsigned int)v16 < 2 )
        {
          v6 = 8;
        }
        else
        {
          *(_DWORD *)(UserSessionState + 15052) = 0;
        }
      }
    }
  }
  v17 = *(_DWORD *)(UserSessionState + 15048);
  if ( v8 )
  {
    *(_DWORD *)(UserSessionState + 15048) = v17 & ~v6;
    if ( v6 )
    {
      v63 = *(_DWORD *)(UserSessionState + 15052);
      *(_DWORD *)(UserSessionState + 15052) = 0;
    }
    else
    {
      ResetWindowKeyProcessing(0LL, v13, v16, v14);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v17, v13, v16) + 15008) )
    {
      *(_QWORD *)(W32GetUserSessionState(v19, v18, v20) + 15008) = 0LL;
    }
  }
  else
  {
    v21 = v6 | v17;
    *(_DWORD *)(UserSessionState + 15048) = v21;
    if ( v6 )
    {
      *(_DWORD *)(UserSessionState + 15052) = v21;
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v21, v13, v16) + 67220) || *(_DWORD *)(UserSessionState + 15052) != 8 )
    {
      ResetWindowKeyProcessing(0LL, v22, v20, v24);
    }
    else if ( !*(_DWORD *)(UserSessionState + 15056) )
    {
      v25 = W32GetUserSessionState(v23, v22, v20);
      if ( UpdateWindowKeyWindowCloak(*(_QWORD *)(v25 + 20312), 1) )
      {
        *(_DWORD *)(UserSessionState + 15056) = 1;
      }
    }
  }
  v67 = IsSAS(v5, (unsigned int *)(UserSessionState + 15048), v20);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v65);
  xxxHandleVolumeUpDownKey(v5, v8, v26);
  if ( !v67 && (*(_BYTE *)(UserSessionState + 15712) & 1) != 0 )
  {
    return 0;
  }
  if ( !v63 || !v8 )
  {
    v32 = IsHotKey(*(_DWORD *)(UserSessionState + 15048), v5, v27);
    if ( !v32 || !v67 )
    {
      if ( *(_DWORD *)(UserSessionState + 15048) == *(_DWORD *)(UserSessionState + 15016)
        || (v41 = IsUninterceptable(v5)) == 0LL )
      {
        if ( !v32 )
        {
          goto LABEL_31;
        }
      }
      else
      {
        v32 = v41;
      }
    }
    goto LABEL_63;
  }
  v32 = IsHotKey(v63, 0, v27);
  v33 = *(_DWORD *)(UserSessionState + 15056);
  if ( !v32 )
  {
    if ( v33 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2228);
    }
    goto LABEL_31;
  }
  if ( v33 )
  {
    if ( *((_DWORD *)v32 + 10) == -7 )
    {
LABEL_47:
      v38 = *(_DWORD *)(UserSessionState + 15056);
      ResetWindowKeyProcessing(0LL, v28, v30, v31);
      if ( v38 == 2 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v15 = 0;
        }
        v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v40 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v28, v30) + 70528);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v15,
            v39,
            v40,
            4u,
            6u,
            0xDu,
            (GUID *)&WPP_7a1f3292a7763e0389aa2e7225ce5e66_Traceguids);
        }
        return 0;
      }
      v7 = v69;
      goto LABEL_63;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2233);
  }
  if ( *((_DWORD *)v32 + 10) == -7 )
  {
    goto LABEL_47;
  }
LABEL_63:
  if ( *(_DWORD *)(W32GetUserSessionState(v29, v28, v30) + 67220) && !_bittest16((const signed __int16 *)v32 + 17, 0xDu) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v15 = 0;
    }
    v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v45 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v42, v43) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v44,
        v45,
        4u,
        6u,
        0xEu,
        (GUID *)&WPP_7a1f3292a7763e0389aa2e7225ce5e66_Traceguids);
    }
    return 0;
  }
LABEL_31:
  WindowArrangementSequence::TestSequence(
    v32,
    (const struct tagHOTKEY *const)v5,
    v6,
    *(_DWORD *)(UserSessionState + 15048),
    v68 ^ 1);
  if ( v63 == 2 && v68 || *(_DWORD *)(UserSessionState + 15048) == 6 && (_BYTE)v5 == 121 && !v68 )
  {
    TooltipDismiss::DismissTooltips(v35, v34, v36);
  }
  if ( !v32 )
  {
    return (unsigned int)Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline()
        && v68
        && (_BYTE)v5 == 0x86
        && xxxCompletePendingCopilotKeyBreak(1);
  }
  if ( *((__int16 *)v32 + 17) < 0 && !v67 && a4 && a4[1] != 4 )
  {
    return 0;
  }
  v65 = 0LL;
  v66 = 0LL;
  IsEnabledDeviceUsageNoInline = Feature_UninterceptableAltTab__private_IsEnabledDeviceUsageNoInline();
  LODWORD(v49) = 34880;
  if ( IsEnabledDeviceUsageNoInline )
  {
    LODWORD(v49) = 32832;
  }
  if ( ((unsigned __int16)v49 & *((_WORD *)v32 + 17)) == 0 )
  {
    if ( (unsigned int)HasRawInputForegroundTarget(&v65, v47, v48) )
    {
      v49 = *(_QWORD *)(*((_QWORD *)&v65 + 1) + 456LL);
      if ( (*(_DWORD *)(*(_QWORD *)(v49 + 824) + 100LL) & 0x200) != 0 )
      {
        return 0;
      }
    }
  }
  v50 = *((_DWORD *)v32 + 10);
  if ( v50 == -7 )
  {
LABEL_123:
    ReportPenKey(*(_DWORD *)(UserSessionState + 15048), v5);
    LOBYTE(v61) = v68;
    v64 = a4;
    v62 = xxxReportHotKey((__int64)v32, v61, &v64) - 1;
    if ( v62 )
    {
      if ( v62 != 1 )
      {
        return v63 == 0;
      }
      return 1;
    }
    return 0;
  }
  if ( (unsigned int)(v50 + 6) > 1 )
  {
    v52 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v49, v47, v48) + 20312) + 40LL) + 32LL);
    if ( (v52 & 1) != 0
      && !_bittest16((const signed __int16 *)v32 + 17, 0xDu)
      && *(_DWORD *)(W32GetUserSessionState(v52, v51, v53) + 67220) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v15 = 0;
      }
      v56 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v57 = *(void **)(W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v54, v55) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v56,
          v57,
          4u,
          6u,
          0xFu,
          (GUID *)&WPP_7a1f3292a7763e0389aa2e7225ce5e66_Traceguids);
      }
      return 0;
    }
    if ( !v63 && v68 )
    {
      return 0;
    }
    if ( v67 || (_BYTE)v5 == 27 && *(_DWORD *)(UserSessionState + 15048) == 2 )
    {
      zzzDesktopSwitchSideEffects();
      if ( *(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 224LL) )
      {
        CancelMagnificationInputTransform();
      }
      if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
      {
        v58 = PtiCurrent();
        MagpClearDesktopMonitorInputTransforms(*((_QWORD *)v58 + 61));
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
        v59 = (v7 & 1) == 0;
        break;
      case 0xD:
        v59 = (v7 & 8) == 0;
        break;
      case 0x1B:
        if ( (v7 & 2) != 0 && (*(_DWORD *)(UserSessionState + 15048) & 3) == 1 )
        {
          return 0;
        }
        if ( (v7 & 0x40) != 0 )
        {
          v60 = (*(_DWORD *)(UserSessionState + 15048) & 3) == 2;
          goto LABEL_121;
        }
LABEL_122:
        if ( IsPenQuickLaunchAndShouldBeDisabled(*(_DWORD *)(UserSessionState + 15048), v5) )
        {
          return 0;
        }
        goto LABEL_123;
      case 0x20:
        v59 = (v7 & 4) == 0;
        break;
      case 0x2C:
        if ( (v7 & 0x20) != 0 && (*(_DWORD *)(UserSessionState + 15048) & 3) == 0 )
        {
          return 0;
        }
        v59 = (v7 & 0x10) == 0;
        break;
      default:
        goto LABEL_122;
    }
    if ( !v59 )
    {
      v60 = (*(_DWORD *)(UserSessionState + 15048) & 3) == 1;
LABEL_121:
      if ( v60 )
      {
        return 0;
      }
      goto LABEL_122;
    }
    goto LABEL_122;
  }
  if ( !v68 )
  {
    return xxxActivateDebugger(*((_WORD *)v32 + 16));
  }
  return v4;
}
