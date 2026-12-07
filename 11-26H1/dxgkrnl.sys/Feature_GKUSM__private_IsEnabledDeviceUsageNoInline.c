/*
 * XREFs of Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DxgkSetProcessStatus@@YAXPEAU_D3DKMT_PROCESS_STATUS_INTERNAL@@@Z
 *     ?Initialize@DXGPROCESS@@QEAAJPEAX@Z
 *     ?NotifyProcessDefaultQosChangeCallback@@YAXPEAU_EPROCESS@@E@Z
 *     CheckFeatureOSSupport
 * Callees:
 *     Feature_GKUSM__private_IsEnabledFallback
 */

__int64 Feature_GKUSM__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_GKUSM__private_featureState & 0x10) != 0 )
  {
    return Feature_GKUSM__private_featureState & 1;
  }
  else
  {
    return Feature_GKUSM__private_IsEnabledFallback((unsigned int)Feature_GKUSM__private_featureState, 3);
  }
}
