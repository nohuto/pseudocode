/*
 * XREFs of MiMappingHasIoReferences
 * Callers:
 *     MiMapContiguousMemory
 *     MmMapLockedPagesSpecifyCache
 *     MmMapMdl
 *     MmProtectMdlSystemAddress
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 */

signed __int64 __fastcall MiMappingHasIoReferences(unsigned __int64 a1)
{
  unsigned __int64 v1; // rbx
  int i; // eax
  signed __int64 j; // rcx
  signed __int64 result; // rax

  v1 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  for ( i = MI_IS_PHYSICAL_ADDRESS(a1); i; --i )
  {
    v1 = ((v1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  for ( j = *(_QWORD *)v1; ; j = result )
  {
    if ( (MiFlags & 0x8000000) != 0 )
    {
      _mm_lfence();
    }
    result = _InterlockedCompareExchange64((volatile signed __int64 *)v1, j | 0x200, j);
    if ( j == result )
    {
      break;
    }
  }
  return result;
}
