/*
 * XREFs of EfsReleaseRpcHandle @ 0x140263878
 * Callers:
 *     EdpWriteNetworkAppLearningEvtClient @ 0x1401BB6BC (EdpWriteNetworkAppLearningEvtClient.c)
 * Callees:
 *     EfspRpcReconnect @ 0x140263B00 (EfspRpcReconnect.c)
 */

LONG EfsReleaseRpcHandle()
{
  KeWaitForSingleObject(&g_RpcBindingEvent, Executive, 0, 0, 0LL);
  if ( _InterlockedExchangeAdd(&g_RpcBindingHandleReference, 0xFFFFFFFF) == 1 )
  {
    if ( g_RpcReconnecting == 1 )
    {
      EfspRpcReconnect();
    }
    else
    {
      g_RpcBindingHandleBound = 0;
      RpcBindingUnbind(g_RpcBindingHandle);
    }
  }
  return KeSetEvent(&g_RpcBindingEvent, 0, 0);
}
