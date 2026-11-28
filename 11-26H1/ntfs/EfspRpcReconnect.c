/*
 * XREFs of EfspRpcReconnect @ 0x1400BC8F0
 * Callers:
 *     EfsRpcTryToReconnect @ 0x14011C658 (EfsRpcTryToReconnect.c)
 *     EfsReleaseRpcHandle @ 0x14025EB44 (EfsReleaseRpcHandle.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1400645F0) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
