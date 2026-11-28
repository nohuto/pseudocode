/*
 * XREFs of EfsRpcInit @ 0x140263900
 * Callers:
 *     WfpAleInitializeIo @ 0x14013A0F0 (WfpAleInitializeIo.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     TlgRegisterAggregateProviderEx @ 0x140263E38 (TlgRegisterAggregateProviderEx.c)
 */

__int64 EfsRpcInit()
{
  unsigned __int32 v0; // ebx
  RPC_BINDING_HANDLE Binding; // [rsp+20h] [rbp-49h] BYREF
  RPC_BINDING_HANDLE_SECURITY_V1_W Security; // [rsp+28h] [rbp-41h] BYREF
  _DWORD v4[4]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v5; // [rsp+60h] [rbp-9h]
  PSID SeLocalSystemSid; // [rsp+70h] [rbp+7h]
  RPC_BINDING_HANDLE_TEMPLATE_V1_W Template; // [rsp+78h] [rbp+Fh] BYREF

  SeLocalSystemSid = 0LL;
  LODWORD(Security.SecurityQos) = 0;
  g_RpcBindingHandle = 0LL;
  Binding = 0LL;
  memset(&Security, 0, 32);
  v4[1] = 1;
  v4[0] = 3;
  memset(&Template, 0, sizeof(Template));
  Template.ProtocolSequence = 3;
  v4[3] = 3;
  Template.Version = 1;
  v5 = 0LL;
  v4[2] = 1;
  SeLocalSystemSid = SeExports->SeLocalSystemSid;
  Security.SecurityQos = (RPC_SECURITY_QOS *)v4;
  *(_QWORD *)(&Security.Version + 1) = 0LL;
  HIDWORD(Security.ServerPrincName) = 0;
  Security.AuthIdentity = 0LL;
  Security.Version = 1;
  Security.AuthnLevel = 6;
  Security.AuthnSvc = 10;
  v0 = RpcBindingCreateW(&Template, &Security, 0LL, &Binding);
  if ( !v0 )
  {
    g_RpcBindingHandle = Binding;
    KeInitializeEvent(&g_RpcBindingEvent, SynchronizationEvent, 1u);
    TlgRegisterAggregateProviderEx(&unk_14022CCA0);
  }
  return v0;
}
