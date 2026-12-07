/*
 * XREFs of Feature_MSRC99180_58215914__private_IsEnabledNoReportingNoInline
 * Callers:
 *     ?NtDxgkOpenNativeFenceFromNtHandleInternal@@YAJPEAU_D3DKMT_OPENNATIVEFENCEFROMNTHANDLE@@_N@Z
 * Callees:
 *     Feature_MSRC99180_58215914__private_IsEnabledFallback
 */

__int64 Feature_MSRC99180_58215914__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_MSRC99180_58215914__private_featureState & 2) != 0 )
  {
    return Feature_MSRC99180_58215914__private_featureState & 1;
  }
  else
  {
    return Feature_MSRC99180_58215914__private_IsEnabledFallback(
             (unsigned int)Feature_MSRC99180_58215914__private_featureState,
             0);
  }
}
