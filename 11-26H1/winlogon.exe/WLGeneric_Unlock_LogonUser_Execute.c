/*
 * XREFs of ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z
 *     ??$out_param@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@details@0@AEAV?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@Z
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@GUcotaskmem_secure_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAXPEAPEAU21@PEAK@Z
 *     ?CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z
 *     ?FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ
 *     ?FreeSwitchUserTokenHandle@CGlobalStore@@QEAAXXZ
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?SetSessionIdOnTokenAndLinkedToken@@YAKPEAXK@Z
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 *     ?ValidateSessionIdOnTokenAndLinkedToken@@YAKPEAXKPEAH@Z
 *     ?WlAccessibilitySessionSwitchPreSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     _local_unwind_0
 *     IsWinStationConnectAndLockDesktopPresent
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DD
 */

__int64 __fastcall WLGeneric_Unlock_LogonUser_Execute(struct _StateMachineCallContext *a1)
{
  HANDLE **v1; // r14
  int v2; // edi
  __int64 v3; // r12
  __int64 v4; // rax
  unsigned __int16 **v5; // rdx
  int ComplexPassword; // ebx
  CMachine *v7; // rcx
  unsigned __int16 v8; // dx
  int v9; // r9d
  HANDLE *v10; // rax
  unsigned int v11; // edx
  HANDLE v12; // r15
  int v13; // eax
  int v14; // eax
  HANDLE CurrentProcess; // rbx
  void *v16; // rdi
  HANDLE v17; // rax
  DWORD v18; // ebx
  __int64 v19; // rcx
  unsigned __int16 *v20; // rdx
  __int64 v22; // rax
  int UserSwitchLogonInfoCollectedSyncEvent; // eax
  const unsigned __int16 *v24; // rdi
  __int64 v25; // rax
  struct _MSV1_0_INTERACTIVE_PROFILE *v26; // r15
  struct CGlobalStore::_SWITCH_USER_LOGON_INFO **v27; // r13
  const unsigned __int16 *v28; // rbx
  struct _CRED_PROV_CREDENTIAL *v29; // r12
  __int64 v30; // rcx
  unsigned __int16 *v31; // rdx
  DWORD LastError; // ebx
  DWORD v33; // eax
  RTL_SRWLOCK *v34; // rbx
  BOOL IsBoundToConsole; // eax
  int v36; // eax
  __int64 v37; // [rsp+0h] [rbp-188h] BYREF
  DWORD dwDesiredAccess[2]; // [rsp+20h] [rbp-168h]
  BOOL bInheritHandle[2]; // [rsp+28h] [rbp-160h]
  int v40; // [rsp+50h] [rbp-138h]
  unsigned __int16 *v41; // [rsp+58h] [rbp-130h] BYREF
  __int64 v42; // [rsp+60h] [rbp-128h] BYREF
  HANDLE TargetHandle; // [rsp+68h] [rbp-120h] BYREF
  LPWSTR StringSid; // [rsp+70h] [rbp-118h] BYREF
  _DWORD v45[4]; // [rsp+80h] [rbp-108h] BYREF
  __int64 v46; // [rsp+90h] [rbp-F8h]
  __int64 v47; // [rsp+98h] [rbp-F0h]
  __int128 v48; // [rsp+A0h] [rbp-E8h]
  __int128 v49; // [rsp+B0h] [rbp-D8h]
  __int128 v50; // [rsp+C0h] [rbp-C8h]
  int v51; // [rsp+D0h] [rbp-B8h]
  int v52; // [rsp+D4h] [rbp-B4h]
  unsigned __int16 *v53; // [rsp+D8h] [rbp-B0h]
  int v54; // [rsp+E0h] [rbp-A8h]
  LPWSTR v55; // [rsp+E8h] [rbp-A0h]
  unsigned int v56; // [rsp+F0h] [rbp-98h]
  __int64 v57; // [rsp+F8h] [rbp-90h]
  struct _MSV1_0_INTERACTIVE_PROFILE *v58; // [rsp+100h] [rbp-88h]
  int v59; // [rsp+108h] [rbp-80h]
  HANDLE v60; // [rsp+110h] [rbp-78h]
  int v61; // [rsp+118h] [rbp-70h]
  struct _CRED_PROV_CREDENTIAL *v62; // [rsp+120h] [rbp-68h]
  __int64 *v63; // [rsp+130h] [rbp-58h]
  _BYTE v64[80]; // [rsp+138h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]
  unsigned int v66; // [rsp+190h] [rbp+8h] BYREF
  unsigned __int16 *v67; // [rsp+198h] [rbp+10h] BYREF
  struct _CRED_PROV_CREDENTIAL *v68; // [rsp+1A0h] [rbp+18h] BYREF
  int v69; // [rsp+1A8h] [rbp+20h]

  v63 = &v37;
  v1 = (HANDLE **)*((_QWORD *)a1 + 1);
  v68 = (struct _CRED_PROV_CREDENTIAL *)(*v1)[14];
  v2 = *(_DWORD *)v68 & 4;
  v69 = v2;
  v3 = -1LL;
  v66 = -1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Cu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  v41 = 0LL;
  v4 = wil::out_param<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>((__int64)v64, (__int64)&v41);
  ComplexPassword = SystemManagedAccountUtil::GenerateComplexPassword((SystemManagedAccountUtil *)(v4 + 8), v5);
  if ( (ComplexPassword & 0x1FFF0000) == 0x70000 )
  {
    ComplexPassword = (unsigned __int16)ComplexPassword;
  }
  v40 = ComplexPassword;
  wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::cotaskmem_secure_deleter>>((__int64)v64);
  if ( ComplexPassword )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_85;
    }
    v8 = 109;
    goto LABEL_12;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v42);
  v10 = v1[2];
  bInheritHandle[0] = v2;
  dwDesiredAccess[0] = *((_DWORD *)v10 + 22);
  ComplexPassword = wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                      (void **)&v42,
                      L"%ls %ls %ld %ld",
                      L"%SYSTEMROOT%\\System32\\WinLogon.exe -UserSwitch",
                      v41,
                      *(_QWORD *)dwDesiredAccess,
                      *(_QWORD *)bInheritHandle);
  if ( (ComplexPassword & 0x1FFF0000) == 0x70000 )
  {
    ComplexPassword = (unsigned __int16)ComplexPassword;
  }
  v40 = ComplexPassword;
  if ( ComplexPassword )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_85;
    }
    v8 = 110;
    goto LABEL_12;
  }
  if ( !(unsigned __int8)WinStationPreCreateGlassReplacementSessionEx(
                           v42,
                           *((unsigned int *)v1[2] + 22),
                           0xFFFFFFFFLL,
                           (__int64)&v66) )
  {
    ComplexPassword = GetLastError();
    v40 = ComplexPassword;
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"winsta.dll", ComplexPassword, 0);
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_85;
    }
    v8 = 111;
    goto LABEL_12;
  }
  v11 = v66;
  if ( (int)v66 <= 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"winsta.dll", v66, 0);
    v11 = v66;
  }
  v12 = (*v1)[17];
  v13 = SetSessionIdOnTokenAndLinkedToken(*((_QWORD *)v12 + 2), v11);
  ComplexPassword = v13;
  v40 = v13;
  if ( v13 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsasrv.dll", v13, 0);
  }
  if ( ComplexPassword )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_85;
    }
    v8 = 112;
    goto LABEL_12;
  }
  LODWORD(v67) = 0;
  v14 = ValidateSessionIdOnTokenAndLinkedToken(*((HANDLE *)v12 + 2), v66, (int *)&v67);
  ComplexPassword = v14;
  v40 = v14;
  if ( v14 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsasrv.dll", v14, 0);
  }
  if ( ComplexPassword )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_85;
    }
    v8 = 113;
