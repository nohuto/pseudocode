/*
 * XREFs of ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140033FFC
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140033C80 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x14000C970 (WPP_SF_S.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x14000D0C0 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x14002D430 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?TempCommandLineToArgvW@@YAPEAPEAGPEBGPEAH@Z @ 0x14002DC28 (-TempCommandLineToArgvW@@YAPEAPEAGPEBGPEAH@Z.c)
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x140034A70 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?_IsFirstToSetEvent@@YAKPEBGAEAH@Z @ 0x140044ABC (-_IsFirstToSetEvent@@YAKPEBGAEAH@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x140053CD8 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x14006523C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 */

__int64 __fastcall CSession::Initialize(CSession *this, struct CGlobalStore *a2)
{
  unsigned __int16 **v4; // r14
  char v5; // r13
  char v6; // r12
  int v7; // eax
  DWORD LastError; // edi
  CMachine *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  int IsFirstToSetEvent; // eax
  const unsigned __int16 *CommandLineW; // rax
  unsigned __int16 **v14; // rax
  int v15; // r15d
  __int64 v16; // rax
  SIZE_T v17; // rsi
  unsigned __int16 *v18; // rax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  const wchar_t *v22; // rsi
  const char *v23; // rax
  HANDLE EventW; // rax
  DWORD v25; // eax
  HANDLE v26; // rax
  HANDLE v27; // rax
  int WinlogonDWORD; // eax
  HANDLE v29; // rax
  int v32; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0LL;
  v32 = 0;
  v5 = 0;
  v6 = 0;
  v7 = CDataStoreObject::Initialize(this);
  LastError = v7;
  if ( v7 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"winlogon.exe", v7, 0);
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v10 = 15;
LABEL_6:
      v11 = LastError;
LABEL_7:
      WPP_SF_d(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, v11);
      goto LABEL_100;
    }
    goto LABEL_100;
  }
  IsFirstToSetEvent = _IsFirstToSetEvent(L"Global\\FirstWinlogonCheck", (int *)this + 45);
  LastError = IsFirstToSetEvent;
  if ( IsFirstToSetEvent )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"winlogon.exe", IsFirstToSetEvent, 0);
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v10 = 16;
      goto LABEL_6;
    }
    goto LABEL_100;
  }
  CommandLineW = (const unsigned __int16 *)GetCommandLineW();
  v14 = TempCommandLineToArgvW(CommandLineW, &v32);
  v4 = v14;
  if ( !v14 )
  {
    LastError = GetLastError();
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"winlogon.exe", LastError, 0);
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v10 = 17;
      goto LABEL_6;
    }
    goto LABEL_100;
  }
  v15 = v32;
  if ( g_bLSMActivityId == 1 )
  {
    v15 = --v32;
    v4 = v14 + 1;
  }
  switch ( v15 )
  {
    case 1:
      *((_DWORD *)this + 37) = 0;
      *((_QWORD *)this + 19) = 0LL;
      if ( !(unsigned int)CGlobalStore::RegQueryWinlogonDWORD(a2, (const WCHAR *)L"SimulateDebugSession", 0) )
        goto LABEL_69;
      v22 = L"Debug";
      goto LABEL_67;
    case 2:
      if ( (unsigned int)_o__wcsicmp(v4[1], L"-SpecialSession") )
      {
        if ( (unsigned int)_o__wcsicmp(v4[1], L"-CachedTerminalSession") )
          goto LABEL_52;
        *((_DWORD *)this + 37) = 0;
        *((_QWORD *)this + 19) = 0LL;
        *((_DWORD *)this + 63) = 1;
      }
      else
      {
        *((_DWORD *)this + 37) = 0;
        *((_QWORD *)this + 19) = 0LL;
        *((_DWORD *)this + 62) = 1;
      }
      v6 = 1;
      goto LABEL_69;
    case 3:
      if ( (unsigned int)_o__wcsicmp(v4[1], L"-type") )
        goto LABEL_70;
      v22 = L"EHome";
      if ( !(unsigned int)_o__wcsicmp(v4[2], L"EHome") )
      {
        *((_DWORD *)this + 37) = 1;
LABEL_68:
        *((_QWORD *)this + 19) = v22;
        goto LABEL_69;
      }
      if ( !(unsigned int)_o__wcsicmp(v4[2], L"RAIL") )
      {
        *((_DWORD *)this + 37) = 2;
        *((_QWORD *)this + 19) = L"Rail";
        goto LABEL_69;
      }
      v22 = L"Debug";
      if ( (unsigned int)_o__wcsicmp(v4[2], L"Debug") )
      {
LABEL_70:
        MicrosoftTelemetryAssertTriggeredArgs((__int64)"winlogon.exe", v15, 0);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          v23 = (const char *)GetCommandLineW();
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x15u,
            (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
            v23);
        }
        LastError = 1639;
        goto LABEL_100;
      }
