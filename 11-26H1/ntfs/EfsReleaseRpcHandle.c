/*
 * XREFs of EfsReleaseRpcHandle @ 0x14025EB44
 * Callers:
 *     EfsGenerateDirEfsClient @ 0x14011C720 (EfsGenerateDirEfsClient.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x14011C818 (EfsNotifyEnterpriseFileCleanupClient.c)
 *     EfsNotifyEnterpriseFileWriteClient @ 0x14011C888 (EfsNotifyEnterpriseFileWriteClient.c)
 *     EfsGenerateKeyClient @ 0x14025E430 (EfsGenerateKeyClient.c)
 *     EfsDecryptFekClient @ 0x14025E73C (EfsDecryptFekClient.c)
 * Callees:
 *     EfspRpcReconnect @ 0x1400BC8F0 (EfspRpcReconnect.c)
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
