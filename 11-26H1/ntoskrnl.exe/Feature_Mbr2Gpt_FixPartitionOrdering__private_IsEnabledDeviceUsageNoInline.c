/*
 * XREFs of Feature_Mbr2Gpt_FixPartitionOrdering__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ExpTranslateNtPath
 * Callees:
 *     Feature_Mbr2Gpt_FixPartitionOrdering__private_IsEnabledFallback
 */

__int64 Feature_Mbr2Gpt_FixPartitionOrdering__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Mbr2Gpt_FixPartitionOrdering__private_featureState & 0x10) != 0 )
  {
    return Feature_Mbr2Gpt_FixPartitionOrdering__private_featureState & 1;
  }
  else
  {
    return Feature_Mbr2Gpt_FixPartitionOrdering__private_IsEnabledFallback(
             (unsigned int)Feature_Mbr2Gpt_FixPartitionOrdering__private_featureState,
             3);
  }
}
