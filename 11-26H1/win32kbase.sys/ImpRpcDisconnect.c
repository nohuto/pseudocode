/*
 * XREFs of ImpRpcDisconnect
 * Callers:
 *     ImSessionStop
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ImpCompleteRpc
 *     ImpRpcAsyncUnInit
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 ImpRpcDisconnect()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 InputMonitorSessionState; // rdi
  RPC_BINDING_HANDLE *v3; // r14
  RPC_STATUS v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // esi
  __int64 v9; // [rsp+38h] [rbp-90h] BYREF
  _QWORD v10[3]; // [rsp+40h] [rbp-88h] BYREF
  RPC_BINDING_HANDLE *Binding; // [rsp+58h] [rbp-70h]
  _QWORD *v12; // [rsp+60h] [rbp-68h]
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+70h] [rbp-58h] BYREF
  __int64 *v14; // [rsp+90h] [rbp-38h]
  __int64 v15; // [rsp+98h] [rbp-30h]
  _QWORD *v16; // [rsp+A0h] [rbp-28h]
  __int64 v17; // [rsp+A8h] [rbp-20h]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  v10[0] = InputMonitorSessionState;
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  v12 = (_QWORD *)(InputMonitorSessionState + 8);
  v10[2] = InputMonitorSessionState + 8;
  if ( !*(_QWORD *)(InputMonitorSessionState + 8) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  v3 = (RPC_BINDING_HANDLE *)(InputMonitorSessionState + 16);
  v9 = InputMonitorSessionState + 16;
  Binding = (RPC_BINDING_HANDLE *)(InputMonitorSessionState + 16);
  if ( !*(_QWORD *)(InputMonitorSessionState + 16) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  if ( *(_BYTE *)(InputMonitorSessionState + 48) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v1, v0);
  }
  if ( !*(_BYTE *)(InputMonitorSessionState + 560) )
  {
    goto LABEL_16;
  }
  v4 = RpcAsyncGetCallStatus((PRPC_ASYNC_STATE)(InputMonitorSessionState + 472));
  if ( v4 != 259 && v4 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, v5);
  }
  RpcAsyncCancelCall((PRPC_ASYNC_STATE)(InputMonitorSessionState + 472), 1);
  v7 = ImpCompleteRpc();
  if ( v7 == -1073610672 )
  {
    v7 = 0;
  }
  if ( v7 >= 0 )
  {
LABEL_16:
    ImpRpcAsyncUnInit();
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 1u, 0LL, InputMonitorSessionState + 8);
    RpcBindingUnbind(*v3);
    v7 = RpcBindingFree(Binding);
    *v12 = 0LL;
    *v3 = 0LL;
  }
  if ( v7 < 0 && (unsigned int)dword_1402AC2A0 > 2 )
  {
    LODWORD(v9) = v7;
    v14 = &v9;
    v15 = 4LL;
    LODWORD(v10[0]) = *(_DWORD *)InputMonitorSessionState;
    v16 = v10;
    v17 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AC2A0, byte_140291410, 0LL, 0LL, 4u, &v13);
  }
  return (unsigned int)v7;
}
