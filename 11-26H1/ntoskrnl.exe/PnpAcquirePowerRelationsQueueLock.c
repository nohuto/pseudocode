/*
 * XREFs of PnpAcquirePowerRelationsQueueLock
 * Callers:
 *     PipProcessRebuildPowerRelationsQueue
 *     PiQueryPowerDependencyRelations
 *     PiQueryPowerRelations
 *     PiValidatePowerRelations
 * Callees:
 *     ExAcquireFastMutex
 */

void PnpAcquirePowerRelationsQueueLock()
{
  ExAcquireFastMutex(&PnpRebuildPowerRelationsQueueLock);
}
