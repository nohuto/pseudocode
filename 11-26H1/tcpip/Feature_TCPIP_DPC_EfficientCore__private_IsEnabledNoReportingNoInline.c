/*
 * XREFs of Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingNoInline @ 0x14015C2FC
 * Callers:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingInline @ 0x14015C2D8 (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingInline.c)
 * Callees:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledFallback @ 0x14015C2BC (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledFallback.c)
 */

__int64 Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 2) != 0 )
    return Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
  else
    return Feature_TCPIP_DPC_EfficientCore__private_IsEnabledFallback(
             (unsigned int)Feature_TCPIP_DPC_EfficientCore__private_featureState,
             0);
}
