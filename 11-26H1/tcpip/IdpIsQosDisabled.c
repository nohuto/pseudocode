/*
 * XREFs of IdpIsQosDisabled @ 0x140286AD4
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x140286D44 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDerefStaticFlow @ 0x140287138 (IdpQosDerefStaticFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1402872F8 (IdpQosSetFlowOnInboundPkt.c)
 * Callees:
 *     <none>
 */

bool __fastcall IdpIsQosDisabled(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( *(_BYTE *)a1 == 0xFF )
    return *(_DWORD *)(a1 + 4) == 0;
  return result;
}
