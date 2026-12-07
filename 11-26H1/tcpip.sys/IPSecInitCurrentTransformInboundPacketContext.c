/*
 * XREFs of IPSecInitCurrentTransformInboundPacketContext
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing
 * Callees:
 *     IPSecGetNumTransforms
 */

__int64 __fastcall IPSecInitCurrentTransformInboundPacketContext(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdx

  result = (unsigned int)IPSecGetNumTransforms(a1) - 1;
  *(_DWORD *)(v2 + 24) = result;
  return result;
}
