/*
 * XREFs of IdpIsQosDisabled @ 0x1C020D040
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x1C020D27C (IdpQosCreateOrRefFlow.c)
 *     IdpQosDerefStaticFlow @ 0x1C020D618 (IdpQosDerefStaticFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C020D73C (IdpQosSetFlowOnInboundPkt.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IdpIsQosDisabled(__int64 a1)
{
  return *(_BYTE *)a1 == 0xFF && !*(_DWORD *)(a1 + 4);
}
