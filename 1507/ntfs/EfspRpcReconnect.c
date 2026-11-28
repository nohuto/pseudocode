/*
 * XREFs of EfspRpcReconnect @ 0x1C01EA3B8
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C01EA2E4 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C01EA350 (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  char result; // al

  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C0050160) )
    return g_RpcBindingHandleBound;
  result = 1;
  g_RpcBindingHandleBound = 1;
  return result;
}