LABEL_12:
    v9 = ComplexPassword;
    goto LABEL_13;
  }
  if ( !(_DWORD)v67 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"lsasrv.dll", 0, 0);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x72u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
    ComplexPassword = 6;
    v40 = 6;
    goto LABEL_85;
  }
  TargetHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  v16 = (void *)*((_QWORD *)v12 + 2);
  v17 = GetCurrentProcess();
  if ( DuplicateHandle(v17, v16, CurrentProcess, &TargetHandle, 0, 0, 2u) )
  {
    (*v1)[20] = TargetHandle;
    memset_0(v45, 0, 0xA8uLL);
    v45[0] = *((_DWORD *)v1[2] + 22);
    v45[1] = v66;
    v45[2] = *(_DWORD *)v12;
    v45[3] = *((_DWORD *)v12 + 1);
    v46 = *((_QWORD *)v12 + 1);
    v47 = *((_QWORD *)v12 + 3);
    v48 = *((_OWORD *)v12 + 2);
    v49 = *((_OWORD *)v12 + 3);
    v50 = *((_OWORD *)v12 + 4);
    v51 = *((_DWORD *)v12 + 20);
    v67 = v41;
    v53 = v41;
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( v41[v22] );
    v52 = 2 * v22 + 2;
    StringSid = 0LL;
    if ( ConvertSidToStringSidW(*((PSID *)v12 + 11), &StringSid) )
    {
      v24 = StringSid;
      v25 = -1LL;
      do
      {
        ++v25;
      }
      while ( StringSid[v25] );
      v54 = 2 * v25 + 2;
      v55 = StringSid;
      v56 = *((_DWORD *)v12 + 25);
      v57 = v56;
      v26 = (struct _MSV1_0_INTERACTIVE_PROFILE *)*((_QWORD *)v12 + 13);
      v58 = v26;
      v27 = (struct CGlobalStore::_SWITCH_USER_LOGON_INFO **)*v1;
      v28 = (const unsigned __int16 *)(*v1)[15];
      if ( v28 )
      {
        v60 = (*v1)[15];
        do
        {
          ++v3;
        }
        while ( v28[v3] );
        v59 = 2 * v3 + 2;
      }
      else
      {
        v59 = 0;
        v28 = 0LL;
        v60 = 0LL;
      }
      v29 = v68;
      v61 = *((_DWORD *)v68 + 2) + 24;
      v62 = v68;
      LODWORD(v68) = 0;
      CGlobalStore::FreeSwitchUserLogonInfo((CGlobalStore *)v27);
      UserSwitchLogonInfoCollectedSyncEvent = CGlobalStore::CopySwitchUserLogonInfoIntoContiguousBuffer(
                                                (struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v45,
                                                v67,
                                                v24,
                                                v26,
                                                (unsigned __int64)v26,
                                                v28,
                                                v29,
                                                *((void **)v29 + 2),
                                                v27 + 19,
                                                (unsigned int *)&v68);
      ComplexPassword = UserSwitchLogonInfoCollectedSyncEvent;
      v40 = UserSwitchLogonInfoCollectedSyncEvent;
      if ( UserSwitchLogonInfoCollectedSyncEvent )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_85;
        }
        v8 = 117;
      }
      else
      {
        UserSwitchLogonInfoCollectedSyncEvent = CSession::CreateUserSwitchLogonInfoCollectedSyncEvent(v1[2]);
        ComplexPassword = UserSwitchLogonInfoCollectedSyncEvent;
        v40 = UserSwitchLogonInfoCollectedSyncEvent;
        if ( !UserSwitchLogonInfoCollectedSyncEvent )
        {
          if ( v69 )
          {
            WlAccessibilitySessionSwitchPreSwitch((struct _WLSM_GLOBAL_CONTEXT *)v1);
          }
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v42);
          v31 = v41;
          v41 = 0LL;
          if ( v31 )
          {
            wil::cotaskmem_secure_deleter::operator()<unsigned short>(v30, v31);
          }
          goto LABEL_85;
        }
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_85:
          if ( ComplexPassword )
          {
            CGlobalStore::FreeSwitchUserLogonInfo((CGlobalStore *)*v1);
            CGlobalStore::FreeSwitchUserTokenHandle((CGlobalStore *)*v1);
            if ( v66 != -1 )
            {
              if ( IsWinStationConnectAndLockDesktopPresent() )
              {
                if ( !(unsigned __int8)WinStationTerminateGlassReplacementSession(v66) )
                {
                  LastError = GetLastError();
                  MicrosoftTelemetryAssertTriggeredArgs((__int64)"winsta.dll", LastError, 0);
                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    dwDesiredAccess[0] = LastError;
                    WPP_SF_DD(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x77u,
                      (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
                      v66,
                      *(_QWORD *)dwDesiredAccess);
                  }
                }
              }
            }
          }
          if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v33 = GetLastError();
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x78u,
                (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
                v33);
            }
            *((_DWORD *)v1[1] + 23) = 0;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x79u,
                (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
            }
          }
          v34 = (RTL_SRWLOCK *)*v1;
          IsBoundToConsole = CSession::IsBoundToConsole((CSession *)v1[2]);
          v36 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
                  v34,
                  *((_DWORD *)v1[2] + 22),
                  2,
                  2,
                  !IsBoundToConsole,
                  0,
                  0,
                  0,
                  0);
          if ( v36 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2839LL,
              (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
              (const char *)(unsigned int)v36);
          }
          CGlobalStore::FreeCredentials((CGlobalStore *)*v1);
          CGlobalStore::FreeCredentialContext((__int64)*v1, 0);
          CGlobalStore::FreeInternalSwitchUserLogonInfo(*v1, *v1 + 17);
          return WlStateMachineSetSignal(0, 0LL);
        }
        v8 = 118;
      }
    }
    else
    {
      UserSwitchLogonInfoCollectedSyncEvent = GetLastError();
      ComplexPassword = UserSwitchLogonInfoCollectedSyncEvent;
      v40 = UserSwitchLogonInfoCollectedSyncEvent;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_85;
      }
      v8 = 116;
    }
    v9 = UserSwitchLogonInfoCollectedSyncEvent;
LABEL_13:
    WPP_SF_d(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v9);
    goto LABEL_85;
  }
  v18 = GetLastError();
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x73u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v18);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v42);
  v20 = v41;
  v41 = 0LL;
  if ( v20 )
  {
    wil::cotaskmem_secure_deleter::operator()<unsigned short>(v19, v20);
  }
  LODWORD(v67) = v18;
  local_unwind_0((__int64)v63, (__int64)&loc_140054B63);
  return (unsigned int)v67;
}
