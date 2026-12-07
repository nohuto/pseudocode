/*
 * XREFs of ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 * Callers:
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     NotifyExecute
 * Callees:
 *     ??$SubscriberNotificationComplete@AEAY0BAB@GAEBQEBGAEAI@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBGAEAI@Z
 *     ??$SubscriberNotificationStarted@AEAY0BAB@GAEBQEBG@WinlogonNotifyProvider@@SAXAEAY0BAB@GAEBQEBG@Z
 *     ??0Timer@@QEAA@H@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NotifyCreateSessionReturnValueFix@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor@@@details@wil@@QEAA_NXZ
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z
 *     ?ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAGK@Z
 *     ?ElapsedULONG@Timer@@QEAAKXZ
 *     ?FreeRpcBinding@@YAXPEAU_NOTIFICATION_COMPONENT@@@Z
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z
 *     ?LogConnectToSubscriberFailure@@YAXKW4WLNOTIFICATION_ID@@PEAG@Z
 *     ?ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z
 *     ?Stop@Timer@@QEAA_KXZ
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KKPEBG@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     NotifyReportEvent
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DD
 *     WPP_SF_S
 *     WPP_SF_SS
 *     WPP_SF_SSl
 */

__int64 __fastcall InternalNotifyExecute(
        __int64 a1,
        int a2,
        int *a3,
        void (__fastcall *a4)(_QWORD, unsigned __int16 *),
        __int64 a5,
        unsigned __int16 *a6)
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
  const struct _EVENT_DESCRIPTOR *v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r9
  CMachine *v20; // rcx
  unsigned __int16 v21; // dx
  CMachine *v22; // rcx
  unsigned __int16 v23; // dx
  unsigned int v24; // r9d
  _TP_TIMER *v25; // rcx
  __int64 v26; // r8
  DWORD LastError; // eax
  const struct _EVENT_DESCRIPTOR *v28; // rcx
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  int v37; // eax
  CMachine *v38; // rcx
  unsigned int v39; // eax
  PHKEY phkResult; // [rsp+20h] [rbp-318h]
  LPDWORD lpcbData; // [rsp+28h] [rbp-310h]
  unsigned int v43; // [rsp+30h] [rbp-308h] BYREF
  int v44; // [rsp+34h] [rbp-304h]
  int v45; // [rsp+38h] [rbp-300h] BYREF
  unsigned int v46; // [rsp+3Ch] [rbp-2FCh] BYREF
  BYTE Data[4]; // [rsp+40h] [rbp-2F8h] BYREF
  int v48; // [rsp+44h] [rbp-2F4h]
  DWORD cbData; // [rsp+48h] [rbp-2F0h] BYREF
  unsigned int v50; // [rsp+4Ch] [rbp-2ECh]
  HKEY hKey[2]; // [rsp+50h] [rbp-2E8h] BYREF
  DWORD Type; // [rsp+60h] [rbp-2D8h] BYREF
  int v53; // [rsp+64h] [rbp-2D4h]
  int v54; // [rsp+68h] [rbp-2D0h]
  DWORD v55; // [rsp+6Ch] [rbp-2CCh] BYREF
  LARGE_INTEGER DueTime; // [rsp+70h] [rbp-2C8h] BYREF
  void (__fastcall *v57)(_QWORD, unsigned __int16 *); // [rsp+78h] [rbp-2C0h]
  int v58; // [rsp+80h] [rbp-2B8h]
  unsigned __int16 *v59; // [rsp+88h] [rbp-2B0h]
  int *v60; // [rsp+90h] [rbp-2A8h]
  _OSVERSIONINFOW VersionInformation; // [rsp+A0h] [rbp-298h] BYREF
  char v62; // [rsp+1BAh] [rbp-17Eh]
  __int128 v63; // [rsp+1C0h] [rbp-178h] BYREF
  __int128 v64; // [rsp+1D0h] [rbp-168h]
  __int128 v65; // [rsp+1E0h] [rbp-158h]
  unsigned __int16 v66[128]; // [rsp+1F0h] [rbp-148h] BYREF

  v57 = (void (__fastcall *)(_QWORD, unsigned __int16 *))a4;
  v60 = a3;
  v6 = a2;
  v59 = a6;
  v43 = 0;
  v8 = 0;
  v46 = 0;
  v45 = 1;
  v48 = (a2 & 0xFFFFFFFD) == 0;
  if ( !a1 || *(_DWORD *)a1 != 88 || (unsigned int)a2 >= *(_DWORD *)(a1 + 16) )
  {
    return 160LL;
  }
  v54 = 0;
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
    if ( GetVersionExW(&VersionInformation) && v62 == 1 )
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
        {
          v9 = 64;
        }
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
  v50 = 0;
