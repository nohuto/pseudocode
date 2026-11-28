/*
 * XREFs of IPSecGetNumTransforms @ 0x1402820CC
 * Callers:
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x14011C29C (IPSecInitCurrentTransformInboundPacketContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNumTransforms(__int64 a1)
{
  return *(unsigned int *)(a1 + 184);
}
