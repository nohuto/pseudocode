/*
 * XREFs of EfsRpcUnInit @ 0x14011C6D4
 * Callers:
 *     EfsInitialization @ 0x140117ED0 (EfsInitialization.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1400B9C80 (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider((__int64)&dword_1400962C0);
  }
}
