/*
 * XREFs of WlSecureDesktoppRpcServerInit @ 0x140022EE0
 * Callers:
 *     WlSecureDesktopiStartup @ 0x140022B30 (WlSecureDesktopiStartup.c)
 * Callees:
 *     WlSecureDesktoppRpcServerUninit @ 0x140023094 (WlSecureDesktoppRpcServerUninit.c)
 *     StringCchPrintfW @ 0x140023330 (StringCchPrintfW.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

__int64 WlSecureDesktoppRpcServerInit()
{
  unsigned __int32 v0; // ebx
  HRESULT v1; // eax
  int v2; // edi
  RPC_STATUS v3; // eax
  wchar_t pszDest[40]; // [rsp+30h] [rbp-68h] BYREF

  v0 = RpcServerUseProtseqW((RPC_WSTR)L"ncalrpc", 0xAu, 0LL);
  if ( v0 )
    goto LABEL_15;
  v0 = RpcServerRegisterIfEx(&unk_1400B0190, 0LL, 0LL, 0x28u, 0x4D2u, WlSecureDesktoppRpcSecurityCallback);
  if ( v0 )
    goto LABEL_15;
  dword_1400E15EC = 1;
  v0 = RpcServerInqBindings(&qword_1400E15E0);
  if ( v0 )
    goto LABEL_15;
  v1 = StringCchPrintfW(pszDest, 0x25uLL, L"52EF130C-08FD-4388-86B3-6EDF%08X", NtCurrentPeb()->SessionId);
  if ( v1 < 0 )
    v0 = (unsigned __int16)v1;
  if ( v0 )
    goto LABEL_15;
  v0 = UuidFromStringW(pszDest, &stru_1400E1120);
  if ( v0 )
    goto LABEL_15;
  stru_1400E1130.Uuid[0] = &stru_1400E1120;
  v2 = 100;
  stru_1400E1130.Count = 1;
  while ( 1 )
  {
    v0 = RpcEpRegisterW(&unk_1400B0190, qword_1400E15E0, &stru_1400E1130, (RPC_WSTR)L"Secure Desktop LRPC interface");
    if ( !v0 )
      break;
    if ( !--v2 )
      goto LABEL_15;
    Sleep(0x12Cu);
  }
  dword_1400E15E8 = 1;
  v3 = RpcServerListen(1u, 0x4D2u, 1u);
  v0 = 0;
  if ( v3 != 1713 )
    v0 = v3;
  if ( v0 )
LABEL_15:
    WlSecureDesktoppRpcServerUninit();
  return v0;
}
