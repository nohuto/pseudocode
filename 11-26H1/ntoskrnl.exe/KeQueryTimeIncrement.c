/*
 * XREFs of KeQueryTimeIncrement
 * Callers:
 *     EtwpSendDataBlock
 *     FsRtlCancellableWaitForMultipleObjects
 *     FsRtlCancellableWaitForSingleObject
 *     SPCallServerHandleQueryPolicy
 *     sub_140792A50
 *     sub_1408459F0
 *     sub_140D0FBB0
 * Callees:
 *     <none>
 */

ULONG KeQueryTimeIncrement(void)
{
  return KeMaximumIncrement;
}
