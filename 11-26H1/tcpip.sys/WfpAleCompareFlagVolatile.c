/*
 * XREFs of WfpAleCompareFlagVolatile
 * Callers:
 *     ProcessALEForTransportPacket
 * Callees:
 *     <none>
 */

bool __fastcall WfpAleCompareFlagVolatile(_DWORD *a1, int a2)
{
  return (a2 & *a1) == a2;
}