LABEL_67:
      *((_DWORD *)this + 37) = 3;
      goto LABEL_68;
  }
  if ( (unsigned int)(v15 - 5) >= 2 )
  {
    v5 = 1;
    goto LABEL_69;
  }
  if ( v15 == 5 && !(unsigned int)_o__wcsicmp(v4[1], L"-UserSwitch") )
  {
    *((_DWORD *)this + 37) = 0;
    *((_QWORD *)this + 19) = 0LL;
    *((_DWORD *)this + 64) = 1;
    v16 = -1LL;
    do
      ++v16;
    while ( v4[2][v16] );
    v17 = 2 * v16 + 2;
    v18 = (unsigned __int16 *)WLAlloc(v17);
    *((_QWORD *)this + 34) = v18;
    if ( v18 )
      StringCbCopyW(v18, v17, v4[2]);
    v19 = _o__wtoi(v4[3]);
    *((_DWORD *)this + 70) = v19;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
        v19);
    }
    v20 = _o__wtoi(v4[4]);
    *((_DWORD *)this + 65) = v20;
    if ( v20
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
    }
    v6 = 1;
    goto LABEL_69;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl) )
  {
LABEL_52:
    v5 = 1;
    v6 = 0;
    goto LABEL_69;
  }
  if ( (unsigned int)_o__wcsicmp(v4[1], L"-type")
    || (unsigned int)_o__wcsicmp(v4[2], L"Agent")
    || (unsigned int)_o__wcsicmp(v4[3], L"-ParentSessionId")
    || v15 != 5 && (unsigned int)_o__wcsicmp(v4[5], L"-Headless") )
  {
    goto LABEL_70;
  }
  v21 = _o__wtoi(v4[4]);
  *((_DWORD *)this + 75) = v21;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, v21);
  }
  *((_DWORD *)this + 37) = 4;
  *((_QWORD *)this + 19) = L"Agent";
  *((_DWORD *)this + 40) = v15 == 6;
LABEL_69:
  if ( v5 )
    goto LABEL_70;
  if ( v6 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 38) = EventW;
    if ( !EventW )
    {
      v25 = GetLastError();
      LastError = v25;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        goto LABEL_100;
      }
      v10 = 22;
      goto LABEL_81;
    }
  }
  v26 = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)this + 42) = v26;
  if ( !v26 )
  {
    v25 = GetLastError();
    LastError = v25;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_100;
    }
    v10 = 23;
    goto LABEL_81;
  }
  v27 = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 39) = v27;
  if ( !v27 )
  {
    v25 = GetLastError();
    LastError = v25;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_100;
    }
    v10 = 24;
LABEL_81:
    v11 = v25;
    goto LABEL_7;
  }
  WinlogonDWORD = CGlobalStore::RegQueryWinlogonDWORD(a2, (const WCHAR *)L"SiHostReadyTimeout", 0x7530u);
  *((_DWORD *)this + 90) = WinlogonDWORD;
  if ( !WinlogonDWORD )
    *((_DWORD *)this + 90) = 30000;
  v29 = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 44) = v29;
  if ( v29 )
  {
    *((_DWORD *)this + 86) = PowerDeterminePlatformRoleEx(2LL);
    *((_QWORD *)this + 10) = a2;
    *((_QWORD *)a2 + 40) = this;
    goto LABEL_100;
  }
  v25 = GetLastError();
  LastError = v25;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
  {
    v10 = 25;
    goto LABEL_81;
  }
LABEL_100:
  if ( v4 )
  {
    if ( g_bLSMActivityId == 1 )
      --v4;
    LocalFree(v4);
  }
  return LastError;
}
