/*
 * XREFs of Feature_TCPIP_DPC_EfficientCore__private_IsEnabledFallback @ 0x14015C2BC
 * Callers:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline @ 0x14015C280 (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingNoInline @ 0x14015C2FC (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140135DA0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_TCPIP_DPC_EfficientCore__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_TCPIP_DPC_EfficientCore__private_descriptor);
}
