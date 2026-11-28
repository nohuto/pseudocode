/*
 * XREFs of Feature_TCPIP_2025_Wave2_SegLibHeap__private_IsEnabledDeviceUsageNoInline @ 0x140150010
 * Callers:
 *     SegLibInitialize @ 0x14014FE0C (SegLibInitialize.c)
 * Callees:
 *     Feature_TCPIP_2025_Wave2_SegLibHeap__private_IsEnabledFallback @ 0x14015004C (Feature_TCPIP_2025_Wave2_SegLibHeap__private_IsEnabledFallback.c)
 */

__int64 Feature_TCPIP_2025_Wave2_SegLibHeap__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TCPIP_2025_Wave2_SegLibHeap__private_featureState & 0x10) != 0 )
    return Feature_TCPIP_2025_Wave2_SegLibHeap__private_featureState & 1;
  else
    return Feature_TCPIP_2025_Wave2_SegLibHeap__private_IsEnabledFallback(
             (unsigned int)Feature_TCPIP_2025_Wave2_SegLibHeap__private_featureState,
             3LL);
}
