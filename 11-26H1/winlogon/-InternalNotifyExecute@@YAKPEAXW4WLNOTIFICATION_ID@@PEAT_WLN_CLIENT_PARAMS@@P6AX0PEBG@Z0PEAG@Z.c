/*
 * XREFs of ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041C64
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013710 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     NotifyExecute @ 0x140041AFC (NotifyExecute.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140041B30 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140047000 (-WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140050340 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400530A0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140069040 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006A120 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006A720 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006BE20 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140076430 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079590 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079960 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A490 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090A20 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090F20 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x14000C970 (WPP_SF_S.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x14000D0C0 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140023480 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     NotifyReportEvent @ 0x140024034 (NotifyReportEvent.c)
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140024FA0 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ??$SubscriberNotificationComplete@AEAY0BAB@GAEBQEBGAEAI@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBGAEAI@Z @ 0x14002B4C0 (--$SubscriberNotificationComplete@AEAY0BAB@GAEBQEBGAEAI@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEB.c)
 *     ??$SubscriberNotificationStarted@AEAY0BAB@GAEBQEBG@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBG@Z @ 0x14002B8A0 (--$SubscriberNotificationStarted@AEAY0BAB@GAEBQEBG@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBG@.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z @ 0x14002E000 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140033AC0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z @ 0x140035410 (-ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x1400369A4 (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KKPEBG@Z @ 0x14003A4A8 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KKPEBG@Z.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x14003AC6C (-Stop@Timer@@QEAA_KXZ.c)
 *     ??0Timer@@QEAA@H@Z @ 0x14003B5D4 (--0Timer@@QEAA@H@Z.c)
 *     ?FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x14003D0C4 (-FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     WPP_SF_SS @ 0x1400654A4 (WPP_SF_SS_ea_1400654A4.c)
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x14009E4EC (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 *     ?ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAGK@Z @ 0x14009EB4C (-ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPON.c)
 *     ?LogConnectToSubscriberFailure@@YAXKW4WLNOTIFICATION_ID@@PEAG@Z @ 0x14009F1CC (-LogConnectToSubscriberFailure@@YAXKW4WLNOTIFICATION_ID@@PEAG@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z @ 0x14009F4A8 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NotifyCreateSessionReturnValueFix@@@details@wil@@QEAA_NXZ @ 0x14009F6A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_NotifyCreateSessionReturnValueFix.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor@@@details@wil@@QEAA_NXZ @ 0x14009F768 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonNotifySubscr_ea_14009F768.c)
 *     WPP_SF_SSl @ 0x14009F7F4 (WPP_SF_SSl.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall InternalNotifyExecute(
        __int64 a1,
        int a2,
        __int64 a3,
        void (__fastcall *a4)(_QWORD, unsigned __int16 *),
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // r12
  int v8; // esi
  int v9; // edi
  unsigned int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rsi
  const wchar_t *v13; // rcx
  __int64 v14; // rdx
  struct _NOTIFICATION_CLIENT_DEF *v15; // rcx
  unsigned int v16; // r9d
  const struct _EVENT_DESCRIPTOR *v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r9
  CMachine *v21; // rcx
  unsigned __int16 v22; // dx
  CMachine *v23; // rcx
  unsigned __int16 v24; // dx
  unsigned int v25; // r9d
  _TP_TIMER *v26; // rcx
  __int64 v27; // r8
  DWORD LastError; // eax
  const struct _EVENT_DESCRIPTOR *v29; // rcx
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  int v38; // eax
  CMachine *v39; // rcx
  unsigned int v40; // eax
  unsigned int v42; // [rsp+30h] [rbp-308h] BYREF
  int v43; // [rsp+34h] [rbp-304h]
  int v44; // [rsp+38h] [rbp-300h] BYREF
  unsigned int v45; // [rsp+3Ch] [rbp-2FCh] BYREF
  BYTE Data[4]; // [rsp+40h] [rbp-2F8h] BYREF
  int v47; // [rsp+44h] [rbp-2F4h]
  DWORD cbData; // [rsp+48h] [rbp-2F0h] BYREF
  unsigned int v49; // [rsp+4Ch] [rbp-2ECh]
  HKEY hKey[2]; // [rsp+50h] [rbp-2E8h] BYREF
  DWORD Type; // [rsp+60h] [rbp-2D8h] BYREF
  int v52; // [rsp+64h] [rbp-2D4h]
  int v53; // [rsp+68h] [rbp-2D0h]
  DWORD v54; // [rsp+6Ch] [rbp-2CCh] BYREF
  LARGE_INTEGER DueTime; // [rsp+70h] [rbp-2C8h] BYREF
  void (__fastcall *v56)(_QWORD, unsigned __int16 *); // [rsp+78h] [rbp-2C0h]
  int v57; // [rsp+80h] [rbp-2B8h]
  __int64 v58; // [rsp+88h] [rbp-2B0h]
  __int64 v59; // [rsp+90h] [rbp-2A8h]
  _OSVERSIONINFOW VersionInformation; // [rsp+A0h] [rbp-298h] BYREF
  char v61; // [rsp+1BAh] [rbp-17Eh]
  __int128 v62; // [rsp+1C0h] [rbp-178h] BYREF
  __int128 v63; // [rsp+1D0h] [rbp-168h]
  __int128 v64; // [rsp+1E0h] [rbp-158h]
  unsigned __int16 v65[128]; // [rsp+1F0h] [rbp-148h] BYREF

  v56 = (void (__fastcall *)(_QWORD, unsigned __int16 *))a4;
  v59 = a3;
  v6 = a2;
  v58 = a6;
  v42 = 0;
  v8 = 0;
  v45 = 0;
  v44 = 1;
  v47 = (a2 & 0xFFFFFFFD) == 0;
  if ( !a1 || *(_DWORD *)a1 != 88 || (unsigned int)a2 >= *(_DWORD *)(a1 + 16) )
    return 160LL;
  v53 = 0;
  _mm_lfence();
  WLEventWrite(&WLEvt_NotifyExecute_Start, a2);
  if ( (!(_DWORD)v6 || (unsigned int)(v6 - 2) <= 1) && !dword_1400E15A8 )
  {
    hKey[0] = 0LL;
    memset_0(&VersionInformation, 0, 0x11CuLL);
    cbData = 0;
    *(_DWORD *)Data = 0;
    Type = 0;
    dword_1400E15A8 = 64;
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( GetVersionExW(&VersionInformation) && v61 == 1 )
    {
      v9 = 16;
      dword_1400E15A8 = 16;
    }
    else
    {
      v9 = 16;
    }
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", 0, 1u, hKey) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(hKey[0], L"UIVerbosityLevel", 0LL, &Type, Data, &cbData) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x4Fu,
            (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
            *(int *)Data);
        }
        dword_1400E15A8 = *(_DWORD *)Data;
      }
      RegCloseKey(hKey[0]);
    }
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            0,
            1u,
            hKey) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(hKey[0], L"VerboseStatus", 0LL, &Type, Data, &cbData) )
      {
        if ( *(_DWORD *)Data )
          v9 = 64;
        dword_1400E15A8 = v9;
      }
      RegCloseKey(hKey[0]);
    }
  }
  *(_DWORD *)(a1 + 48) = v6;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = -1;
  v10 = 0;
  v49 = 0;
LABEL_26:
  if ( v10 < *(_DWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6) )
  {
    v62 = 0LL;
    v63 = 0LL;
    v64 = 0LL;
    Timer::Timer((Timer *)hKey);
    DWORD2(v62) = v6;
    LODWORD(v62) = 1;
    v11 = *(_QWORD *)(a1 + 24);
    v12 = v49;
    v13 = *(const wchar_t **)(*(_QWORD *)(v11 + 16 * v6 + 8) + 8LL * v49);
    if ( !v13 || !*v13 )
      v13 = L"(null)";
    *((_QWORD *)&v63 + 1) = v13;
    LODWORD(v63) = 2;
    WLEventWrite(
      &WLEvt_NotifySubscriber_Start,
      v6,
      *(const unsigned __int16 **)(*(_QWORD *)(v11 + 16 * v6 + 8) + 8LL * v49));
    v14 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(*(_QWORD *)(v14 + 16 * v6 + 8) + 8 * v12);
    *(_DWORD *)(a1 + 72) = -1;
    GetSubscriberDisplayName(
      (struct _NOTIFICATION_CLIENT_DEF *)a1,
      *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v14 + 16 * v6 + 8) + 8 * v12));
    if ( v56 && (unsigned int)dword_1400E15A8 >= 0x20 )
    {
      ConstructInitialMessageForSubscriber(
        v15,
        *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12),
        v65,
        v16);
      v56(0LL, v65);
    }
    v42 = ConnectToSubscriber(
            (struct _NOTIFICATION_CLIENT_DEF *)a1,
            *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12),
            v47,
            &v45,
            &v44,
            (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
    *(_DWORD *)(a1 + 72) = v42;
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor>::GetImpl'::`2'::impl) )
    {
      if ( v42 )
      {
        WLEventWrite(
          v17,
          v6,
          v42,
          *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
        WLEventWrite(
          &WLEvt_NotifySubscriber_Stop,
          v6,
          *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
        Timer::Stop((_FILETIME *)hKey);
        DWORD2(v64) = Timer::ElapsedULONG((Timer *)hKey);
        LODWORD(v64) = 1;
        WinSqmAddToStream(0LL, 6416LL, 3LL, &v62);
        v20 = *(_QWORD *)(a1 + 24);
        *(_QWORD *)(a1 + 64) = *(_QWORD *)(*(_QWORD *)(v20 + 16 * v6 + 8) + 8 * v12);
        if ( v44 )
          goto LABEL_136;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_150;
        }
        v22 = 86;
        goto LABEL_42;
      }
      goto LABEL_59;
    }
    if ( v42 )
    {
      v18 = v42 - 1702;
      if ( (unsigned int)v18 > 0x33 || (v19 = 0x8000003108001LL, !_bittest64(&v19, v18)) )
      {
        LogConnectToSubscriberFailure(
          v42,
          (unsigned int)v6,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
        Timer::Stop((_FILETIME *)hKey);
        DWORD2(v64) = Timer::ElapsedULONG((Timer *)hKey);
        LODWORD(v64) = 1;
        WinSqmAddToStream(0LL, 6416LL, 3LL, &v62);
        v20 = *(_QWORD *)(a1 + 24);
        *(_QWORD *)(a1 + 64) = *(_QWORD *)(*(_QWORD *)(v20 + 16 * v6 + 8) + 8 * v12);
        if ( v44 )
          goto LABEL_136;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_150;
        }
        v22 = 80;
        goto LABEL_42;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x52u,
          (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
          *(const char **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
      }
      FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
      v25 = ConnectToSubscriber(
              (struct _NOTIFICATION_CLIENT_DEF *)a1,
              *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12),
              v47,
              &v45,
              &v44,
              (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
      v42 = v25;
      *(_DWORD *)(a1 + 72) = v25;
      if ( v25 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x54u,
            (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
            *(const char **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
          v25 = v42;
        }
        LogConnectToSubscriberFailure(
          v25,
          (unsigned int)v6,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
        Timer::Stop((_FILETIME *)hKey);
        DWORD2(v64) = Timer::ElapsedULONG((Timer *)hKey);
        LODWORD(v64) = 1;
        WinSqmAddToStream(0LL, 6416LL, 3LL, &v62);
        v20 = *(_QWORD *)(a1 + 24);
        *(_QWORD *)(a1 + 64) = *(_QWORD *)(*(_QWORD *)(v20 + 16 * v6 + 8) + 8 * v12);
        if ( v44 )
          goto LABEL_136;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_150;
        }
        v22 = 85;
LABEL_42:
        WPP_SF_S(
          *((_QWORD *)v21 + 2),
          v22,
          (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
          *(const char **)(*(_QWORD *)(v20 + 16 * v6 + 8) + 8 * v12));
        goto LABEL_150;
      }
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_59;
      }
      v24 = 83;
    }
    else
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_59;
      }
      v24 = 81;
    }
    WPP_SF_S(
      *((_QWORD *)v23 + 2),
      v24,
      (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
      *(const char **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
LABEL_59:
    v52 = 0;
    while ( 1 )
    {
      v65[0] = 0;
      v43 = 0;
      *(_DWORD *)(a1 + 76) = 0;
      v26 = *(_TP_TIMER **)(a1 + 80);
      if ( v26 )
      {
        DueTime.QuadPart = -600000000LL;
        TpSetTimer(v26, &DueTime, 0, 0);
      }
      v27 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12);
      if ( !(unsigned __int8)WinStationSetLastWinlogonNotification(
                               (unsigned int)v6,
                               v27 + 34,
                               *(unsigned int *)(v27 + 596)) )
      {
        LastError = GetLastError();
        MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsm.dll", LastError, 0);
      }
      WinlogonNotifyProvider::SubscriberNotificationStarted<unsigned short (&)[257],unsigned short const * const &>(
        (const BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12) + 34LL),
        (const BYTE **)&off_1400B00B0[*(int *)(a1 + 48)]);
      v42 = CallNotificationSubscriber(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12),
              (unsigned int)v6,
              v59,
              v65,
              v58);
      ResetHungSubscriberWarning((struct _NOTIFICATION_CLIENT_DEF *)a1);
      v54 = 60000 - *(_DWORD *)(a1 + 76) + GetTickCount();
      WinlogonNotifyProvider::SubscriberNotificationComplete<unsigned short (&)[257],unsigned short const * const &,unsigned int &>(
        (const BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12) + 34LL),
        (const BYTE **)&off_1400B00B0[*(int *)(a1 + 48)],
        (BOOL *)&v54);
      v30 = v42;
      *(_DWORD *)(a1 + 72) = v42;
      if ( v30 )
      {
        v31 = v30 - 997;
        if ( !v31 )
        {
          WLEventWrite(
            v29,
            v6,
            *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12),
            v65);
          if ( v65[0] )
            v56(0LL, v65);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_SS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              87,
              (unsigned int)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12),
              (__int64)v65);
          }
          v38 = 1;
          v43 = 1;
          goto LABEL_75;
        }
        v32 = v31 - 644;
        if ( v32 )
        {
          v33 = v32 - 61;
          if ( v33
            && (v34 = v33 - 15) != 0
            && (v35 = v34 - 5) != 0
            && (v36 = v35 - 4) != 0
            && (v37 = v36 - 1) != 0
            && v37 != 26 )
          {
            v44 = 0;
          }
          else
          {
            v44 = 0;
            if ( v52 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x58u,
                  (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                  *(const char **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
              }
            }
            else
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x59u,
                  (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                  *(const char **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
              }
              FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8)
                                                                + 8 * v12));
              v40 = ConnectToSubscriber(
                      (struct _NOTIFICATION_CLIENT_DEF *)a1,
                      *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12),
                      v47,
                      &v45,
                      &v44,
                      (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
              v42 = v40;
              *(_DWORD *)(a1 + 72) = v40;
              if ( !v40 )
              {
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                {
                  WPP_SF_S(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x5Au,
                    (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                    *(const char **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
                }
                v43 = 1;
              }
              v52 = 1;
            }
          }
        }
        else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_NotifyCreateSessionReturnValueFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_NotifyCreateSessionReturnValueFix>::GetImpl'::`2'::impl)
               && !(_DWORD)v6
               && !(unsigned int)_o__wcsicmp(
                                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12),
                                   L"TrustedInstaller") )
        {
          v53 = 1;
          v57 = 1;
        }
      }
      v38 = v43;
LABEL_75:
      if ( !v38 )
      {
        DWORD2(v64) = Timer::ElapsedULONG((Timer *)hKey);
        LODWORD(v64) = 1;
        WinSqmAddToStream(0LL, 6416LL, 3LL, &v62);
        WLEventWrite(
          &WLEvt_NotifySubscriber_Stop,
          v6,
          *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
        if ( v42 )
        {
          NotifyReportEvent(
            2u,
            v47 != 0 ? -2147477644 : -2147477647,
            4u,
            &v42,
            1u,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
          FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
          if ( v47 && !v44 )
          {
            v39 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_SSl(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                91,
                (unsigned int)off_1400B00B0,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12),
                (__int64)off_1400B00B0[v6],
                v42);
              v39 = WPP_GLOBAL_Control;
            }
            if ( !v45 || v45 == 1753 )
            {
              if ( v39 != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)v39 + 28) & 1) != 0
                && *((_BYTE *)v39 + 25) >= 4u )
              {
                WPP_SF_DD(*((_QWORD *)v39 + 2), 92LL, &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, v45, v42);
              }
              v45 = v42;
              *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
            }
            goto LABEL_150;
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SSl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              93,
              (unsigned int)off_1400B00B0,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12),
              (__int64)off_1400B00B0[v6],
              v42);
          }
        }
LABEL_136:
        v10 = ++v49;
        v8 = v45;
        goto LABEL_26;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Eu, (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, v8);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_NotifyCreateSessionReturnValueFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_NotifyCreateSessionReturnValueFix>::GetImpl'::`2'::impl)
    && v53
    && v8 != 1753 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 95LL, &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids);
    }
    v8 = 1641;
    v45 = 1641;
  }
  v42 = v8;
LABEL_150:
  WLEventWrite(&WLEvt_NotifyExecute_Stop, v6);
  return v42;
}
