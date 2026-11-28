/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400109B0
 * Callers:
 *     <none>
 * Callees:
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z @ 0x140007510 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z.c)
 *     WPP_SF_S @ 0x14000C970 (WPP_SF_S.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000DFC0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F2A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?IsUserManagerServiceAvailable@@YAHXZ @ 0x14000F3F0 (-IsUserManagerServiceAvailable@@YAHXZ.c)
 *     WluiRequestCredentials @ 0x14000FF04 (WluiRequestCredentials.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140011538 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-WluiFreeMemory@@YAX0@ZU-.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140011558 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140012930 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x140012B20 (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140012C60 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140012E60 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     SignalManagerSetSignal @ 0x140013410 (SignalManagerSetSignal.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140032480 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14003322C (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400449E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x140046800 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14004B094 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 *     ??$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140050110 (--$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvide.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400528F8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     IsWinLogonExtPresent @ 0x140057704 (IsWinLogonExtPresent.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x140062E88 (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-WluiFreeMemory@@YAX0@ZPEAG@details@wil@@SAXPE.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x140064CB0 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z @ 0x140064F78 (-SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z.c)
 *     WPP_SF_Dllll @ 0x14006BAA0 (WPP_SF_Dllll.c)
 *     WPP_SF_lll @ 0x14006BB24 (WPP_SF_lll.c)
 */

__int64 __fastcall WLGeneric_Request_Unlock_Credz_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // r14
  char v3; // r12
  int v4; // ebx
  int v5; // eax
  int v6; // r15d
  int v7; // edi
  CMachine *v8; // rcx
  int v9; // ebx
  unsigned int LogonDialogTimeout; // eax
  __int64 v11; // r8
  void *v12; // rdi
  __int64 v13; // rbx
  int v14; // ebx
  HANDLE ProcessHeap; // rax
  char *v16; // rax
  CMachine *v17; // rcx
  __int64 v18; // rdx
  NTSTATUS v19; // eax
  HANDLE v20; // rax
  unsigned int v21; // esi
  void *v22; // rbx
  __int64 v23; // rdi
  int v24; // edi
  HANDLE v25; // rax
  char *v26; // rax
  CMachine *v27; // rcx
  __int64 v28; // rdx
  NTSTATUS v29; // eax
  HANDLE v30; // rax
  _BOOL8 v31; // rdx
  __int64 v32; // rdx
  unsigned int v33; // eax
  unsigned int v34; // ebx
  CMachine *v35; // rcx
  unsigned int v36; // ebx
  __int64 v37; // rax
  _BYTE *v38; // rcx
  void *v39; // rbx
  HANDLE v40; // rax
  unsigned int v41; // eax
  CGlobalStore *v42; // rdi
  const char *v43; // r9
  int v44; // eax
  unsigned int v45; // eax
  int started; // eax
  BOOL OutputBufferLength; // [rsp+20h] [rbp-278h]
  int v49; // [rsp+40h] [rbp-258h] BYREF
  unsigned int v50; // [rsp+44h] [rbp-254h] BYREF
  int v51; // [rsp+48h] [rbp-250h] BYREF
  unsigned __int16 *v52; // [rsp+50h] [rbp-248h] BYREF
  void *v53; // [rsp+58h] [rbp-240h] BYREF
  unsigned int v54; // [rsp+60h] [rbp-238h] BYREF
  int v55; // [rsp+64h] [rbp-234h] BYREF
  __int128 v56; // [rsp+68h] [rbp-230h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-220h]
  _DWORD v58[2]; // [rsp+80h] [rbp-218h] BYREF
  int v59; // [rsp+88h] [rbp-210h]
  char *v60; // [rsp+90h] [rbp-208h]
  char *v61; // [rsp+98h] [rbp-200h]
  __int64 v62; // [rsp+A0h] [rbp-1F8h]
  __int64 v63; // [rsp+A8h] [rbp-1F0h]
  LPVOID v64; // [rsp+B0h] [rbp-1E8h]
  __int64 v65; // [rsp+B8h] [rbp-1E0h]
  __int128 InputBuffer; // [rsp+C0h] [rbp-1D8h] BYREF
  __int128 v67; // [rsp+D0h] [rbp-1C8h]
  __int128 v68; // [rsp+E0h] [rbp-1B8h] BYREF
  __int128 v69; // [rsp+F0h] [rbp-1A8h]
  __int128 v70; // [rsp+100h] [rbp-198h] BYREF
  __int64 v71; // [rsp+110h] [rbp-188h]
  _OSVERSIONINFOW VersionInformation; // [rsp+120h] [rbp-178h] BYREF
  char v73; // [rsp+23Ah] [rbp-5Eh]
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v50 = 0;
  v56 = 0LL;
  lpMem = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v52);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v53);
  v3 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  v56 = 0LL;
  lpMem = 0LL;
  if ( (unsigned int)IsSASRequired(v2) )
  {
    v51 = 1;
    v4 = 1;
  }
  else
  {
    v4 = 0;
    if ( g_fNeedLockIgnoreEvent && !byte_1400E0809 )
      WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_1400E0809 = 0;
  v5 = *((_DWORD *)v2 + 13);
  if ( v5 == -1073741276 || v5 == -1073741714 && *((_DWORD *)v2 + 14) == -1073741711 )
  {
    v4 |= 2u;
    v51 = v4;
  }
  v6 = v4 | 0x10;
  v51 = v4 | 0x10;
  v7 = *(_DWORD *)(*((_QWORD *)v2 + 4) + 528LL);
  v59 = v7;
  if ( !(unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    v54 = 0;
    memset_0(&VersionInformation, 0, 0x11CuLL);
    CMachine::RegQueryDWORD(
      v8,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      (const WCHAR *)L"DisableBackButton",
      0,
      (BYTE *)&v54);
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( !v54 )
      goto LABEL_28;
    if ( !GetVersionExW(&VersionInformation) )
      goto LABEL_28;
    if ( v73 != 1 )
      goto LABEL_28;
    if ( *(_DWORD *)(*((_QWORD *)v2 + 2) + 148LL) == 1 )
      goto LABEL_28;
    if ( !(unsigned __int8)IsWinLogonExtPresent() )
      goto LABEL_28;
    if ( !IsUserManagerServiceAvailable() )
      goto LABEL_28;
    v9 = *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL);
    if ( RtlGetActiveConsoleId() != v9
      || (unsigned int)CMachine::GetMachinePolicy(*((CMachine **)v2 + 1), (const WCHAR *)L"HideFastUserSwitching", 0)
      || (unsigned int)CMachine::GetMachinePolicy(*((CMachine **)v2 + 1), (const WCHAR *)L"DontDisplayLastUserName", 0) )
    {
      goto LABEL_28;
    }
    v6 |= 8u;
    goto LABEL_27;
  }
  if ( (unsigned int)(v7 - 1) <= 1 )
  {
    v6 = v4 | 0x18;
LABEL_27:
    v51 = v6;
  }
LABEL_28:
  *((_DWORD *)a1 + 6) = 1;
  while ( 1 )
  {
    LogonDialogTimeout = CSession::GetLogonDialogTimeout(*((CSession **)v2 + 2), v2, 0);
    v70 = 0LL;
    v71 = 0LL;
    ToSetTimeout(LogonDialogTimeout, &v70);
    InputBuffer = 0LL;
    v67 = 0LL;
    v12 = 0LL;
    v60 = 0LL;
    v62 = 0LL;
    v13 = *((_QWORD *)v2 + 2);
    if ( !v13 )
      goto LABEL_46;
    v14 = *(_DWORD *)(v13 + 88);
    if ( RtlGetActiveConsoleId() == v14 )
    {
      v62 = 60LL;
      ProcessHeap = GetProcessHeap();
      v16 = (char *)HeapAlloc(ProcessHeap, 8u, 0x3CuLL);
      v12 = v16;
      v60 = v16;
      if ( v16 )
      {
        *(_DWORD *)v16 = 1;
        *((_DWORD *)v16 + 1) = 60;
        *((_DWORD *)v16 + 2) = 1;
        *(_OWORD *)(v16 + 12) = *(_OWORD *)L"WluiRequestCredentials";
        *(_OWORD *)(v16 + 28) = *(_OWORD *)L"estCredentials";
        *(_OWORD *)(v16 + 40) = *(_OWORD *)L"dentials";
        *((_WORD *)v16 + 28) = 0;
        DWORD2(v67) = 17;
        *(_QWORD *)&InputBuffer = v16;
        *((_QWORD *)&InputBuffer + 1) = 60LL;
        v19 = NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
        if ( v19 < 0
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            154LL,
            &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
            (unsigned int)v19);
        }
      }
      else
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v18 = 153LL;
LABEL_45:
          WPP_SF_(*((_QWORD *)v17 + 2), v18, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
        }
      }
    }
    else
    {
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v18 = 152LL;
        goto LABEL_45;
      }
    }
LABEL_46:
    if ( v12 )
    {
      v20 = GetProcessHeap();
      HeapFree(v20, 0, v12);
      v60 = 0LL;
    }
    if ( v53 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void WluiFreeMemory(void *),unsigned short *>::close_reset(v53);
    v53 = 0LL;
    if ( v52 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void WluiFreeMemory(void *),unsigned short *>::close_reset(v52);
    v52 = 0LL;
    v21 = WluiRequestCredentials(1, v6, v11, *(_QWORD *)(*(_QWORD *)v2 + 128LL), (__int64)&v56, &v50, &v52, &v53);
    v49 = v21;
    v68 = 0LL;
    v69 = 0LL;
    v22 = 0LL;
    v61 = 0LL;
    v63 = 0LL;
    v23 = *((_QWORD *)v2 + 2);
    if ( !v23 )
      goto LABEL_69;
    v24 = *(_DWORD *)(v23 + 88);
    if ( RtlGetActiveConsoleId() == v24 )
    {
      v63 = 60LL;
      v25 = GetProcessHeap();
      v26 = (char *)HeapAlloc(v25, 8u, 0x3CuLL);
      v22 = v26;
      v61 = v26;
      if ( v26 )
      {
        *(_DWORD *)v26 = 1;
        *(_QWORD *)(v26 + 4) = 60LL;
        *(_OWORD *)(v26 + 12) = *(_OWORD *)L"WluiRequestCredentials";
        *(_OWORD *)(v26 + 28) = *(_OWORD *)L"estCredentials";
        *(_OWORD *)(v26 + 40) = *(_OWORD *)L"dentials";
        *((_WORD *)v26 + 28) = 0;
        DWORD2(v69) = 17;
        *(_QWORD *)&v68 = v26;
        *((_QWORD *)&v68 + 1) = 60LL;
        v29 = NtPowerInformation(UpdateBlackBoxRecorder, &v68, 0x20u, 0LL, 0);
        if ( v29 >= 0 )
          goto LABEL_69;
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            154LL,
            &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
            (unsigned int)v29);
          goto LABEL_69;
        }
      }
      else
      {
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v28 = 153LL;
LABEL_59:
          WPP_SF_(*((_QWORD *)v27 + 2), v28, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
LABEL_69:
          v27 = WPP_GLOBAL_Control;
        }
      }
    }
    else
    {
      v27 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v28 = 152LL;
        goto LABEL_59;
      }
    }
    if ( v22 )
    {
      v30 = GetProcessHeap();
      HeapFree(v30, 0, v22);
      v61 = 0LL;
      v27 = WPP_GLOBAL_Control;
    }
    if ( v27 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v27 + 28) & 1) != 0 && *((_BYTE *)v27 + 25) >= 4u )
    {
      v31 = !lpMem && !DWORD2(v56);
      OutputBufferLength = v50 != 0;
      WPP_SF_Dllll(*((_QWORD *)v27 + 2), v31, v53 == 0LL, v21);
    }
    v58[0] = 1;
    WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      v58,
      &v51,
      &v49);
    ToResetTimeout();
    if ( v21 )
      goto LABEL_125;
    if ( !v50 )
      break;
    v55 = 1;
    if ( lpMem || DWORD2(v56) )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( v52 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( v53 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v50);
    }
    v32 = v50;
    v50 |= 0x10000u;
    LODWORD(v32) = v50;
    v33 = HandlePowerRequestFromLogonUI(v2, v32, 1LL, &v55);
    v34 = v33;
    v49 = v33;
    if ( !v33 )
      goto LABEL_98;
    v35 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v50, v33);
