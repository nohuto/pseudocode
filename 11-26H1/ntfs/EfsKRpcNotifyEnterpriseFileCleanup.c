/*
 * XREFs of EfsKRpcNotifyEnterpriseFileCleanup @ 0x1400594F8
 * Callers:
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x14011C818 (EfsNotifyEnterpriseFileCleanupClient.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN EfsKRpcNotifyEnterpriseFileCleanup()
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 5u, 0LL, g_RpcBindingHandle);
}
