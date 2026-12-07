/*
 * XREFs of ??$_Destroy_range@V?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@std@@@std@@YAXPEAVCSparseDependency@CSparseAnimationDependencySet@@QEAV12@AEAV?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAVCSparseDependency@CSparseAnimationDependencySet@@V?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@std@@@std@@YAPEAVCSparseDependency@CSparseAnimationDependencySet@@QEAV12@0PEAV12@AEAV?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@VCSparseDependency@CSparseAnimationDependencySet@@V?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@std@@@std@@QEAA@XZ
 *     ??1CSparseAnimationDependencySet@@QEAA@XZ
 * Callees:
 *     ??1CAnimationDependency@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<CSparseAnimationDependencySet::CSparseDependency>>(
        CAnimationDependency *this,
        CAnimationDependency *a2)
{
  CAnimationDependency *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      CAnimationDependency::~CAnimationDependency(v3);
      v3 = (CAnimationDependency *)((char *)v3 + 24);
    }
    while ( v3 != a2 );
  }
}
