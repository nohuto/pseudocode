/*
 * XREFs of EfsKRpcNotifyEnterpriseFileCleanup @ 0x1C004BD80
 * Callers:
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C01EA864 (EfsNotifyEnterpriseFileCleanupClient.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN EfsKRpcNotifyEnterpriseFileCleanup()
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 5u, 0LL, g_RpcBindingHandle);
}
