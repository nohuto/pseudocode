/*
 * XREFs of StartWMsgKServer @ 0x140023134
 * Callers:
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140022A88 (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     StringCchPrintfW @ 0x140023330 (StringCchPrintfW.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     StopWMsgServer @ 0x140039D6C (StopWMsgServer.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

__int64 __fastcall StartWMsgKServer(LUID *a1)
{
  unsigned int v2; // ebx
  int LocallyUniqueId; // eax
  CMachine *v4; // rcx
  __int64 v5; // rdx
  wchar_t pszDest[152]; // [rsp+40h] [rbp-148h] BYREF

  v2 = 13;
  LocallyUniqueId = NtAllocateLocallyUniqueId(a1);
  if ( LocallyUniqueId < 0 )
  {
    v2 = RtlNtStatusToDosError(LocallyUniqueId);
    goto LABEL_22;
  }
  if ( StringCchPrintfW(
         pszDest,
         0x91uLL,
         L"WMsgKRpc%X%X%X",
         (unsigned int)a1->HighPart,
         a1->LowPart,
         NtCurrentPeb()->SessionId,
         13) >= 0 )
  {
    v2 = RpcServerUseProtseqEpW((RPC_WSTR)L"ncalrpc", 0xAu, pszDest, 0LL);
    if ( v2 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = 18LL;
LABEL_21:
        WPP_SF_d(*((_QWORD *)v4 + 2), v5, &WPP_809920f00406303c4ef054ac00db20a5_Traceguids, v2);
      }
    }
    else
    {
      v2 = RpcServerRegisterIfEx(&unk_1400B2120, 0LL, 0LL, 0x28u, 0x4D2u, WmsgkRpcSecurityCallback);
      if ( v2 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v5 = 19LL;
          goto LABEL_21;
        }
      }
      else
      {
        dword_1400E1670 = 1;
        v2 = RpcServerListen(1u, 0x4D2u, 1u);
        if ( v2 == 1713 )
          v2 = 0;
        if ( v2 )
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v5 = 20LL;
            goto LABEL_21;
          }
        }
      }
    }
  }
LABEL_22:
  if ( v2 )
    StopWMsgServer();
  return v2;
}
