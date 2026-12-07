/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?IsUserManagerServiceAvailable@@YAHXZ
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     IsWinLogonExtPresent
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     SignalManagerSetSignal
 *     UHHeapFree
 *     WluiRequestCredentials
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DD
 *     WPP_SF_Dllll
 *     WPP_SF_lll
 *     WPP_SF_S
 */

__int64 __fastcall WLGeneric_Request_Unlock_Credz_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r14
  char v3; // r12
  int v4; // ebx
  int v5; // eax
  int v6; // r15d
  int v7; // edi
  CMachine *v8; // rcx
  int v9; // ebx
  int LogonDialogTimeout; // eax
  __int64 v11; // r8
  void *v12; // rdi
  __int64 v13; // rbx
  int v14; // ebx
  HANDLE ProcessHeap; // rax
  char *v16; // rax
  CMachine *v17; // rcx
  unsigned __int16 v18; // dx
  NTSTATUS v19; // eax
  HANDLE v20; // rax
  int v21; // esi
  void *v22; // rbx
  __int64 v23; // rdi
  int v24; // edi
  HANDLE v25; // rax
  char *v26; // rax
  CMachine *v27; // rcx
  unsigned __int16 v28; // dx
  NTSTATUS v29; // eax
  HANDLE v30; // rax
  _BOOL8 v31; // rdx
  unsigned int v32; // eax
  unsigned int v33; // ebx
  CMachine *v34; // rcx
  unsigned int v35; // ebx
  __int64 v36; // rax
  _BYTE *v37; // rcx
  void *v38; // rbx
  HANDLE v39; // rax
  int v40; // eax
  HANDLE *v41; // rdi
  const char *v42; // r9
  int v43; // eax
  unsigned int v44; // eax
  int started; // eax
  ULONG OutputBufferLength[2]; // [rsp+20h] [rbp-278h]
  __int64 v48; // [rsp+28h] [rbp-270h]
  __int64 v49; // [rsp+30h] [rbp-268h]
  __int64 v50; // [rsp+38h] [rbp-260h]
  __int64 v51; // [rsp+40h] [rbp-258h] BYREF
  __int64 v52; // [rsp+48h] [rbp-250h] BYREF
  unsigned __int16 *v53; // [rsp+50h] [rbp-248h] BYREF
  void *v54; // [rsp+58h] [rbp-240h] BYREF
  unsigned int v55; // [rsp+60h] [rbp-238h] BYREF
  int v56; // [rsp+64h] [rbp-234h] BYREF
  __int128 v57; // [rsp+68h] [rbp-230h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-220h]
  int v59[2]; // [rsp+80h] [rbp-218h] BYREF
  int v60; // [rsp+88h] [rbp-210h]
  char *v61; // [rsp+90h] [rbp-208h]
  char *v62; // [rsp+98h] [rbp-200h]
  __int64 v63; // [rsp+A0h] [rbp-1F8h]
  __int64 v64; // [rsp+A8h] [rbp-1F0h]
  LPVOID v65; // [rsp+B0h] [rbp-1E8h]
  __int64 v66; // [rsp+B8h] [rbp-1E0h]
  __int128 InputBuffer; // [rsp+C0h] [rbp-1D8h] BYREF
  __int128 v68; // [rsp+D0h] [rbp-1C8h]
  __int128 v69; // [rsp+E0h] [rbp-1B8h] BYREF
  __int128 v70; // [rsp+F0h] [rbp-1A8h]
  __int128 v71; // [rsp+100h] [rbp-198h] BYREF
  __int64 v72; // [rsp+110h] [rbp-188h]
  _OSVERSIONINFOW VersionInformation; // [rsp+120h] [rbp-178h] BYREF
  char v74; // [rsp+23Ah] [rbp-5Eh]
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v2 = *((_QWORD *)a1 + 1);
  HIDWORD(v51) = 0;
  v57 = 0LL;
  lpMem = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v53);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v54);
  v3 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  v57 = 0LL;
  lpMem = 0LL;
  if ( IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2) )
  {
    LODWORD(v52) = 1;
    v4 = 1;
  }
  else
  {
    v4 = 0;
    if ( g_fNeedLockIgnoreEvent && !byte_1400E0809 )
    {
      WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
    }
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_1400E0809 = 0;
  v5 = *(_DWORD *)(v2 + 52);
  if ( v5 == -1073741276 || v5 == -1073741714 && *(_DWORD *)(v2 + 56) == -1073741711 )
  {
    v4 |= 2u;
    LODWORD(v52) = v4;
  }
  v6 = v4 | 0x10;
  LODWORD(v52) = v4 | 0x10;
  v7 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 528LL);
  v60 = v7;
  if ( !(unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    v55 = 0;
    memset_0(&VersionInformation, 0, 0x11CuLL);
    CMachine::RegQueryDWORD(
      v8,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
      L"DisableBackButton",
      0,
      (BYTE *)&v55);
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( !v55 )
    {
      goto LABEL_28;
    }
    if ( !GetVersionExW(&VersionInformation) )
    {
      goto LABEL_28;
    }
    if ( v74 != 1 )
    {
      goto LABEL_28;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 148LL) == 1 )
    {
      goto LABEL_28;
    }
    if ( !IsWinLogonExtPresent() )
    {
      goto LABEL_28;
    }
    if ( !IsUserManagerServiceAvailable() )
    {
      goto LABEL_28;
    }
    v9 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 88LL);
    if ( RtlGetActiveConsoleId() != v9
      || (unsigned int)CMachine::GetMachinePolicy(*(CMachine **)(v2 + 8), L"HideFastUserSwitching", 0)
      || (unsigned int)CMachine::GetMachinePolicy(*(CMachine **)(v2 + 8), L"DontDisplayLastUserName", 0) )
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
    LODWORD(v52) = v6;
  }
