/*
 * XREFs of ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z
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
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_s
 */

char __fastcall IsDifferentUserLoggedOn(void *a1, int a2, int a3)
{
  BOOL v6; // ebx
  DWORD v7; // eax
  __int64 i; // r14
  const char *v9; // r9
  DWORD LastError; // eax
  CMachine *v11; // rcx
  unsigned __int16 v12; // dx
  int IsCandidateUser; // eax
  PVOID v14; // rcx
  PVOID v16; // rcx
  PVOID pMemory; // [rsp+30h] [rbp-99h] BYREF
  HANDLE phToken; // [rsp+38h] [rbp-91h] BYREF
  DWORD pCount; // [rsp+40h] [rbp-89h] BYREF
  int v20; // [rsp+44h] [rbp-85h] BYREF
  DWORD ReturnLength; // [rsp+48h] [rbp-81h] BYREF
  PVOID *p_pMemory; // [rsp+50h] [rbp-79h] BYREF
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+58h] [rbp-71h] BYREF
  char v24; // [rsp+60h] [rbp-69h]
  PSID TokenInformation[12]; // [rsp+70h] [rbp-59h] BYREF

  pMemory = 0LL;
  pCount = 0;
  if ( !IsWTSEnumerateSessionsWPresent() || !IsWTSEnumerateSessionsWPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x72u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
    }
    goto LABEL_48;
  }
  ppSessionInfo = 0LL;
  v24 = 1;
  p_pMemory = &pMemory;
  v6 = WTSEnumerateSessionsW(0LL, 0, 1u, &ppSessionInfo, &pCount);
  wil::details::out_param_t<wistd::unique_ptr<_WTS_SESSION_INFOW [0],wil::function_deleter<void (*)(void *),&void WTSFreeMemory(void *)>>>::~out_param_t<wistd::unique_ptr<_WTS_SESSION_INFOW [0],wil::function_deleter<void (*)(void *),&void WTSFreeMemory(void *)>>>((__int64)&p_pMemory);
  if ( v6 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= pCount )
      {
        goto LABEL_48;
      }
      phToken = 0LL;
      memset_0(TokenInformation, 0, 0x54uLL);
      ReturnLength = 0;
      if ( *((_DWORD *)pMemory + 6 * i) )
      {
        if ( a2 == *((_DWORD *)pMemory + 6 * i) && (unsigned int)(a3 - 1) <= 1 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v9 = "NeverHostedWebContent";
            if ( a3 != 1 )
            {
              v9 = "HasHostedWebContent";
            }
            WPP_SF_s(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x74u,
              (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
              v9);
          }
        }
        else
        {
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
            &phToken,
            0LL);
          if ( WTSQueryUserToken(*((_DWORD *)pMemory + 6 * i), &phToken) )
          {
            if ( !GetTokenInformation(phToken, TokenUser, TokenInformation, 0x54u, &ReturnLength) )
            {
              goto LABEL_40;
            }
            if ( RtlEqualSid(TokenInformation[0], a1) )
            {
              v11 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                v12 = 118;
LABEL_39:
                WPP_SF_(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
              }
            }
            else
            {
              if ( !IsCamCleanupDisardedCandidateAccountsPresent() )
              {
                goto LABEL_41;
              }
              v20 = 0;
              IsCandidateUser = CamIsCandidateUser((__int64)TokenInformation[0], (__int64)&v20);
              if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
              {
                IsCandidateUser = (unsigned __int16)IsCandidateUser;
              }
              if ( IsCandidateUser || !v20 )
              {
LABEL_41:
                wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phToken);
                v14 = pMemory;
                pMemory = 0LL;
                if ( v14 )
                {
                  WTSFreeMemory(v14);
                }
                return 1;
              }
              v11 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                v12 = 119;
                goto LABEL_39;
              }
            }
          }
          else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            LastError = GetLastError();
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x75u,
              (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
              LastError);
          }
        }
      }
LABEL_40:
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phToken);
    }
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v7 = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x73u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v7);
  }
LABEL_48:
  v16 = pMemory;
  pMemory = 0LL;
  if ( v16 )
  {
    WTSFreeMemory(v16);
  }
  return 0;
}
