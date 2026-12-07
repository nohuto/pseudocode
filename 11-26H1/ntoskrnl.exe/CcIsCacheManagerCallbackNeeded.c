/*
 * XREFs of CcIsCacheManagerCallbackNeeded
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN CcIsCacheManagerCallbackNeeded(NTSTATUS Status)
{
  return Status && Status == STATUS_CC_NEEDS_CALLBACK_SECTION_DRAIN;
}
