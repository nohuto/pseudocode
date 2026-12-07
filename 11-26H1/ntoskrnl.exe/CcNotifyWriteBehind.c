/*
 * XREFs of CcNotifyWriteBehind
 * Callers:
 *     MiInitializeMirrorPacket
 *     MiShutdownSystem
 * Callees:
 *     CcForEachPartition
 */

LONG_PTR CcNotifyWriteBehind()
{
  return CcForEachPartition((__int64)CcNotifyWriteBehindHelper, 2LL, 0, 0);
}
