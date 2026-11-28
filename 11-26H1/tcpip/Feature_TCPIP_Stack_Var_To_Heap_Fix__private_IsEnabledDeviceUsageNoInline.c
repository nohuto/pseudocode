/*
 * XREFs of Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline @ 0x14016C098
 * Callers:
 *     UdpConnectRedirect @ 0x14009FFC0 (UdpConnectRedirect.c)
 *     UdpConnectRedirectCallbackContinue @ 0x1400B0364 (UdpConnectRedirectCallbackContinue.c)
 *     CreateUdpConnectRedirectCallbackContext @ 0x140141720 (CreateUdpConnectRedirectCallbackContext.c)
 * Callees:
 *     Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledFallback @ 0x14016C0D4 (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledFallback.c)
 */

__int64 Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 0x10) != 0 )
    return Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 1;
  else
    return Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledFallback(
             (unsigned int)Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState,
             3LL);
}
