/*
 * XREFs of Feature_3014440251__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ndisValidateEmbeddedBufferBounds
 *     ndisValidateNdisOffsetAndLengthInputBufferBounds
 * Callees:
 *     Feature_3014440251__private_IsEnabledFallback
 */

__int64 Feature_3014440251__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3014440251__private_featureState & 0x10) != 0 )
  {
    return Feature_3014440251__private_featureState & 1;
  }
  else
  {
    return Feature_3014440251__private_IsEnabledFallback((unsigned int)Feature_3014440251__private_featureState, 3);
  }
}
