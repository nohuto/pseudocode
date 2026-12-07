/*
 * XREFs of ??$_Uninitialized_move@PEAVCSparseDependency@CSparseAnimationDependencySet@@V?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@std@@@std@@YAPEAVCSparseDependency@CSparseAnimationDependencySet@@QEAV12@0PEAV12@AEAV?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEAUDCOMPOSITION_PROPERTY_ID@@@?$vector@VCSparseDependency@CSparseAnimationDependencySet@@V?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@std@@@std@@AEAAPEAVCSparseDependency@CSparseAnimationDependencySet@@QEAV23@AEAUDCOMPOSITION_PROPERTY_ID@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@std@@@std@@YAXPEAVCSparseDependency@CSparseAnimationDependencySet@@QEAV12@AEAV?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@0@@Z
 *     ??0?$vector_facade@PEAVCBaseExpression@@V?$pointer_buffer_impl@PEAVCBaseExpression@@$0A@@detail@@@detail@@QEAA@$$QEAV01@@Z
 */

__int64 *__fastcall std::_Uninitialized_move<CSparseAnimationDependencySet::CSparseDependency *>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 *v3; // rbx
  __int64 *v5; // rdi
  char *v6; // rsi

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = a1 + 2;
    v6 = (char *)((char *)a3 - (char *)a1);
    do
    {
      detail::vector_facade<CBaseExpression *,detail::pointer_buffer_impl<CBaseExpression *,0>>::vector_facade<CBaseExpression *,detail::pointer_buffer_impl<CBaseExpression *,0>>(
        v3,
        v5 - 2);
      detail::vector_facade<CBaseExpression *,detail::pointer_buffer_impl<CBaseExpression *,0>>::vector_facade<CBaseExpression *,detail::pointer_buffer_impl<CBaseExpression *,0>>(
        (__int64 *)&v6[(_QWORD)v5 - 8],
        v5 - 1);
      v3 += 3;
      *(_DWORD *)&v6[(_QWORD)v5] = *(_DWORD *)v5;
      v5 += 3;
    }
    while ( v5 - 2 != a2 );
  }
  std::_Destroy_range<std::allocator<CSparseAnimationDependencySet::CSparseDependency>>(
    (CAnimationDependency *)v3,
    (CAnimationDependency *)v3);
  return v3;
}
