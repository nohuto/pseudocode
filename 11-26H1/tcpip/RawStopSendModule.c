/*
 * XREFs of RawStopSendModule @ 0x14016E810
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x14015CB10 (InetReleasePool.c)
 */

void RawStopSendModule()
{
  InetReleasePool((char *)RawSendMessagesPool, 0x4D536152u);
  InetReleasePool((char *)RawSendMessageListPool, 0x4C536152u);
  RawStartedModules &= ~2uLL;
}
