/*
 * XREFs of WfpAleReleaseEndpointContext @ 0x1C0146040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleReleaseEndpointContext(__int64 a1)
{
  return WfpAleDecrementWaitRef(a1 + 104);
}