LABEL_28:
  *((_DWORD *)a1 + 6) = 1;
  while ( 1 )
  {
    LogonDialogTimeout = CSession::GetLogonDialogTimeout(*(CSession **)(v2 + 16), (struct _WLSM_GLOBAL_CONTEXT *)v2, 0);
    v71 = 0LL;
    v72 = 0LL;
    ToSetTimeout(LogonDialogTimeout, (__int64)&v71);
    InputBuffer = 0LL;
    v68 = 0LL;
    v12 = 0LL;
    v61 = 0LL;
    v63 = 0LL;
    v13 = *(_QWORD *)(v2 + 16);
    if ( !v13 )
    {
      goto LABEL_46;
    }
    v14 = *(_DWORD *)(v13 + 88);
    if ( RtlGetActiveConsoleId() == v14 )
    {
      v63 = 60LL;
      ProcessHeap = GetProcessHeap();
      v16 = (char *)HeapAlloc(ProcessHeap, 8u, 0x3CuLL);
      v12 = v16;
      v61 = v16;
      if ( v16 )
      {
        *(_DWORD *)v16 = 1;
        *((_DWORD *)v16 + 1) = 60;
        *((_DWORD *)v16 + 2) = 1;
        *(_OWORD *)(v16 + 12) = *(_OWORD *)L"WluiRequestCredentials";
        *(_OWORD *)(v16 + 28) = *(_OWORD *)L"estCredentials";
        *(_OWORD *)(v16 + 40) = *(_OWORD *)L"dentials";
        *((_WORD *)v16 + 28) = 0;
        DWORD2(v68) = 17;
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
            0x9Au,
            (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
            v19);
        }
      }
      else
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v18 = 153;
LABEL_45:
          WPP_SF_(*((_QWORD *)v17 + 2), v18, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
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
        v18 = 152;
        goto LABEL_45;
      }
    }
