/*
 * XREFs of ?TryProbeForRead@@YA_NPEAXII@Z
 * Callers:
 *     ?_ValidateAllocationPair@UmfdAllocation@@CA_NW4FontDriverType@@_KPEAV1@PEAXIP6A_N33I@Z@Z
 *     ?ObtainKernelmodeAllocation@UmfdAllocation@@SAPEAXW4FontDriverType@@_KPEAXIPEA_NP6A_N22I@Z@Z
 * Callees:
 *     <none>
 */

char __fastcall TryProbeForRead(void *a1, unsigned int a2)
{
  ProbeForRead(a1, a2, 1u);
  return 1;
}
