/*
 * XREFs of ?BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140023BA0
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140023480 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     WPP_SF_SD @ 0x140065424 (WPP_SF_SD.c)
 */

__int64 __fastcall BuildRpcBinding(_QWORD *lpWideCharStr)
{
  RPC_BINDING_HANDLE *v1; // rsi
  RPC_BINDING_HANDLE *v2; // r15
  int v3; // r14d
  CHAR *v4; // rbx
  UUID *v5; // rdi
  char v6; // al
  unsigned __int32 Pointer; // ebx
  CMachine *v8; // rcx
  __int64 v9; // rdx
  int v10; // ecx
  _DWORD v12[3]; // [rsp+78h] [rbp-110h] BYREF
  __int64 v13; // [rsp+84h] [rbp-104h]
  int v14; // [rsp+8Ch] [rbp-FCh]
  __int64 v15; // [rsp+90h] [rbp-F8h]
  PSID v16; // [rsp+98h] [rbp-F0h]
  __int64 v17; // [rsp+A0h] [rbp-E8h]
  RPC_BINDING_HANDLE_SECURITY_V1_W Security; // [rsp+A8h] [rbp-E0h] BYREF
  RPC_BINDING_HANDLE_TEMPLATE_V1_W Template; // [rsp+D0h] [rbp-B8h] BYREF
  UUID v20; // [rsp+108h] [rbp-80h] BYREF
  RPC_BINDING_HANDLE_OPTIONS_V1 Options; // [rsp+118h] [rbp-70h] BYREF
  CHAR lpMultiByteStr[24]; // [rsp+128h] [rbp-60h] BYREF

  *(_QWORD *)&Template.Version = 1LL;
  *(_QWORD *)&Template.ProtocolSequence = 3LL;
  memset(&Template.NetworkAddress, 0, 40);
  v12[0] = 4;
  v12[1] = 1;
  v12[2] = 1;
  v13 = 3LL;
  v14 = 0;
  v15 = 0LL;
  v16 = g_pSidSystem;
  v17 = 0LL;
  *(_QWORD *)&Security.Version = 1LL;
  Security.ServerPrincName = 0LL;
  Security.AuthnLevel = 6;
  Security.AuthnSvc = 10;
  Security.AuthIdentity = 0LL;
  Security.SecurityQos = (RPC_SECURITY_QOS *)v12;
  *(_QWORD *)&Options.Version = 1LL;
  *(_QWORD *)&Options.ComTimeout = 5LL;
  v1 = (RPC_BINDING_HANDLE *)(lpWideCharStr + 70);
  if ( lpWideCharStr[70] )
    return 0LL;
  v2 = (RPC_BINDING_HANDLE *)(lpWideCharStr + 70);
  v3 = 0;
  if ( !WideCharToMultiByte(0, 0x400u, (LPCWCH)lpWideCharStr, -1, lpMultiByteStr, 17, 0LL, 0LL) )
    return 1610LL;
  v4 = lpMultiByteStr;
  v5 = &v20;
  v20 = 0LL;
  while ( *v4 )
  {
    if ( __isascii((unsigned __int8)*v4) && (unsigned int)_o_isupper((unsigned __int8)*v4) )
    {
      v10 = (unsigned __int8)*v4++;
      v6 = _tolower(v10);
    }
    else
    {
      v6 = *v4++;
    }
    LOBYTE(v5->Data1) = v6;
    v5 = (UUID *)((char *)v5 + 1);
  }
  Template.Flags = 1;
  Template.ObjectUuid = v20;
  Pointer = RpcBindingCreateW(&Template, &Security, &Options, v1);
  if ( Pointer )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_26;
    }
    v9 = 100LL;
  }
  else
  {
    Pointer = RpcBindingBind(0LL, *v1, &unk_1400B01F0);
    if ( Pointer )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_26;
      }
      v9 = 101LL;
    }
    else
    {
      v3 = 1;
      Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B0250, 0, 0LL, *v1).Pointer;
      v8 = WPP_GLOBAL_Control;
      if ( !Pointer
        || WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_26;
      }
      v9 = 103LL;
    }
  }
  WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, Pointer);
LABEL_26:
  if ( Pointer && *v1 )
  {
    if ( v3 )
      RpcBindingUnbind(*v1);
    RpcBindingFree(v2);
  }
  return Pointer;
}
