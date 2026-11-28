/*
 * XREFs of ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000E300
 * Callers:
 *     <none>
 * Callees:
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x14000CE10 (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000CFDC (-ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x14000D0C0 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x14000EEF0 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F2A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x14000F38C (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     ?ShouldDisconnectOnSleep@@YAHXZ @ 0x14000F924 (-ShouldDisconnectOnSleep@@YAHXZ.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x14000FA1C (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     SignalManagerSetSignal @ 0x140013410 (SignalManagerSetSignal.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?SuspendPowerTransitions@@YAXXZ @ 0x1400393B8 (-SuspendPowerTransitions@@YAXXZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WPP_SF_lllll @ 0x14006BB84 (WPP_SF_lllll.c)
 */

__int64 __fastcall WMsgPSPHandler(
        unsigned int a1,
        struct tagPOWERSTATEPARAMS *a2,
        struct _RPC_ASYNC_STATE *a3,
        int *a4)
{
  int *v4; // rsi
  CMachine *v8; // rcx
  unsigned int v9; // r15d
  unsigned int v10; // r14d
  int Policies; // eax
  unsigned int v12; // ebx
  struct _tagEASPolicy *v13; // rdi
  CMachine *v14; // rcx
  unsigned int v15; // ebx
  unsigned int v17; // r12d
  int v18; // eax
  unsigned int v19; // ebx
  struct _tagEASPolicy *v20; // r15
  CMachine *v21; // rcx
  unsigned int v22; // ebx
  CMachine *v23; // rcx
  int v24; // r8d
  __int64 v25; // rdx
  void *v26; // rdx
  unsigned int v27; // r8d
  unsigned __int8 v28; // r9
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r9
  CMachine *v32; // rcx
  unsigned int v33; // r13d
  CMachine *v34; // rcx
  __int64 v35; // rax
  DWORD v36; // eax
  __int64 v37; // rdx
  __int64 v38; // r9
  CMachine *v39; // rcx
  CMachine *v40; // rcx
  __int64 v41; // rax
  unsigned int v42; // [rsp+40h] [rbp-40h] BYREF
  struct _tagEASPolicy *v43; // [rsp+48h] [rbp-38h] BYREF
  __int128 v44; // [rsp+50h] [rbp-30h] BYREF
  __int64 v45; // [rsp+60h] [rbp-20h]
  __int128 v46; // [rsp+68h] [rbp-18h]
  __int64 v47; // [rsp+78h] [rbp-8h]
  unsigned int v48; // [rsp+C0h] [rbp+40h] BYREF
  int *v49; // [rsp+D8h] [rbp+58h]

  v49 = a4;
  v4 = a4;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      99LL,
      &WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
      a1,
      *(_DWORD *)a2,
      *((_DWORD *)a2 + 1),
      *((_DWORD *)a2 + 2),
      *((_DWORD *)a2 + 3));
    v8 = WPP_GLOBAL_Control;
  }
  v9 = 0;
  if ( a1 == 260 )
  {
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 105LL, &WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
    v43 = 0LL;
    v48 = 0;
    v42 = 0;
    v10 = 0;
    Policies = EasEngineGetPolicies(1, 0LL, 3u, &v42, &v43);
    if ( Policies >= 0 )
    {
      v12 = v42;
      v13 = v43;
      if ( v42 )
      {
        v40 = WPP_GLOBAL_Control;
        do
        {
          v41 = 32LL * v9;
          if ( *(_DWORD *)((char *)v13 + v41) == 7 && *(_WORD *)((char *)v13 + v41 + 8) == 19 )
          {
            v10 = *(_DWORD *)((char *)v13 + v41 + 16);
            if ( v40 != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)v40 + 7) & 0x20000) != 0
              && *((_BYTE *)v40 + 25) >= 4u )
            {
              WPP_SF_d(*((_QWORD *)v40 + 2), 16LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v10);
              v40 = WPP_GLOBAL_Control;
            }
          }
          ++v9;
        }
        while ( v9 < v12 );
      }
      _FreePolicies(v12, v13);