LABEL_26:
  if ( v10 < *(_DWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6) )
  {
    v63 = 0LL;
    v64 = 0LL;
    v65 = 0LL;
    Timer::Timer((Timer *)hKey);
    DWORD2(v63) = v6;
    LODWORD(v63) = 1;
    v11 = *(_QWORD *)(a1 + 24);
    v12 = v50;
    v13 = *(const wchar_t **)(*(_QWORD *)(v11 + 16 * v6 + 8) + 8LL * v50);
    if ( !v13 || !*v13 )
    {
      v13 = L"(null)";
    }
    *((_QWORD *)&v64 + 1) = v13;
    LODWORD(v64) = 2;
    WLEventWrite(
      &WLEvt_NotifySubscriber_Start,
      v6,
      *(const unsigned __int16 **)(*(_QWORD *)(v11 + 16 * v6 + 8) + 8LL * v50));
    v14 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(*(_QWORD *)(v14 + 16 * v6 + 8) + 8 * v12);
    *(_DWORD *)(a1 + 72) = -1;
    GetSubscriberDisplayName(
      (struct _NOTIFICATION_CLIENT_DEF *)a1,
      *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(v14 + 16 * v6 + 8) + 8 * v12));
    if ( v57 && (unsigned int)dword_1400E15A8 >= 0x20 )
    {
      ConstructInitialMessageForSubscriber(
        v15,
        *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12),
        v66);
      v57(0LL, v66);
    }
    v43 = ConnectToSubscriber(
            (SC_HANDLE *)a1,
            *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12),
            v48,
            &v46,
            &v45,
            (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
    *(_DWORD *)(a1 + 72) = v43;
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonNotifySubscriberRefactor>::GetImpl'::`2'::impl) )
    {
      if ( v43 )
      {
        WLEventWrite(
          v16,
          v6,
          v43,
          *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
        WLEventWrite(
          &WLEvt_NotifySubscriber_Stop,
          v6,
          *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
        Timer::Stop((_FILETIME *)hKey);
        DWORD2(v65) = Timer::ElapsedULONG((Timer *)hKey);
        LODWORD(v65) = 1;
        WinSqmAddToStream(0LL, 6416LL, 3LL, (__int64)&v63);
        v19 = *(_QWORD *)(a1 + 24);
        *(_QWORD *)(a1 + 64) = *(_QWORD *)(*(_QWORD *)(v19 + 16 * v6 + 8) + 8 * v12);
        if ( v45 )
        {
          goto LABEL_136;
        }
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_150;
        }
        v21 = 86;
        goto LABEL_42;
      }
      goto LABEL_59;
    }
    if ( v43 )
    {
      v17 = v43 - 1702;
      if ( (unsigned int)v17 > 0x33 || (v18 = 0x8000003108001LL, !_bittest64(&v18, v17)) )
      {
        LogConnectToSubscriberFailure(
          v43,
          v6,
          *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
        Timer::Stop((_FILETIME *)hKey);
        DWORD2(v65) = Timer::ElapsedULONG((Timer *)hKey);
        LODWORD(v65) = 1;
        WinSqmAddToStream(0LL, 6416LL, 3LL, (__int64)&v63);
        v19 = *(_QWORD *)(a1 + 24);
        *(_QWORD *)(a1 + 64) = *(_QWORD *)(*(_QWORD *)(v19 + 16 * v6 + 8) + 8 * v12);
        if ( v45 )
        {
          goto LABEL_136;
        }
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_150;
        }
        v21 = 80;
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
      v24 = ConnectToSubscriber(
              (SC_HANDLE *)a1,
              *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12),
              v48,
              &v46,
              &v45,
              (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
      v43 = v24;
      *(_DWORD *)(a1 + 72) = v24;
      if ( v24 )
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
          v24 = v43;
        }
        LogConnectToSubscriberFailure(
          v24,
          v6,
          *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
        Timer::Stop((_FILETIME *)hKey);
        DWORD2(v65) = Timer::ElapsedULONG((Timer *)hKey);
        LODWORD(v65) = 1;
        WinSqmAddToStream(0LL, 6416LL, 3LL, (__int64)&v63);
        v19 = *(_QWORD *)(a1 + 24);
        *(_QWORD *)(a1 + 64) = *(_QWORD *)(*(_QWORD *)(v19 + 16 * v6 + 8) + 8 * v12);
        if ( v45 )
        {
          goto LABEL_136;
        }
        v20 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_150;
        }
        v21 = 85;
LABEL_42:
        WPP_SF_S(
          *((_QWORD *)v20 + 2),
          v21,
          (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
          *(const char **)(*(_QWORD *)(v19 + 16 * v6 + 8) + 8 * v12));
        goto LABEL_150;
      }
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_59;
      }
      v23 = 83;
    }
    else
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_59;
      }
      v23 = 81;
    }
    WPP_SF_S(
      *((_QWORD *)v22 + 2),
      v23,
      (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
      *(const char **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
LABEL_59:
    v53 = 0;
    while ( 1 )
    {
      v66[0] = 0;
      v44 = 0;
      *(_DWORD *)(a1 + 76) = 0;
      v25 = *(_TP_TIMER **)(a1 + 80);
      if ( v25 )
      {
        DueTime.QuadPart = -600000000LL;
        TpSetTimer(v25, &DueTime, 0, 0);
      }
      v26 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12);
      if ( !(unsigned __int8)WinStationSetLastWinlogonNotification(
                               (unsigned int)v6,
                               v26 + 34,
                               *(unsigned int *)(v26 + 596)) )
      {
        LastError = GetLastError();
        MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsm.dll", LastError, 0);
      }
      WinlogonNotifyProvider::SubscriberNotificationStarted<unsigned short (&)[257],unsigned short const * const &>(
        (const BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12) + 34LL),
        (const BYTE **)&off_1400B00B0[*(int *)(a1 + 48)]);
      v43 = CallNotificationSubscriber(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12),
              v6,
              v60,
              (__int64)v66,
              v59);
      ResetHungSubscriberWarning((struct _NOTIFICATION_CLIENT_DEF *)a1);
      v55 = 60000 - *(_DWORD *)(a1 + 76) + GetTickCount();
      WinlogonNotifyProvider::SubscriberNotificationComplete<unsigned short (&)[257],unsigned short const * const &,unsigned int &>(
        (const BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12) + 34LL),
        (const BYTE **)&off_1400B00B0[*(int *)(a1 + 48)],
        (BOOL *)&v55);
      v29 = v43;
      *(_DWORD *)(a1 + 72) = v43;
      if ( v29 )
      {
        v30 = v29 - 997;
        if ( !v30 )
        {
          WLEventWrite(
            v28,
            v6,
            *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12),
            v66);
          if ( v66[0] )
          {
            v57(0LL, v66);
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_SS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x57u,
              (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
              *(const char **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12),
              (const char *)v66);
          }
          v37 = 1;
          v44 = 1;
          goto LABEL_75;
        }
        v31 = v30 - 644;
        if ( v31 )
        {
          v32 = v31 - 61;
          if ( v32
            && (v33 = v32 - 15) != 0
            && (v34 = v33 - 5) != 0
            && (v35 = v34 - 4) != 0
            && (v36 = v35 - 1) != 0
            && v36 != 26 )
          {
            v45 = 0;
          }
          else
          {
            v45 = 0;
            if ( v53 )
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
              v39 = ConnectToSubscriber(
                      (SC_HANDLE *)a1,
                      *(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12),
                      v48,
                      &v46,
                      &v45,
                      (struct _NOTIFICATION_COMPONENT **)(a1 + 64));
              v43 = v39;
              *(_DWORD *)(a1 + 72) = v39;
              if ( !v39 )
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
                v44 = 1;
              }
              v53 = 1;
            }
          }
        }
        else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_NotifyCreateSessionReturnValueFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_NotifyCreateSessionReturnValueFix>::GetImpl'::`2'::impl)
               && !(_DWORD)v6
               && !(unsigned int)_o__wcsicmp(
                                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12),
                                   (__int64)L"TrustedInstaller") )
        {
          v54 = 1;
          v58 = 1;
        }
      }
      v37 = v44;
