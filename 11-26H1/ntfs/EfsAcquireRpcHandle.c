/*
 * XREFs of EfsAcquireRpcHandle @ 0x14025EA18
 * Callers:
 *     EfsGenerateDirEfsClient @ 0x14011C720 (EfsGenerateDirEfsClient.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x14011C818 (EfsNotifyEnterpriseFileCleanupClient.c)
 *     EfsNotifyEnterpriseFileWriteClient @ 0x14011C888 (EfsNotifyEnterpriseFileWriteClient.c)
 *     EfsGenerateKeyClient @ 0x14025E430 (EfsGenerateKeyClient.c)
 *     EfsDecryptFekClient @ 0x14025E73C (EfsDecryptFekClient.c)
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
        _InterlockedIncrement(&g_RpcBindingHandleReference);
        v0 = 1;
      }
    }
    else
    {
      if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1400645F0) )
      {
        g_RpcBindingHandleBound = 1;
        _InterlockedIncrement(&g_RpcBindingHandleReference);
      }
      v0 = g_RpcBindingHandleBound;
    }
    KeSetEvent(&g_RpcBindingEvent, 0, 0);
  }
  return v0;
}
