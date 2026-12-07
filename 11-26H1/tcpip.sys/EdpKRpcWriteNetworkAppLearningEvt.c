/*
 * XREFs of EdpKRpcWriteNetworkAppLearningEvt
 * Callers:
 *     EdpWriteNetworkAppLearningEvtClient
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall EdpKRpcWriteNetworkAppLearningEvt(__int64 a1, __int64 a2, int a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 6u, 0LL, g_RpcBindingHandle, a2, a3);
}
