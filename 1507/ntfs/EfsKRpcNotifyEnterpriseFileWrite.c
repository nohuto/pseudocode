/*
 * XREFs of EfsKRpcNotifyEnterpriseFileWrite @ 0x1C004BD9C
 * Callers:
 *     EfsNotifyEnterpriseFileWriteClient @ 0x1C01EA904 (EfsNotifyEnterpriseFileWriteClient.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall EfsKRpcNotifyEnterpriseFileWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 4u, 0LL, g_RpcBindingHandle, a2, a3, a4, a5);
}
