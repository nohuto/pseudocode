/*
 * XREFs of KeIsEnqueueStoreAndMovDir64BSupported
 * Callers:
 *     ExIsSvmPasidMsrUpdateRequiredForProcess
 *     KiInitializeContextThread
 * Callees:
 *     <none>
 */

bool KeIsEnqueueStoreAndMovDir64BSupported()
{
  return (KeFeatureBits & 0x100000000000000LL) != 0 && (KeFeatureBits & 0x400000000000000LL) != 0;
}
