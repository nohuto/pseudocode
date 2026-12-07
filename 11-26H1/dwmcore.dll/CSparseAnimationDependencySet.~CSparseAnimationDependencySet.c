/*
 * XREFs of ??1CSparseAnimationDependencySet@@QEAA@XZ
 * Callers:
 *     ??1CAnimationDependencies@@QEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@std@@@std@@YAXPEAVCSparseDependency@CSparseAnimationDependencySet@@QEAV12@AEAV?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@0@@Z
 */

void __fastcall CSparseAnimationDependencySet::~CSparseAnimationDependencySet(CSparseAnimationDependencySet *this)
{
  CAnimationDependency *v2; // rcx

  v2 = (CAnimationDependency *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<CSparseAnimationDependencySet::CSparseDependency>>(
      v2,
      *((CAnimationDependency **)this + 2));
    std::_Deallocate<16>(*((void **)this + 1), 8 * ((__int64)(*((_QWORD *)this + 3) - *((_QWORD *)this + 1)) >> 3));
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
}
