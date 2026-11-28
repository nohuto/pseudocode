/*
 * XREFs of Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledDeviceUsageNoInline @ 0x14016C0F0
 * Callers:
 *     CreateUdpConnectRedirectCallbackContext @ 0x140141720 (CreateUdpConnectRedirectCallbackContext.c)
 * Callees:
 *     Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledFallback @ 0x14016C12C (Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledFallback.c)
 */

__int64 Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_featureState & 0x10) != 0 )
    return Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_featureState & 1;
  else
    return Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledFallback(
             (unsigned int)Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_featureState,
             3LL);
}
