/*
 * XREFs of ??1?$vector@IV?$allocator@I@std@@@std@@QEAA@XZ @ 0x1801FC750
 * Callers:
 *     __lambda_e54b78718d985680adc7a55e630cef36_::operator()_::_1_::dtor$0 @ 0x1805D6D28 (__lambda_e54b78718d985680adc7a55e630cef36_--operator()_--_1_--dtor$0.c)
 *     _GetUnsupportedLogicalViewIdsFromSupportedViewsEnum_::_1_::dtor$0 @ 0x1805D6D77 (_GetUnsupportedLogicalViewIdsFromSupportedViewsEnum_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned int>::~vector<unsigned int>(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = std::_Deallocate<16>(v2, (a1[2] - v2) & 0xFFFFFFFFFFFFFFFCuLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
