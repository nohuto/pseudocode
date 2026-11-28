/*
 * XREFs of RawStopReceiveModule @ 0x14016E8B0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x14015CB10 (InetReleasePool.c)
 */

void RawStopReceiveModule()
{
  InetReleasePool((char *)RawMessageIndicationPool, 0x494D6152u);
  RawStartedModules &= ~4uLL;
}
