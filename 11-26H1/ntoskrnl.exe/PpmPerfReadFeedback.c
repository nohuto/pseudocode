/*
 * XREFs of PpmPerfReadFeedback
 * Callers:
 *     <none>
 * Callees:
 *     PpmCheckQueueControlAction
 */

__int64 PpmPerfReadFeedback()
{
  return PpmCheckQueueControlAction(PpmPerfControlReadFeedback);
}
