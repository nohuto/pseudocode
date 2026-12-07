/*
 * XREFs of Feature_3674973499__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?bSendLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAH@Z
 *     ?bThunkLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAPEAX1PEAH2PEAK@Z
 *     ?bThunkLargeBitmaps@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@00PEAPEAX11111PEAH22222PEAK@Z
 *     ?RestoreBitmaps@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@00PEAX11111HHHHHH@Z
 * Callees:
 *     Feature_3674973499__private_IsEnabledFallback
 */

__int64 Feature_3674973499__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3674973499__private_featureState & 0x10) != 0 )
  {
    return Feature_3674973499__private_featureState & 1;
  }
  else
  {
    return Feature_3674973499__private_IsEnabledFallback((unsigned int)Feature_3674973499__private_featureState, 3);
  }
}
