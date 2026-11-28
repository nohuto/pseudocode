/*
 * XREFs of ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x140096BE8
 * Callers:
 *     ?WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140032D90 (-WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140032FF0 (-WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140066E90 (-AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007C1A0 (-WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_s @ 0x14003E718 (WPP_SF_s_ea_14003E718.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x14003F484 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x14004ED00 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x1400587DC (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWTSEnumerateSessionsWPresent @ 0x140058F38 (IsWTSEnumerateSessionsWPresent.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@U_WTS_SESSION_INFOW@@U?$function_deleter@P6AXPEAX@Z$1?WTSFreeMemory@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1400965CC (--1-$out_param_t@V-$unique_ptr@$$BY0A@U_WTS_SESSION_INFOW@@U-$function_deleter@P6AXPEAX@Z$1-WTSF.c)
 *     WPP_SF_dD @ 0x140099F80 (WPP_SF_dD_ea_140099F80.c)
 *     WmsgpConnect @ 0x1400A8AC0 (WmsgpConnect.c)
 *     WmsgpDisconnect @ 0x1400A8C94 (WmsgpDisconnect.c)
 *     WmsgpPostMessage @ 0x1400A8E70 (WmsgpPostMessage.c)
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
  unsigned int *v14; // rcx
  int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // r14d
  PVOID v20; // rcx
  PVOID pMemory; // [rsp+30h] [rbp-89h] BYREF
  int v22; // [rsp+38h] [rbp-81h]
  DWORD pCount; // [rsp+3Ch] [rbp-7Dh] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+40h] [rbp-79h] BYREF
  HANDLE phToken; // [rsp+48h] [rbp-71h] BYREF
  int v26; // [rsp+50h] [rbp-69h]
  DWORD ReturnLength; // [rsp+54h] [rbp-65h] BYREF
  PSID Sid2; // [rsp+58h] [rbp-61h]
  PVOID *p_pMemory; // [rsp+60h] [rbp-59h] BYREF
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+68h] [rbp-51h] BYREF
  char v31; // [rsp+70h] [rbp-49h]
  PSID TokenInformation[12]; // [rsp+80h] [rbp-39h] BYREF

  v26 = a3;
  pMemory = 0LL;
  pCount = 0;
  v5 = a2;
  v22 = a2;
  Sid2 = a1;
  if ( IsWTSEnumerateSessionsWPresent() && IsWTSEnumerateSessionsWPresent() )
  {
    ppSessionInfo = 0LL;
    p_pMemory = &pMemory;
    v31 = 1;
    v6 = WTSEnumerateSessionsW(0LL, 0, 1u, &ppSessionInfo, &pCount);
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
    if ( !pCount )
      goto LABEL_63;
    while ( 1 )
    {
      phToken = 0LL;
      memset_0(TokenInformation, 0, 0x54uLL);
      ReturnLength = 0;
      if ( *((_DWORD *)pMemory + 6 * v8) )
      {
        if ( v5 == *((_DWORD *)pMemory + 6 * v8) && (unsigned int)(v26 - 1) <= 1 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v9 = "NeverHostedWebContent";
            if ( v26 != 1 )
              v9 = "HasHostedWebContent";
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
            IsCandidateUser = CamIsCandidateUser(TokenInformation[0], &Binding);
            if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
              IsCandidateUser = (unsigned __int16)IsCandidateUser;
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
          v14 = (unsigned int *)pMemory;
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
              v14 = (unsigned int *)pMemory;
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
                WPP_SF_dD(*((_QWORD *)WPP_GLOBAL_Control + 2), v17, v18, *((unsigned int *)pMemory + 6 * v8), v19);
              }
            }
            v5 = v22;
            goto LABEL_57;
          }
          if ( a4 )
            *a4 = 1;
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
      if ( ++v8 >= pCount )
        goto LABEL_63;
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
    WTSFreeMemory(v20);
}
