/*
 * XREFs of Feature_ContainerCompatibleXferDc__private_IsEnabledNoReportingNoInline
 * Callers:
 *     ?bBeginXfer@XFERDCOBJ@@SA_NPEAUHDC__@@K@Z
 *     ?bEndXfer@XFERDCOBJ@@SA_NPEAUHDC__@@@Z
 * Callees:
 *     Feature_ContainerCompatibleXferDc__private_IsEnabledFallback
 */

__int64 Feature_ContainerCompatibleXferDc__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_ContainerCompatibleXferDc__private_featureState & 2) != 0 )
  {
    return Feature_ContainerCompatibleXferDc__private_featureState & 1;
  }
  else
  {
    return Feature_ContainerCompatibleXferDc__private_IsEnabledFallback(
             (unsigned int)Feature_ContainerCompatibleXferDc__private_featureState,
             0);
  }
}
