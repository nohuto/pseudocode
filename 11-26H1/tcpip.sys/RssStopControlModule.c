/*
 * XREFs of RssStopControlModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RssStopControlModule()
{
  if ( RssBindingWorkQueueInitialized )
  {
    NetioShutdownWorkQueue((__int64)&RssBindingWorkQueue);
    RssBindingWorkQueueInitialized = 0;
  }
  if ( RssControlProviderHandle )
  {
    NmrDeregisterProvider(RssControlProviderHandle);
    NmrWaitForProviderDeregisterComplete(RssControlProviderHandle);
    RssControlProviderHandle = 0LL;
  }
  if ( RssPagesLocked )
  {
    MmUnlockPagableImageSection(RssPageLockHandle);
    RssPagesLocked = 0;
  }
  RssStartedModules &= ~1uLL;
}
