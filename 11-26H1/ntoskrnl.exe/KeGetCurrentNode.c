/*
 * XREFs of KeGetCurrentNode
 * Callers:
 *     ExpPartitionCreatePool
 * Callees:
 *     <none>
 */

__int64 KeGetCurrentNode()
{
  return KeNodeBlock[KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0]];
}