LABEL_7:
      CMachine::RegQueryDWORD(
        v14,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
        L"InactivityTimeoutSecs",
        0,
        &v48);
      if ( v10 )
      {
        v15 = v48;
        if ( v48 )
        {
          if ( v10 <= v48 )
            v15 = v10;
        }
        else
        {
          v15 = v10;
        }
LABEL_10:
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 106LL, &WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids, v15);
          v8 = WPP_GLOBAL_Control;
        }
        if ( (g_fLockConsoleOnWake || v15) && qword_1400E08C0 )
        {
          if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 4u )
            WPP_SF_(*((_QWORD *)v8 + 2), 107LL, &WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
          if ( qword_1400E1430 )
            SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400E1430);
          goto LABEL_14;
        }
        if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 4u )
        {
          v25 = 108LL;
LABEL_207:
          WPP_SF_(*((_QWORD *)v8 + 2), v25, &WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
        }
LABEL_14:
        *v4 = 0;
        return 1LL;
      }
LABEL_8:
      v15 = 0;
      if ( v48 )
        v15 = v48;
      goto LABEL_10;
    }
    if ( Policies == -1073283051 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        goto LABEL_7;
      }
      v37 = 14LL;
      v38 = 3221684245LL;
    }
    else
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
      {
        goto LABEL_7;
      }
      v37 = 15LL;
      v38 = (unsigned int)Policies;
    }
    WPP_SF_d(*((_QWORD *)v14 + 2), v37, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v38);
    CMachine::RegQueryDWORD(
      v39,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"InactivityTimeoutSecs",
      0,
      &v48);
    goto LABEL_8;
  }
  if ( a1 > 0x403 )
  {
    if ( a1 != 1032 )
      return 1LL;
    goto LABEL_53;
  }
  if ( a1 == 1027 )
  {
LABEL_53:
    if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 4u )
      goto LABEL_14;
    v25 = 103LL;
    goto LABEL_207;
  }
  switch ( a1 )
  {
    case 0x101u:
      if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
        goto LABEL_14;
      v25 = 100LL;
      goto LABEL_207;
    case 0x102u:
      if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
        goto LABEL_14;
      v25 = 101LL;
      goto LABEL_207;
    case 0x103u:
      v44 = 0LL;
      v45 = 0LL;
      if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v8 + 2), 102LL, &WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
      *((_QWORD *)&v44 + 1) = *(_QWORD *)a2;
      WlStateMachineSetSignal(6u, (struct _StateMachineSignalData *)&v44);
      goto LABEL_14;
    case 0x105u:
      if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v8 + 2), 104LL, &WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
      if ( (unsigned int)ShouldDisconnectOnSleep() )
        goto LABEL_51;
      WMsgDisplayOffHandler(0LL);
      goto LABEL_14;
    case 0x106u:
      if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)v8 + 2), 109LL, &WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
        v8 = WPP_GLOBAL_Control;
      }
      v29 = *((_DWORD *)a2 + 1);
      if ( v29 == 5 )
      {
        if ( *(_DWORD *)a2 == 2 && (*((_BYTE *)a2 + 8) & 8) == 0 )
        {
          if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
          {
            v25 = 110LL;
            goto LABEL_207;
          }
          goto LABEL_14;
        }
      }
      else if ( v29 == 1 )
      {
        if ( !*(_DWORD *)a2 && (*((_BYTE *)a2 + 8) & 8) == 0 && byte_1400E1448 )
        {
          byte_1400E1448 = 0;
          if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
            WPP_SF_(*((_QWORD *)v8 + 2), 111LL, &WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
          WlStateMachineSetSignal(5u, 0LL);
          goto LABEL_14;
        }
      }
      else if ( (unsigned int)(v29 - 2) <= 2 && *(_DWORD *)a2 == 2 )
      {
        if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
        {
          v25 = 112LL;
          goto LABEL_207;
        }
        goto LABEL_14;
      }
      if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      {
        v25 = 113LL;
        goto LABEL_207;
      }
      goto LABEL_14;
    case 0x107u:
      if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v8 + 2), 114LL, &WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
      v43 = 0LL;
      v48 = 0;
      v42 = 0;
      v17 = 0;
      v18 = EasEngineGetPolicies(1, 0LL, 3u, &v42, &v43);
      if ( v18 < 0 )
      {
        if ( v18 == -1073283051 )
        {
          v21 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
          {
            goto LABEL_26;
          }
          v30 = 14LL;
          v31 = 3221684245LL;
        }
        else
        {
          v21 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
          {
            goto LABEL_26;
          }
          v30 = 15LL;
          v31 = (unsigned int)v18;
        }
        WPP_SF_d(*((_QWORD *)v21 + 2), v30, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v31);
        CMachine::RegQueryDWORD(
          v32,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
          L"InactivityTimeoutSecs",
          0,
          &v48);
LABEL_27:
        v22 = 0;
        if ( v48 )
          v22 = v48;
        goto LABEL_29;
      }
      v19 = v42;
      v20 = v43;
      if ( v42 )
      {
        v33 = 0;
        v34 = WPP_GLOBAL_Control;
        do
        {
          v35 = 32LL * v33;
          if ( *(_DWORD *)((char *)v20 + v35) == 7 && *(_WORD *)((char *)v20 + v35 + 8) == 19 )
          {
            v17 = *(_DWORD *)((char *)v20 + v35 + 16);
            if ( v34 != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)v34 + 7) & 0x20000) != 0
              && *((_BYTE *)v34 + 25) >= 4u )
            {
              WPP_SF_d(*((_QWORD *)v34 + 2), 16LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v17);
              v34 = WPP_GLOBAL_Control;
            }
          }
          ++v33;
        }
        while ( v33 < v19 );
        v4 = v49;
      }
      _FreePolicies(v19, v20);
