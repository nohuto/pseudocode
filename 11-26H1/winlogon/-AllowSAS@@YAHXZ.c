/*
 * XREFs of ?AllowSAS@@YAHXZ @ 0x14009A080
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14004B700 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000DFC0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

__int64 AllowSAS(void)
{
  ULONG SessionId; // ebx
  unsigned int v1; // esi
  RPC_STATUS v2; // eax
  NTSTATUS v3; // eax
  NTSTATUS v4; // eax
  unsigned int v5; // r9d
  CMachine *v6; // rcx
  unsigned __int16 v7; // dx
  unsigned int TokenInformation; // [rsp+60h] [rbp+28h] BYREF
  unsigned int Pid; // [rsp+68h] [rbp+30h] BYREF
  ULONG ReturnLength; // [rsp+70h] [rbp+38h] BYREF
  HANDLE TokenHandle; // [rsp+78h] [rbp+40h] BYREF

  SessionId = NtCurrentPeb()->SessionId;
  if ( RtlGetActiveConsoleId() != SessionId )
    return 1;
  v1 = 0;
  Pid = 0;
  v2 = I_RpcBindingInqLocalClientPID(0LL, &Pid);
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
        v2);
    }
    return v1;
  }
  if ( Pid == GetCurrentProcessId() )
    return 1;
  ReturnLength = 4;
  Pid = CMachine::GetMachinePolicy(qword_1400E08A8, (const WCHAR *)L"SoftwareSASGeneration", 2u);
  if ( !RpcImpersonateClient(0LL) )
  {
    TokenHandle = 0LL;
    TokenInformation = 0;
    v3 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle);
    if ( v3 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xFu,
          (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
          v3);
      }
      goto LABEL_41;
    }
    ReturnLength = 4;
    v4 = NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, &ReturnLength);
    if ( v4 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xEu,
          (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
          v4);
      }
      goto LABEL_36;
    }
    v5 = Pid;
    if ( (Pid & 1) != 0 )
    {
      if ( !TokenInformation )
        goto LABEL_18;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
LABEL_14:
        if ( (v5 & 2) != 0 )
        {
          v5 = TokenInformation;
          if ( TokenInformation == NtCurrentPeb()->SessionId )
          {
            TokenInformation = 0;
            ReturnLength = 4;
            if ( NtQueryInformationToken(TokenHandle, TokenUIAccess, &TokenInformation, 4u, &ReturnLength) < 0 )
            {
LABEL_36:
              CloseHandle(TokenHandle);
LABEL_41:
              RpcRevertToSelf();
              return v1;
            }
            if ( !TokenInformation )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0xBu,
                  (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
              }
              goto LABEL_36;
            }
LABEL_18:
            v1 = 1;
            goto LABEL_36;
          }
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
          {
            goto LABEL_36;
          }
          v7 = 12;
        }
        else
        {
          if ( v6 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v6 + 28) & 1) == 0 || *((_BYTE *)v6 + 25) < 4u )
            goto LABEL_36;
          v7 = 13;
        }
        WPP_SF_d(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids, v5);
        goto LABEL_36;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids,
        TokenInformation);
      v5 = Pid;
    }
    v6 = WPP_GLOBAL_Control;
    goto LABEL_14;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_aeed87e79d67377a7b0d8fff36268623_Traceguids);
  }
  return v1;
}
