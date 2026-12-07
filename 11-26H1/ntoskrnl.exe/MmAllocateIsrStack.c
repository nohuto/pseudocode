/*
 * XREFs of MmAllocateIsrStack
 * Callers:
 *     KiAllocateProcessorStacks
 *     KiCompleteBootProcessorContextInitialization
 * Callees:
 *     KasanTrackAddressNoInline
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiGetPteAddress
 *     MiMarkBootGuardPage
 *     MiSetPageProtection
 *     MmAllocateIndependentPagesEx
 *     MmFreeIndependentPages
 */

char __fastcall MmAllocateIsrStack(_QWORD *a1, int a2)
{
  unsigned __int64 v3; // rdi
  __int64 IndependentPages; // rax
  unsigned __int64 v6; // rbx
  int v7; // esi
  unsigned __int64 PteAddress; // rax

  v3 = (unsigned int)(KeIsrStackSize + 4096);
  if ( *a1 )
  {
    v6 = *a1 - v3;
    if ( !(unsigned int)MI_IS_PHYSICAL_ADDRESS(v6) )
    {
      v7 = 0;
      MiSetPageProtection(v6 + 4096, (unsigned int)KeIsrStackSize, 31);
      goto LABEL_6;
    }
    return 0;
  }
  IndependentPages = MmAllocateIndependentPagesEx((unsigned int)v3, a2, 0LL, 0);
  v6 = IndependentPages;
  if ( !IndependentPages )
  {
    return 0;
  }
  MiSetPageProtection(IndependentPages + 4096, (unsigned int)KeIsrStackSize, 31);
  v7 = 1;
  *a1 = v3 + v6;
LABEL_6:
  if ( byte_140FC9B48 && (int)KasanTrackAddressNoInline(v6 + 4096, (unsigned int)KeIsrStackSize, a2 + 1) < 0 )
  {
    if ( v7 )
    {
      MmFreeIndependentPages(v6, v3);
    }
    return 0;
  }
  PteAddress = MiGetPteAddress(v6);
  MiMarkBootGuardPage(PteAddress);
  return 1;
}
