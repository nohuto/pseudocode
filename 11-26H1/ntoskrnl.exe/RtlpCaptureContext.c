/*
 * XREFs of RtlpCaptureContext
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RtlpCaptureContext()
{
  __getcallerseflags();
  return CcSaveNVContext();
}