LABEL_26:
      CMachine::RegQueryDWORD(
        v21,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
        L"InactivityTimeoutSecs",
        0,
        &v48);
      if ( !v17 )
        goto LABEL_27;
      v22 = v48;
      if ( v48 )
      {
        if ( v17 <= v48 )
          v22 = v17;
      }
      else
      {
        v22 = v17;
      }
LABEL_29:
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 115LL, &WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids, v22);
        v23 = WPP_GLOBAL_Control;
      }
      v24 = *((_DWORD *)a2 + 1);
      if ( v24 != 5 )
      {
        if ( (unsigned int)(v24 - 2) > 2 || *(_DWORD *)a2 != 2 )
        {
LABEL_33:
          MicrosoftTelemetryAssertTriggeredArgs((__int64)"ntoskrnl.exe", *(_DWORD *)a2, v24);
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
          {
            goto LABEL_14;
          }
          v25 = 122LL;
          goto LABEL_207;
        }
        v46 = 0LL;
        v47 = 0LL;
        if ( v23 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v23 + 28) & 0x40) != 0 && *((_BYTE *)v23 + 25) >= 5u )
          WPP_SF_(*((_QWORD *)v23 + 2), 119LL, &WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
        if ( !(unsigned int)ShouldDisconnectOnSleep() )
        {
          if ( !g_fLockConsoleOnWake && !v22 || !qword_1400E08C0 )
          {
            if ( *((_DWORD *)qword_1400E08B0 + 82) )
            {
              v36 = WaitForSingleObject(*((HANDLE *)qword_1400E08B0 + 42), 0x7D0u);
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  121LL,
                  &WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
                  v36);
              }
            }
            goto LABEL_14;
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 120LL, &WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
          }
          if ( ShouldDisconnectOnLock((CSession **)&xGlobalContext) )
            SuspendPowerTransitions();
          *(_QWORD *)&v46 = a3;
          DWORD2(v46) = 4;
          g_fNeedLockIgnoreEvent = 1;
          if ( qword_1400E1430 )
            SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400E1430);
          return 0LL;
        }
LABEL_157:
        SuspendPowerTransitions();
LABEL_51:
        WinStationDisconnectWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, v26, v27, v28);
        goto LABEL_14;
      }
      if ( *(_DWORD *)a2 != 2 || (*((_BYTE *)a2 + 8) & 8) != 0 )
        goto LABEL_33;
      byte_1400E1448 = 1;
      v45 = 0LL;
      v47 = 0LL;
      v44 = 0LL;
      v46 = 0LL;
      if ( v23 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v23 + 28) & 0x40) != 0 && *((_BYTE *)v23 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v23 + 2), 116LL, &WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
      *((_QWORD *)&v44 + 1) = *(_QWORD *)a2;
      if ( (unsigned int)ShouldDisconnectOnSleep() )
        goto LABEL_157;
      if ( !g_fLockConsoleOnWake && !v22 || !qword_1400E08C0 )
      {
        WlStateMachineSetSignal(4u, (struct _StateMachineSignalData *)&v44);
        goto LABEL_14;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 117LL, &WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
      }
      if ( ShouldDisconnectOnLock((CSession **)&xGlobalContext) )
        SuspendPowerTransitions();
      *(_QWORD *)&v46 = a3;
      DWORD2(v46) = 5;
      if ( qword_1400E1430 )
      {
        SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400E1430);
        if ( qword_1400E1430 )
          SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400E1430);
      }
      g_fNeedLockIgnoreEvent = 1;
      return 0LL;
    default:
      return 1LL;
  }
}
