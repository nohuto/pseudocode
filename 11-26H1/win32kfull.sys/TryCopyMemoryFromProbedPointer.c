/*
 * XREFs of ?TryCopyMemoryFromProbedPointer@@YA_NPEAX0I@Z
 * Callers:
 *     ?ObtainKernelmodeAllocation@UmfdAllocation@@SAPEAXW4FontDriverType@@_KPEAXIPEA_NP6A_N22I@Z@Z
 * Callees:
 *     <none>
 */

char __fastcall TryCopyMemoryFromProbedPointer(__int64 a1, __int64 a2, unsigned int a3)
{
  GreProbeAndReadFromUntrustedVa(a1, a3, a2, a3, 1LL);
  return 1;
}
