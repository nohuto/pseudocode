/*
 * XREFs of ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z
 * Callers:
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z
 *     ?WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@U_WTS_SESSION_INFOW@@U?$function_deleter@P6AXPEAX@Z$1?WTSFreeMemory@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     IsCamCleanupDisardedCandidateAccountsPresent
 *     IsWTSEnumerateSessionsWPresent
 *     memset_0
 *     WmsgpConnect
 *     WmsgpDisconnect
 *     WmsgpPostMessage
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dD
 *     WPP_SF_s
 */

void __fastcall ForceLogoffOtherUsers(void *a1, int a2, int a3, _DWORD *a4)
{
  int v5; // r14d
  BOOL v6; // ebx
  DWORD LastError; // eax
  unsigned int v8; // r12d
  const char *v9; // r9
  DWORD v10; // eax
  CMachine *v11; // rcx
  unsigned __int16 v12; // dx
  int IsCandidateUser; // eax
  _DWORD *v14; // rcx
  int v15; // r9d
  unsigned int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // r14d
  PVOID v20; // rcx
  DWORD *pCount; // [rsp+20h] [rbp-99h]
  PVOID pMemory; // [rsp+30h] [rbp-89h] BYREF
  int v23; // [rsp+38h] [rbp-81h]
  DWORD v24; // [rsp+3Ch] [rbp-7Dh] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+40h] [rbp-79h] BYREF
  HANDLE phToken; // [rsp+48h] [rbp-71h] BYREF
  int v27; // [rsp+50h] [rbp-69h]
  DWORD ReturnLength; // [rsp+54h] [rbp-65h] BYREF
  PSID Sid2; // [rsp+58h] [rbp-61h]
  PVOID *p_pMemory; // [rsp+60h] [rbp-59h] BYREF
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+68h] [rbp-51h] BYREF
  char v32; // [rsp+70h] [rbp-49h]
  PSID TokenInformation[12]; // [rsp+80h] [rbp-39h] BYREF

  v27 = a3;
  pMemory = 0LL;
  v24 = 0;
  v5 = a2;
  v23 = a2;
  Sid2 = a1;
  if ( IsWTSEnumerateSessionsWPresent() && IsWTSEnumerateSessionsWPresent() )
  {
    ppSessionInfo = 0LL;
    p_pMemory = &pMemory;
    v32 = 1;
    v6 = WTSEnumerateSessionsW(0LL, 0, 1u, &ppSessionInfo, &v24);
    wil::details::out_param_t<wistd::unique_ptr<_WTS_SESSION_INFOW [0],wil::function_deleter<void (*)(void *),&void WTSFreeMemory(void *)>>>::~out_param_t<wistd::unique_ptr<_WTS_SESSION_INFOW [0],wil::function_deleter<void (*)(void *),&void WTSFreeMemory(void *)>>>((__int64)&p_pMemory);
    if ( !v6 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x79u,
          (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
          LastError);
      }
      goto LABEL_63;
    }
    v8 = 0;
    if ( !v24 )
    {
      goto LABEL_63;
    }
    while ( 1 )
    {
      phToken = 0LL;
      memset_0(TokenInformation, 0, 0x54uLL);
      ReturnLength = 0;
      if ( *((_DWORD *)pMemory + 6 * v8) )
      {
        if ( v5 == *((_DWORD *)pMemory + 6 * v8) && (unsigned int)(v27 - 1) <= 1 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v9 = "NeverHostedWebContent";
            if ( v27 != 1 )
            {
              v9 = "HasHostedWebContent";
            }
            WPP_SF_s(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x7Au,
              (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
              v9);
          }
          goto LABEL_57;
        }
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          &phToken,
          0LL);
        if ( !WTSQueryUserToken(*((_DWORD *)pMemory + 6 * v8), &phToken) )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v10 = GetLastError();
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x7Bu,
              (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
              v10);
          }
          goto LABEL_57;
        }
        if ( GetTokenInformation(phToken, TokenUser, TokenInformation, 0x54u, &ReturnLength) )
        {
          if ( RtlEqualSid(TokenInformation[0], Sid2) )
          {
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
            {
              goto LABEL_57;
            }
            v12 = 124;
            goto LABEL_45;
          }
          if ( IsCamCleanupDisardedCandidateAccountsPresent() )
          {
            LODWORD(Binding) = 0;
            IsCandidateUser = CamIsCandidateUser((__int64)TokenInformation[0], (__int64)&Binding);
            if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
            {
              IsCandidateUser = (unsigned __int16)IsCandidateUser;
            }
            if ( !IsCandidateUser && (_DWORD)Binding )
            {
              v11 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
              {
                goto LABEL_57;
              }
              v12 = 125;
              goto LABEL_45;
            }
          }
          v14 = pMemory;
          v15 = *((_DWORD *)pMemory + 6 * v8);
          if ( v15 != v5 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x7Fu,
                (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
                v15);
              v14 = pMemory;
            }
            v16 = v14[6 * v8];
            Binding = 0LL;
            v19 = WmsgpConnect(v16, &Binding);
            if ( v19 || (v19 = WmsgpPostMessage(Binding), WmsgpDisconnect(&Binding), v19) )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                LODWORD(pCount) = v19;
                WPP_SF_dD(*((_QWORD *)WPP_GLOBAL_Control + 2), v17, v18, *((_DWORD *)pMemory + 6 * v8), pCount);
              }
            }
            v5 = v23;
            goto LABEL_57;
          }
          if ( a4 )
          {
            *a4 = 1;
          }
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v12 = 126;
LABEL_45:
            WPP_SF_(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
          }
        }
      }
LABEL_57:
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phToken);
      if ( ++v8 >= v24 )
      {
        goto LABEL_63;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x78u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
  }
LABEL_63:
  v20 = pMemory;
  pMemory = 0LL;
  if ( v20 )
  {
    WTSFreeMemory(v20);
  }
}
