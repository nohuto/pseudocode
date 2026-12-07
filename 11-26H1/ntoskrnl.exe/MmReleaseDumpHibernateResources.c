/*
 * XREFs of MmReleaseDumpHibernateResources
 * Callers:
 *     IopLiveDumpFreeMappingResources
 *     PopEnableHiberFile
 *     PopFreeHiberContext
 * Callees:
 *     MiGetPteAddress
 *     MiReleasePtes
 */

unsigned __int64 __fastcall MmReleaseDumpHibernateResources(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 PteAddress; // rax
  unsigned int v3; // r8d

  PteAddress = MiGetPteAddress(a1, a2, ((a2 & 0xFFF) != 0) + (unsigned int)(a2 >> 12));
  return MiReleasePtes((__int64)&qword_140E369E8, PteAddress, v3);
}
