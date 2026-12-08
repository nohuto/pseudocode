/*
 * XREFs of MiReturnSystemImageAddress
 * Callers:
 *     MiGetSystemAddressForImage
 *     MiReturnImageBase
 *     MiUnloadSystemImage
 * Callees:
 *     MiGetPteAddress
 *     MiReleaseDriverPtes
 */

void __fastcall MiReturnSystemImageAddress(unsigned __int64 a1)
{
  unsigned __int64 PteAddress; // rax
  __int64 v2; // rdx

  PteAddress = MiGetPteAddress(a1);
  MiReleaseDriverPtes(PteAddress, v2);
}
