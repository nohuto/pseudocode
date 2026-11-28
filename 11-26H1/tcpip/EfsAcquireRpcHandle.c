/*
 * XREFs of EfsAcquireRpcHandle @ 0x1402637C0
 * Callers:
 *     EdpWriteNetworkAppLearningEvtClient @ 0x1401BB6BC (EdpWriteNetworkAppLearningEvtClient.c)
 * Callees:
 *     <none>
 */

char EfsAcquireRpcHandle()
{
  char v0; // bl

  v0 = 0;
  if ( g_RpcBindingHandle )
  {
    KeWaitForSingleObject(&g_RpcBindingEvent, Executive, 0, 0, 0LL);
    if ( g_RpcBindingHandleBound )
    {
      if ( !g_RpcReconnecting )
      {
        v0 = 1;
        _InterlockedAdd(&g_RpcBindingHandleReference, 1u);
      }
    }
    else
    {
      if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1401E4C40) )
      {
        g_RpcBindingHandleBound = 1;
        _InterlockedAdd(&g_RpcBindingHandleReference, 1u);
      }
      v0 = g_RpcBindingHandleBound;
    }
    KeSetEvent(&g_RpcBindingEvent, 0, 0);
  }
  return v0;
}
