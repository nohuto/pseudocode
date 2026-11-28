/*
 * XREFs of WluiiStartupImpl @ 0x140010270
 * Callers:
 *     WluiiWaitForServer @ 0x140010110 (WluiiWaitForServer.c)
 *     WluiWaitForLockScreenDismiss @ 0x1400320B0 (WluiWaitForLockScreenDismiss.c)
 *     WluiReleaseContext @ 0x140032A7C (WluiReleaseContext.c)
 *     WluiStartup @ 0x14003C460 (WluiStartup.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 *     WluiiShutdownImpl @ 0x1400A7B64 (WluiiShutdownImpl.c)
 */

__int64 __fastcall WluiiStartupImpl(unsigned int a1, void *a2, DWORD *a3)
{
  int v6; // esi
  DWORD CurrentProcessId; // edi
  unsigned int LastError; // ebx
  int v9; // eax
  int v11; // eax
  WCHAR *v12; // rcx
  BOOL v13; // eax
  __int64 v14; // rcx
  int v15; // eax
  PCWNF_TYPE_ID TypeId; // [rsp+28h] [rbp-E0h]
  ULONG MaximumStateSize[2]; // [rsp+30h] [rbp-D8h]
  PSECURITY_DESCRIPTOR lpEnvironment; // [rsp+38h] [rbp-D0h]
  ULONG Flags[2]; // [rsp+40h] [rbp-C8h]
  __int64 Buffer; // [rsp+68h] [rbp-A0h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-98h] BYREF
  RPC_WSTR String; // [rsp+78h] [rbp-90h] BYREF
  _SID_NAME_USE peUse; // [rsp+80h] [rbp-88h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+88h] [rbp-80h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+A8h] [rbp-60h] BYREF
  _WNF_STATE_NAME StateName; // [rsp+118h] [rbp+10h] BYREF
  RPC_SECURITY_QOS SecurityQOS; // [rsp+120h] [rbp+18h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+130h] [rbp+28h] BYREF
  _BYTE pSid[80]; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int16 ObjUuid[40]; // [rsp+1A8h] [rbp+A0h] BYREF
  WCHAR CommandLine[256]; // [rsp+1F8h] [rbp+F0h] BYREF
  unsigned __int16 ServerPrincName[280]; // [rsp+3F8h] [rbp+2F0h] BYREF
  WCHAR Name[264]; // [rsp+628h] [rbp+520h] BYREF

  *a3 = 0;
  String = 0LL;
  memset(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  SecurityQOS = 0LL;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WluiServerStartup_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_WluiServerStartup_Start, 0, 0LL);
  if ( (a1 & 0x40000000) != 0 )
  {
    v6 = 1;
    CurrentProcessId = GetCurrentProcessId();
  }
  else
  {
    v6 = 0;
    CurrentProcessId = 0;
  }
  String = 0LL;
  if ( a1 )
  {
    StateName = 0LL;
    _wnfState = 0LL;
    *(_QWORD *)&EventAttributes.nLength = 24LL;
    *(_QWORD *)&EventAttributes.bInheritHandle = 1LL;
    SecurityDescriptor = 0LL;
    EventAttributes.lpSecurityDescriptor = 0LL;
    ServerReadyEvent = CreateEventW(&EventAttributes, 1, 0, 0LL);
    if ( ServerReadyEvent )
    {
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
             L"D:(A;;GA;;;SY)(A;;1;;;AU)",
             1u,
             &SecurityDescriptor,
             0LL) )
      {
        v9 = NtCreateWnfStateName(
               &StateName,
               WnfPersistentStateName,
               WnfDataScopeSystem,
               0,
               0LL,
               4u,
               SecurityDescriptor);
        if ( v9 < 0
          || (v9 = RtlSubscribeWnfStateChangeNotification(
                     &_wnfSubscription,
                     StateName,
                     0,
                     ServerStateChangedWnfCallback,
                     0LL,
                     0LL,
                     0,
                     1u),
              v9 < 0)
          || (LODWORD(Buffer) = 1, v9 = RtlPublishWnfStateData(StateName, 0LL, &Buffer, 4u, 0LL), v9 < 0) )
        {
          LastError = RtlNtStatusToDosError(v9);
        }
        else
        {
          LastError = 0;
          _wnfState = StateName;
        }
      }
      else
      {
        LastError = GetLastError();
      }
    }
    else
    {
      LastError = GetLastError();
    }
    if ( SecurityDescriptor )
    {
      LocalFree(SecurityDescriptor);
      SecurityDescriptor = 0LL;
    }
    if ( LastError )
    {
      if ( _wnfSubscription )
      {
        RtlUnsubscribeWnfNotificationWaitForCompletion();
        _wnfSubscription = 0LL;
      }
      if ( ServerReadyEvent )
      {
        CloseHandle(ServerReadyEvent);
        ServerReadyEvent = 0LL;
      }
      goto LABEL_24;
    }
    if ( v6 )
    {
      Flags[0] = _wnfState.Data[1];
      LODWORD(lpEnvironment) = _wnfState.Data[0];
      MaximumStateSize[0] = CurrentProcessId;
      LODWORD(TypeId) = dword_1400E17B8;
      v11 = StringCchPrintfW(
              (unsigned __int16 *)CommandLine,
              0x100uLL,
              L"\"%s\" /flags:0x%lx /state0:0x%lx /state1:0x%lx /testclientprocessid:0x%08x",
              L"LogonUI.exe",
              TypeId,
              *(_QWORD *)MaximumStateSize,
              lpEnvironment,
              *(_QWORD *)Flags);
    }
    else
    {
      LODWORD(lpEnvironment) = _wnfState.Data[1];
      MaximumStateSize[0] = _wnfState.Data[0];
      LODWORD(TypeId) = dword_1400E17B8;
      v11 = StringCchPrintfW(
              (unsigned __int16 *)CommandLine,
              0x100uLL,
              L"\"%s\" /flags:0x%lx /state0:0x%lx /state1:0x%lx",
              L"LogonUI.exe",
              TypeId,
              *(_QWORD *)MaximumStateSize,
              lpEnvironment);
    }
    if ( v11 < 0 )
    {
      LastError = 122;
LABEL_24:
      if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WluiServerStartupFailure) )
        EtwEventWrite(g_TraceRegHandle, &WLEvt_WluiServerStartupFailure, 0, 0LL);
      goto LABEL_27;
    }
    v12 = (WCHAR *)L"Winsta0\\Winlogon";
    StartupInfo.hStdError = 0LL;
    *(_OWORD *)&StartupInfo.cb = 0LL;
    if ( v6 )
      v12 = 0LL;
    StartupInfo.cb = 104;
    memset(&StartupInfo.lpTitle, 0, 72);
    StartupInfo.lpDesktop = v12;
    if ( a2 )
      v13 = CreateProcessAsUserW(a2, 0LL, CommandLine, 0LL, 0LL, 1, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation);
    else
      v13 = CreateProcessW(0LL, CommandLine, 0LL, 0LL, 1, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation);
    if ( !v13 )
    {
      LastError = GetLastError();
      if ( !LastError )
        goto LABEL_27;
      goto LABEL_24;
    }
    hTargetProcessHandle = ProcessInformation.hProcess;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
      dword_1400E17BC = ProcessInformation.dwProcessId;
    CloseHandle(ProcessInformation.hThread);
    v14 = *(_QWORD *)&ProcessInformation.dwProcessId;
    *a3 = ProcessInformation.dwProcessId;
    RegisterLogonProcess(v14, 0LL);
  }
  if ( !v6 )
  {
    CurrentProcessId = NtCurrentPeb()->SessionId;
    if ( CurrentProcessId == RtlGetCurrentServiceSessionId() )
      CurrentProcessId = RtlGetActiveConsoleId();
  }
  v15 = StringCchPrintfW(ObjUuid, 0x25uLL, L"3BDB59A0-D736-4D44-9074-C1EE%08X", CurrentProcessId);
  LastError = 0;
  if ( v15 < 0 )
    LastError = (unsigned __int16)v15;
  if ( LastError )
    goto LABEL_24;
  LastError = RpcStringBindingComposeW(ObjUuid, (RPC_WSTR)L"ncalrpc", 0LL, 0LL, 0LL, &String);
  if ( LastError )
    goto LABEL_24;
  LastError = RpcBindingFromStringBindingW(String, &Binding);
  if ( LastError )
    goto LABEL_24;
  if ( !v6 )
  {
    ServerPrincName[272] = 0;
    LODWORD(Buffer) = 68;
    if ( CreateWellKnownSid(WinLocalSystemSid, 0LL, pSid, (DWORD *)&Buffer) )
    {
      StateName.Data[0] = 257;
      LODWORD(SecurityDescriptor) = 16;
      peUse = 0;
      if ( LookupAccountSidLocalW(
             pSid,
             Name,
             (LPDWORD)&StateName,
             (LPWSTR)&EventAttributes,
             (LPDWORD)&SecurityDescriptor,
             &peUse) )
      {
        if ( (int)StringCchPrintfW(ServerPrincName, 0x111uLL, L"%s\\%s", &EventAttributes, Name) >= 0 )
        {
          SecurityQOS.Version = 1;
          *(_QWORD *)&SecurityQOS.Capabilities = 1LL;
          SecurityQOS.ImpersonationType = 2;
          while ( 1 )
          {
            LastError = RpcBindingSetAuthInfoExW(Binding, ServerPrincName, 6u, 0xAu, 0LL, 0, &SecurityQOS);
            if ( !LastError )
              break;
            Sleep(0x12Cu);
          }
        }
      }
    }
  }
LABEL_27:
  if ( String )
    RpcStringFreeW(&String);
  if ( LastError )
    WluiiShutdownImpl(a1);
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WluiServerStartup_Stop) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_WluiServerStartup_Stop, 0, 0LL);
  return LastError;
}
