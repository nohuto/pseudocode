/*
 * XREFs of NdisAppendNblQueueToNblQueueFast
 * Callers:
 *     FlFlsProviderInjectPackets
 *     FlFlsProviderReturnPackets
 *     FlpGetPacketsForIndication
 *     FlpInitializeFlsIndicationContext
 * Callees:
 *     <none>
 */

__int64 __fastcall NdisAppendNblQueueToNblQueueFast(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  if ( *a2 )
  {
    **(_QWORD **)(a1 + 8) = *a2;
    result = a2[1];
    *(_QWORD *)(a1 + 8) = result;
    *a2 = 0LL;
    a2[1] = a2;
  }
  return result;
}