LABEL_75:
      if ( !v37 )
      {
        DWORD2(v65) = Timer::ElapsedULONG((Timer *)hKey);
        LODWORD(v65) = 1;
        WinSqmAddToStream(0LL, 6416LL, 3LL, (__int64)&v63);
        WLEventWrite(
          &WLEvt_NotifySubscriber_Stop,
          v6,
          *(const unsigned __int16 **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
        if ( v43 )
        {
          NotifyReportEvent(
            2u,
            v48 != 0 ? -2147477644 : -2147477647,
            4u,
            &v43,
            1u,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
          FreeRpcBinding(*(struct _NOTIFICATION_COMPONENT **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12));
          if ( v48 && !v45 )
          {
            v38 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              LODWORD(lpcbData) = v43;
              WPP_SF_SSl(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x5Bu,
                (__int64)off_1400B00B0,
                *(const char **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12),
                (const char *)off_1400B00B0[v6],
                lpcbData);
              v38 = WPP_GLOBAL_Control;
            }
            if ( !v46 || v46 == 1753 )
            {
              if ( v38 != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)v38 + 28) & 1) != 0
                && *((_BYTE *)v38 + 25) >= 4u )
              {
                LODWORD(phkResult) = v43;
                WPP_SF_DD(
                  *((_QWORD *)v38 + 2),
                  0x5Cu,
                  (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
                  v46,
                  phkResult);
              }
              v46 = v43;
              *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
            }
            goto LABEL_150;
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LODWORD(lpcbData) = v43;
            WPP_SF_SSl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x5Du,
              (__int64)off_1400B00B0,
              *(const char **)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16 * v6 + 8) + 8 * v12),
              (const char *)off_1400B00B0[v6],
              lpcbData);
          }
        }
LABEL_136:
        v10 = ++v50;
        v8 = v46;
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
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_NotifyCreateSessionReturnValueFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_NotifyCreateSessionReturnValueFix>::GetImpl'::`2'::impl)
    && v54
    && v8 != 1753 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Fu, (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids);
    }
    v8 = 1641;
    v46 = 1641;
  }
  v43 = v8;
LABEL_150:
  WLEventWrite(&WLEvt_NotifyExecute_Stop, v6);
  return v43;
}
