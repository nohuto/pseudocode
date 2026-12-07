/*
 * XREFs of ?_Change_array@?$vector@VCSparseDependency@CSparseAnimationDependencySet@@V?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@std@@@std@@AEAAXQEAVCSparseDependency@CSparseAnimationDependencySet@@_K1@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEAUDCOMPOSITION_PROPERTY_ID@@@?$vector@VCSparseDependency@CSparseAnimationDependencySet@@V?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@std@@@std@@AEAAPEAVCSparseDependency@CSparseAnimationDependencySet@@QEAV23@AEAUDCOMPOSITION_PROPERTY_ID@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??1CAnimationDependency@@QEAA@XZ
 */

__int64 __fastcall std::vector<CSparseAnimationDependencySet::CSparseDependency>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CAnimationDependency *v4; // rbx
  CAnimationDependency *v9; // rsi
  __int64 result; // rax

  v4 = *(CAnimationDependency **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(CAnimationDependency **)(a1 + 8);
    while ( v4 != v9 )
    {
      CAnimationDependency::~CAnimationDependency(v4);
      v4 = (CAnimationDependency *)((char *)v4 + 24);
    }
    std::_Deallocate<16>(*(void **)a1, 8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3));
  }
  *(_QWORD *)a1 = a2;
  result = 3 * a4;
  *(_QWORD *)(a1 + 8) = a2 + 24 * a3;
  *(_QWORD *)(a1 + 16) = a2 + 24 * a4;
  return result;
}
