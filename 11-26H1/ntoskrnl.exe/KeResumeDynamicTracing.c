/*
 * XREFs of KeResumeDynamicTracing
 * Callers:
 *     PopInvokeSystemStateHandler
 * Callees:
 *     <none>
 */

void KeResumeDynamicTracing()
{
  _InterlockedAnd(&KiDynamicTraceMask, 0xFFFFFFFB);
}
