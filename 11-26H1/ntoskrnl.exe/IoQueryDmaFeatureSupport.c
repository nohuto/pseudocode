/*
 * XREFs of IoQueryDmaFeatureSupport
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS IoQueryDmaFeatureSupport(DMA_FEATURE_TYPE FeatureType, PDMA_FEATURE_QUERY_STATUS Substatus)
{
  NTSTATUS v2; // r8d
  __int32 v3; // ecx
  __int32 v4; // ecx

  v2 = STATUS_NOT_SUPPORTED;
  if ( Substatus )
  {
    Substatus->AsUINT64 = 0LL;
  }
  v3 = FeatureType - 1;
  if ( !v3 )
  {
    return 0;
  }
  v4 = v3 - 1;
  if ( !v4 || (unsigned int)(v4 - 1) <= 1 )
  {
    return 0;
  }
  return v2;
}
