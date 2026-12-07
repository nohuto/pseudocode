/*
 * XREFs of EfsRpcUnInit
 * Callers:
 *     WfpAleInitializeIo
 *     WfpAleShutdownIo
 * Callees:
 *     TlgUnregisterAggregateProvider
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
    {
      RpcBindingFree(&g_RpcBindingHandle);
    }
    TlgUnregisterAggregateProvider((__int64)byte_14022CCA0);
  }
}
