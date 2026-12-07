/*
 * XREFs of RtlpFcGetBufferManager
 * Callers:
 *     RtlQueryAllInternalFeatureConfigurations
 *     RtlQueryAllInternalRuntimeFeatureConfigurations
 *     RtlQueryFeatureConfiguration
 *     RtlQueryInternalFeatureConfiguration
 * Callees:
 *     <none>
 */

void *RtlpFcGetBufferManager()
{
  return &unk_140EFBEC8;
}
