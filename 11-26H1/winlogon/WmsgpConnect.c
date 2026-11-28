/*
 * XREFs of WmsgpConnect @ 0x1400A8AC0
 * Callers:
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x140096BE8 (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     WmsgGetSwitchUserLogonInfo @ 0x1400A894C (WmsgGetSwitchUserLogonInfo.c)
 *     WmsgSendMessage @ 0x1400A89B8 (WmsgSendMessage.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x1400A8A18 (WmsgSendReconnectionUpdateMessage.c)
 * Callees:
 *     StringCchPrintfW @ 0x140023330 (StringCchPrintfW.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

__int64 __fastcall WmsgpConnect(unsigned int a1, RPC_BINDING_HANDLE *a2)
{
  __int64 v3; // r9
  unsigned __int32 v4; // ebx
  RPC_BINDING_HANDLE_SECURITY_V1_W Security; // [rsp+30h] [rbp-118h] BYREF
  __int128 v7; // [rsp+58h] [rbp-F0h] BYREF
  __int128 v8; // [rsp+68h] [rbp-E0h]
  __int128 v9; // [rsp+78h] [rbp-D0h]
  UUID Uuid; // [rsp+88h] [rbp-C0h] BYREF
  RPC_BINDING_HANDLE_TEMPLATE_V1_W Template; // [rsp+98h] [rbp-B0h] BYREF
  RPC_BINDING_HANDLE_OPTIONS_V1 Options; // [rsp+D0h] [rbp-78h] BYREF
  unsigned __int16 StringUuid[40]; // [rsp+E0h] [rbp-68h] BYREF

  Uuid = 0LL;
  *(_QWORD *)&Template.Version = 1LL;
  *(_OWORD *)&Template.ProtocolSequence = xmmword_1400C71B0;
  memset(&Template.StringEndpoint, 0, 32);
  Options = (RPC_BINDING_HANDLE_OPTIONS_V1)xmmword_1400C71E0;
  v7 = xmmword_1400B3920;
  v8 = xmmword_1400B3930;
  v9 = *(_OWORD *)&off_1400B3940;
  *(_QWORD *)&Security.Version = 1LL;
  Security.ServerPrincName = 0LL;
  Security.AuthnLevel = 6;
  Security.AuthnSvc = 10;
  Security.AuthIdentity = 0LL;
  Security.SecurityQos = (RPC_SECURITY_QOS *)&v7;
  v3 = 0LL;
  if ( a1 != -1 )
    v3 = a1;
  StringCchPrintfW(
    StringUuid,
    0x25uLL,
    L"b08669ee-8cb5-43a5-a017-84fe%08X",
    v3,
    0,
    a2,
    *(_QWORD *)&Security.Version,
    Security.ServerPrincName,
    *(_QWORD *)&Security.AuthnLevel,
    Security.AuthIdentity,
    Security.SecurityQos,
    v7,
    v8,
    v9);
  v4 = UuidFromStringW(StringUuid, &Uuid);
  if ( !v4 )
  {
    Template.Flags = 1;
    Template.ObjectUuid = Uuid;
    v4 = RpcBindingCreateW(&Template, &Security, &Options, a2);
    if ( !v4 )
      v4 = RpcBindingBind(0LL, *a2, &unk_1400B3C30);
  }
  if ( v4 && *a2 )
  {
    RpcBindingFree(a2);
    *a2 = 0LL;
  }
  return v4;
}
