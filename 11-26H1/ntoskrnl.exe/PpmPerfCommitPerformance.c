/*
 * XREFs of PpmPerfCommitPerformance
 * Callers:
 *     <none>
 * Callees:
 *     PpmCheckQueueControlAction
 */

__int64 PpmPerfCommitPerformance()
{
  return PpmCheckQueueControlAction(PpmPerfControlCommitPerformance);
}
