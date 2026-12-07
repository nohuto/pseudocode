/*
 * XREFs of ??1?$vector@IV?$allocator@I@std@@@std@@QEAA@XZ
 * Callers:
 *     __lambda_e54b78718d985680adc7a55e630cef36_::operator()_::_1_::dtor$0
 *     _GetUnsupportedLogicalViewIdsFromSupportedViewsEnum_::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 */

void __fastcall std::vector<unsigned int>::~vector<unsigned int>(__int64 a1)
{
  _QWORD *v2; // rcx

  v2 = *(_QWORD **)a1;
  if ( v2 )
  {
    std::_Deallocate<16>(
      v2,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFFCuLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
