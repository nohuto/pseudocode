/*
 * XREFs of NlShimReferenceFwLayerCache @ 0x140172DD0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 */

char __fastcall NlShimReferenceFwLayerCache(__int64 a1)
{
  return RoReferenceEx((volatile signed __int32 *)(a1 + 92));
}
