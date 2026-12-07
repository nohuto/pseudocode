/*
 * XREFs of RtlIsProcessorFeaturePresent
 * Callers:
 *     __cpu_features_init
 *     LdrpInitializeProcess
 *     RtlHpGlobalsInitialize
 * Callees:
 *     <none>
 */

BOOLEAN RtlIsProcessorFeaturePresent(ULONG ProcessorFeature)
{
  unsigned __int64 v2; // rdx

  if ( ProcessorFeature >= 0xC0 )
  {
    return 0;
  }
  if ( ProcessorFeature < 0x40 )
  {
    return SharedUserData.ProcessorFeatures[ProcessorFeature];
  }
  v2 = ProcessorFeature - 64;
  if ( v2 >= RtlProcessorFeaturesBitMap )
  {
    return 0;
  }
  return _bittest64((const signed __int64 *)off_1801C2540 + (v2 >> 6), ((_BYTE)ProcessorFeature - 64) & 0x3F);
}
