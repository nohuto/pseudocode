/*
 * XREFs of Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledFallback @ 0x14016C0D4
 * Callers:
 *     Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline @ 0x14016C098 (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140135DA0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &wil_details_featureDescriptors_a);
}
