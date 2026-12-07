/*
 * XREFs of MiHotAddBootDeferredDescriptors
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     MiHotAddBootDeferredDescriptorsDiscardable
 */

LONG MiHotAddBootDeferredDescriptors()
{
  MiHotAddBootDeferredDescriptorsDiscardable();
  return KeSetEvent(&stru_140E2EEA8, 0, 0);
}
