/*
 * XREFs of RtlIsProcessorFeaturePresent
 * Callers:
 *     DifExIsProcessorFeaturePresentWrapper
 *     ExIsProcessorFeaturePresent
 *     HalpIvtProcessDrhdEntry
 *     PspChooseSystemDll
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
    return *(_BYTE *)(ProcessorFeature - 0x87FFFFFFD8CLL);
  }
  v2 = ProcessorFeature - 64;
  if ( v2 >= KeProcessorFeaturesBitMap )
  {
    return 0;
  }
  else
  {
    return _bittest64((const signed __int64 *)(qword_140FC2620 + 8 * (v2 >> 6)), ((_BYTE)ProcessorFeature - 64) & 0x3F);
  }
}
