/*
 * XREFs of Feature_3783254331__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?SetBufferProperty@CDataSourceReaderMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 * Callees:
 *     Feature_3783254331__private_IsEnabledFallback
 */

__int64 Feature_3783254331__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3783254331__private_featureState & 0x10) != 0 )
  {
    return Feature_3783254331__private_featureState & 1;
  }
  else
  {
    return Feature_3783254331__private_IsEnabledFallback((unsigned int)Feature_3783254331__private_featureState, 3);
  }
}
