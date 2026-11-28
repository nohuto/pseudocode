/*
 * XREFs of EfspRpcReconnect @ 0x140263B00
 * Callers:
 *     EfsReleaseRpcHandle @ 0x140263878 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x140263A38 (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1401E4C40) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
