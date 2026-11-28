/*
 * XREFs of IPSecInitCurrentTransformInboundPacketContext @ 0x14011C29C
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     IPSecGetNumTransforms @ 0x1402820CC (IPSecGetNumTransforms.c)
 */

__int64 IPSecInitCurrentTransformInboundPacketContext()
{
  __int64 result; // rax
  __int64 v1; // rdx

  result = (unsigned int)IPSecGetNumTransforms() - 1;
  *(_DWORD *)(v1 + 24) = result;
  return result;
}
