/*
 * XREFs of MmFreeIsrStack
 * Callers:
 *     KiFreeProcessorStacks
 * Callees:
 *     KasanMarkAddressValidNoInline
 *     MiGetPteAddress
 *     MiReleasePtes
 *     MmFreeIndependentPages
 */

unsigned __int64 __fastcall MmFreeIsrStack(__int64 a1)
{
  __int64 v1; // rbx
  unsigned __int64 PteAddress; // rax

  v1 = a1 - (unsigned int)KeIsrStackSize;
  if ( byte_140FC9B48 )
  {
    KasanMarkAddressValidNoInline(a1 - (unsigned int)KeIsrStackSize, (unsigned int)KeIsrStackSize);
  }
  MmFreeIndependentPages(v1, (unsigned int)KeIsrStackSize);
  PteAddress = MiGetPteAddress(v1 - 4096);
  return MiReleasePtes((__int64)&qword_140E369E8, PteAddress, 1u);
}
