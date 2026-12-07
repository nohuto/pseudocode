/*
 * XREFs of Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     CreateUdpConnectRedirectCallbackContext
 *     UdpConnectRedirect
 *     UdpConnectRedirectCallbackContinue
 * Callees:
 *     Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledFallback
 */

__int64 Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 0x10) != 0 )
  {
    return Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 1;
  }
  else
  {
    return Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledFallback(
             (unsigned int)Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState,
             3);
  }
}
