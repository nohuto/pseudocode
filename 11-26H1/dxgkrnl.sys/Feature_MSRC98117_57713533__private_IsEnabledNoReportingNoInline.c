/*
 * XREFs of Feature_MSRC98117_57713533__private_IsEnabledNoReportingNoInline
 * Callers:
 *     ?DxgkCreateSynchronizationObjectImpl@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@HPEAX2@Z
 * Callees:
 *     Feature_MSRC98117_57713533__private_IsEnabledFallback
 */

__int64 Feature_MSRC98117_57713533__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_MSRC98117_57713533__private_featureState & 2) != 0 )
  {
    return Feature_MSRC98117_57713533__private_featureState & 1;
  }
  else
  {
    return Feature_MSRC98117_57713533__private_IsEnabledFallback(
             (unsigned int)Feature_MSRC98117_57713533__private_featureState,
             0);
  }
}
