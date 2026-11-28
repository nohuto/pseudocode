/*
 * XREFs of NdisAppendNblQueueToNblQueueFast @ 0x140150FFC
 * Callers:
 *     FlpInitializeFlsIndicationContext @ 0x1401333CC (FlpInitializeFlsIndicationContext.c)
 *     FlpGetPacketsForIndication @ 0x140150FB8 (FlpGetPacketsForIndication.c)
 *     FlFlsProviderInjectPackets @ 0x1401B09C0 (FlFlsProviderInjectPackets.c)
 *     FlFlsProviderReturnPackets @ 0x1401B0C60 (FlFlsProviderReturnPackets.c)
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