LABEL_98:
      v35 = WPP_GLOBAL_Control;
    }
    if ( v34 || v55 )
    {
      v21 = 1223;
      v49 = 1223;
      goto LABEL_126;
    }
    while ( 1 )
    {
      v58[1] = v34;
      if ( v34 >= 0x19 )
        break;
      if ( !*((_DWORD *)a1 + 6) )
      {
        v36 = 995;
        v21 = 995;
        v49 = 995;
        goto LABEL_127;
      }
      Sleep(0x12Cu);
      ++v34;
      v35 = WPP_GLOBAL_Control;
    }
  }
  if ( lpMem && DWORD2(v56) )
  {
    if ( v52 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      OutputBufferLength = (v56 & 4) != 0;
      WPP_SF_lll(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, &WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
    v21 = CGlobalStore::SetCredentials(*(CGlobalStore **)v2, (struct _CRED_PROV_CREDENTIAL *)&v56);
    v49 = v21;
    v37 = DWORD2(v56);
    v65 = DWORD2(v56);
    v38 = lpMem;
    v64 = lpMem;
    while ( v37 )
    {
      *v38++ = 0;
      v64 = v38;
      v65 = --v37;
    }
    v39 = lpMem;
    v40 = GetProcessHeap();
    HeapFree(v40, 0, v39);
    v3 = 1;
    if ( v53 )
    {
      v41 = CGlobalStore::SetCredentialContext(*(_QWORD *)v2, v53, 0LL);
      goto LABEL_124;
    }
  }
  else if ( v52 )
  {
    if ( (unsigned int)(v59 - 1) <= 1 )
    {
      v41 = CGlobalStore::SetWebDialogUri(*(CGlobalStore **)v2, v52);
LABEL_124:
      v49 = v41;
      v21 = v41;
    }
    else
    {
      v21 = 13;
      v49 = 13;
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
  }
LABEL_125:
  v35 = WPP_GLOBAL_Control;
LABEL_126:
  v36 = 995;
LABEL_127:
  v42 = *(CGlobalStore **)v2;
  v43 = *(const char **)(*(_QWORD *)v2 + 128LL);
  if ( v43 )
  {
    if ( v35 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v35 + 28) & 4) != 0 && *((_BYTE *)v35 + 25) >= 4u )
      WPP_SF_S(*((_QWORD *)v35 + 2), 0x1Bu, (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids, v43);
    UHHeapFree((char *)v42 + 128);
    *((_QWORD *)v42 + 16) = 0LL;
    v35 = WPP_GLOBAL_Control;
  }
  v44 = *((_DWORD *)v2 + 13);
  if ( v44 == -1073741276 || v44 == -1073741714 && *((_DWORD *)v2 + 14) == -1073741711 )
  {
    *((_DWORD *)v2 + 14) = 0;
    v35 = WPP_GLOBAL_Control;
  }
  switch ( v21 )
  {
    case 0xDu:
      goto LABEL_150;
    case 0u:
      if ( !v3 )
      {
        v45 = WlStateMachineSetSignal(0x27u, 0LL);
        goto LABEL_152;
      }
      v36 = WlStateMachineSetSignal(0x25u, 0LL);
      started = CGlobalStore::StartGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v2, 1);
      if ( started < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5B6,
          (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
          (const char *)(unsigned int)started,
          OutputBufferLength);
      break;
    case 0x3E3u:
      break;
    case 0x4C7u:
LABEL_150:
      v36 = 13;
      if ( qword_1400E1430 )
      {
        v45 = SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400E1430);
        goto LABEL_152;
      }
      break;
    default:
      if ( v35 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v35 + 7) & 0x4000) != 0 && *((_BYTE *)v35 + 25) >= 2u )
        WPP_SF_d(*((_QWORD *)v35 + 2), 53LL, &WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v21);
      v45 = WlStateMachineSetSignal(0x26u, 0LL);
LABEL_152:
      v36 = v45;
      break;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v53);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v52);
  return v36;
}