LABEL_46:
    if ( v12 )
    {
      v20 = GetProcessHeap();
      HeapFree(v20, 0, v12);
      v61 = 0LL;
    }
    if ( v54 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void WluiFreeMemory(void *),unsigned short *>::close_reset(v54);
    }
    v54 = 0LL;
    if ( v53 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void WluiFreeMemory(void *),unsigned short *>::close_reset(v53);
    }
    v53 = 0LL;
    v21 = WluiRequestCredentials(
            1,
            v6,
            v11,
            *(_QWORD *)(*(_QWORD *)v2 + 128LL),
            (__int64)&v57,
            (_DWORD *)&v51 + 1,
            &v53,
            &v54);
    LODWORD(v51) = v21;
    v69 = 0LL;
    v70 = 0LL;
    v22 = 0LL;
    v62 = 0LL;
    v64 = 0LL;
    v23 = *(_QWORD *)(v2 + 16);
    if ( !v23 )
    {
      goto LABEL_69;
    }
    v24 = *(_DWORD *)(v23 + 88);
    if ( RtlGetActiveConsoleId() == v24 )
    {
      v64 = 60LL;
      v25 = GetProcessHeap();
      v26 = (char *)HeapAlloc(v25, 8u, 0x3CuLL);
      v22 = v26;
      v62 = v26;
      if ( v26 )
      {
        *(_DWORD *)v26 = 1;
        *(_QWORD *)(v26 + 4) = 60LL;
        *(_OWORD *)(v26 + 12) = *(_OWORD *)L"WluiRequestCredentials";
        *(_OWORD *)(v26 + 28) = *(_OWORD *)L"estCredentials";
        *(_OWORD *)(v26 + 40) = *(_OWORD *)L"dentials";
        *((_WORD *)v26 + 28) = 0;
        DWORD2(v70) = 17;
        *(_QWORD *)&v69 = v26;
        *((_QWORD *)&v69 + 1) = 60LL;
        v29 = NtPowerInformation(UpdateBlackBoxRecorder, &v69, 0x20u, 0LL, 0);
        if ( v29 >= 0 )
        {
          goto LABEL_69;
        }
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x9Au,
            (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
            v29);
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
          v28 = 153;
LABEL_59:
          WPP_SF_(*((_QWORD *)v27 + 2), v28, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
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
        v28 = 152;
        goto LABEL_59;
      }
    }
    if ( v22 )
    {
      v30 = GetProcessHeap();
      HeapFree(v30, 0, v22);
      v62 = 0LL;
      v27 = WPP_GLOBAL_Control;
    }
    if ( v27 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v27 + 28) & 1) != 0 && *((_BYTE *)v27 + 25) >= 4u )
    {
      v31 = !lpMem && !DWORD2(v57);
      LODWORD(v50) = v54 == 0LL;
      LODWORD(v49) = v53 == 0LL;
      LODWORD(v48) = v31;
      OutputBufferLength[0] = HIDWORD(v51) != 0;
      WPP_SF_Dllll(*((_QWORD *)v27 + 2), v31, v54 == 0LL, v21, *(_QWORD *)OutputBufferLength, v48, v49, v50, v51, v52);
    }
    v59[0] = 1;
    WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      v59,
      (int *)&v52,
      (int *)&v51);
    ToResetTimeout();
    if ( v21 )
    {
      goto LABEL_125;
    }
    if ( !HIDWORD(v51) )
    {
      break;
    }
    v56 = 1;
    if ( lpMem || DWORD2(v57) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( v53 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( v54 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
        SHIDWORD(v51));
    }
    HIDWORD(v51) |= 0x10000u;
    v32 = HandlePowerRequestFromLogonUI(v2, SHIDWORD(v51), 1u, &v56);
    v33 = v32;
    LODWORD(v51) = v32;
    if ( !v32 )
    {
      goto LABEL_98;
    }
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      OutputBufferLength[0] = v32;
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x33u,
        (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
        SHIDWORD(v51),
        *(_QWORD *)OutputBufferLength);
LABEL_98:
      v34 = WPP_GLOBAL_Control;
    }
    if ( v33 || v56 )
    {
      v21 = 1223;
      LODWORD(v51) = 1223;
      goto LABEL_126;
    }
    while ( 1 )
    {
      v59[1] = v33;
      if ( v33 >= 0x19 )
      {
        break;
      }
      if ( !*((_DWORD *)a1 + 6) )
      {
        v35 = 995;
        v21 = 995;
        LODWORD(v51) = 995;
        goto LABEL_127;
      }
      Sleep(0x12Cu);
      ++v33;
      v34 = WPP_GLOBAL_Control;
    }
  }
  if ( lpMem && DWORD2(v57) )
  {
    if ( v53 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      LODWORD(v48) = (v57 & 8) != 0;
      OutputBufferLength[0] = (v57 & 4) != 0;
      WPP_SF_lll(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x34u,
        (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
        v57,
        *(_QWORD *)OutputBufferLength,
        v48);
    }
    v21 = CGlobalStore::SetCredentials(*(HANDLE **)v2, (struct _CRED_PROV_CREDENTIAL *)&v57);
    LODWORD(v51) = v21;
    v36 = DWORD2(v57);
    v66 = DWORD2(v57);
    v37 = lpMem;
    v65 = lpMem;
    while ( v36 )
    {
      *v37++ = 0;
      v65 = v37;
      v66 = --v36;
    }
    v38 = lpMem;
    v39 = GetProcessHeap();
    HeapFree(v39, 0, v38);
    v3 = 1;
    if ( v54 )
    {
      v40 = CGlobalStore::SetCredentialContext(*(_QWORD *)v2, v54, 0);
      goto LABEL_124;
    }
  }
  else if ( v53 )
  {
    if ( (unsigned int)(v60 - 1) <= 1 )
    {
      v40 = CGlobalStore::SetWebDialogUri(*(CGlobalStore **)v2, v53);
LABEL_124:
      LODWORD(v51) = v40;
      v21 = v40;
    }
    else
    {
      v21 = 13;
      LODWORD(v51) = 13;
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
  }
LABEL_125:
  v34 = WPP_GLOBAL_Control;
LABEL_126:
  v35 = 995;
LABEL_127:
  v41 = *(HANDLE **)v2;
  v42 = *(const char **)(*(_QWORD *)v2 + 128LL);
  if ( v42 )
  {
    if ( v34 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v34 + 28) & 4) != 0 && *((_BYTE *)v34 + 25) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)v34 + 2), 0x1Bu, (__int64)&WPP_bba41b86eff236b897a2824d2759dac3_Traceguids, v42);
    }
    UHHeapFree(v41 + 16);
    v41[16] = 0LL;
    v34 = WPP_GLOBAL_Control;
  }
  v43 = *(_DWORD *)(v2 + 52);
  if ( v43 == -1073741276 || v43 == -1073741714 && *(_DWORD *)(v2 + 56) == -1073741711 )
  {
    *(_DWORD *)(v2 + 56) = 0;
    v34 = WPP_GLOBAL_Control;
  }
  switch ( v21 )
  {
    case 13:
      goto LABEL_150;
    case 0:
      if ( !v3 )
      {
        v44 = WlStateMachineSetSignal(0x27u, 0LL);
        goto LABEL_152;
      }
      v35 = WlStateMachineSetSignal(0x25u, 0LL);
      started = CGlobalStore::StartGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v2, 1);
      if ( started < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1462LL,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
          (const char *)(unsigned int)started);
      }
      break;
    case 995:
      break;
    case 1223:
LABEL_150:
      v35 = 13;
      if ( qword_1400E1430 )
      {
        v44 = SignalManagerSetSignal(
                *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
                0x26u,
                *(_QWORD *)(*(_QWORD *)(qword_1400E1430 + 32) + 304LL),
                0LL);
        goto LABEL_152;
      }
      break;
    default:
      if ( v34 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v34 + 7) & 0x4000) != 0 && *((_BYTE *)v34 + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)v34 + 2), 0x35u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v21);
      }
      v44 = WlStateMachineSetSignal(0x26u, 0LL);
LABEL_152:
      v35 = v44;
      break;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v54);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v53);
  return v35;
}
