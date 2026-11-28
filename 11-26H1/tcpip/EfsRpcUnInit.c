/*
 * XREFs of EfsRpcUnInit @ 0x140263AB4
 * Callers:
 *     WfpAleInitializeIo @ 0x14013A0F0 (WfpAleInitializeIo.c)
 *     WfpAleShutdownIo @ 0x14017EF58 (WfpAleShutdownIo.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x140263F54 (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider(&unk_14022CCA0);
  }
}
