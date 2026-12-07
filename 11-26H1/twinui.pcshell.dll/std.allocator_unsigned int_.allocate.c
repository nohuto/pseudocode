/*
 * XREFs of ?allocate@?$allocator@I@std@@QEAAPEAI_K@Z
 * Callers:
 *     ??$_Emplace_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAPEAIQEAI$$QEAI@Z
 *     ??$_Reallocate@$0A@@?$vector@IV?$allocator@I@std@@@std@@AEAAXAEA_K@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

void *__fastcall std::allocator<unsigned int>::allocate(__int64 a1, unsigned __int64 a2)
{
  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
  {
    std::_Throw_bad_array_new_length();
  }
  return std::_Allocate<16,std::_Default_allocate_traits>(4 * a2);
}
