/*
 * XREFs of Feature_UninterceptableAltTab__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?IsUninterceptable@@YAPEAUtagHOTKEY@@EG@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callees:
 *     Feature_UninterceptableAltTab__private_IsEnabledFallback
 */

__int64 Feature_UninterceptableAltTab__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_UninterceptableAltTab__private_featureState & 0x10) != 0 )
  {
    return Feature_UninterceptableAltTab__private_featureState & 1;
  }
  else
  {
    return Feature_UninterceptableAltTab__private_IsEnabledFallback(
             (unsigned int)Feature_UninterceptableAltTab__private_featureState,
             3);
  }
}
