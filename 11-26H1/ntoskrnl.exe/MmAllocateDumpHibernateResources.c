/*
 * XREFs of MmAllocateDumpHibernateResources
 * Callers:
 *     IopLiveDumpAllocateMappingResources
 *     PopEnableHiberFile
 *     PopHiberInitializeResources
 * Callees:
 *     MiReservePtes
 */

__int64 __fastcall MmAllocateDumpHibernateResources(unsigned __int64 a1)
{
  __int64 result; // rax

  result = MiReservePtes((__int64)&qword_140E369E8, ((a1 & 0xFFF) != 0) + (unsigned int)(a1 >> 12));
  if ( result )
  {
    return result << 25 >> 16;
  }
  return result;
}
