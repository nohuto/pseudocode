/*
 * XREFs of Feature_MSRC99192_58219319__private_IsEnabledNoReportingNoInline
 * Callers:
 *     ?DxgkOpenSyncObjectFromNtHandle2Impl@@YAJPEAU_D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2@@EEEPEAX@Z
 * Callees:
 *     Feature_MSRC99192_58219319__private_IsEnabledFallback
 */

__int64 Feature_MSRC99192_58219319__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_MSRC99192_58219319__private_featureState & 2) != 0 )
  {
    return Feature_MSRC99192_58219319__private_featureState & 1;
  }
  else
  {
    return Feature_MSRC99192_58219319__private_IsEnabledFallback(
             (unsigned int)Feature_MSRC99192_58219319__private_featureState,
             0);
  }
}
