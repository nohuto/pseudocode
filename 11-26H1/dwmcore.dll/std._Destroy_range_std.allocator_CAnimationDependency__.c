/*
 * XREFs of ??$_Destroy_range@V?$allocator@VCAnimationDependency@@@std@@@std@@YAXPEAVCAnimationDependency@@QEAV1@AEAV?$allocator@VCAnimationDependency@@@0@@Z
 * Callers:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@VCAnimationDependency@@V?$allocator@VCAnimationDependency@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@VCAnimationDependency@@@std@@@std@@YAPEAVCAnimationDependency@@PEAV1@_KAEAV?$allocator@VCAnimationDependency@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@VCAnimationDependency@@V?$allocator@VCAnimationDependency@@@std@@@std@@QEAA@XZ
 *     ??1CFullAnimationDependencySet@@QEAA@XZ
 *     ?_Change_array@?$vector@VCAnimationDependency@@V?$allocator@VCAnimationDependency@@@std@@@std@@AEAAXQEAVCAnimationDependency@@_K1@Z
 *     ?EnsureDependency@CFullAnimationDependencySet@@QEAAAEAVCAnimationDependency@@UDCOMPOSITION_PROPERTY_ID@@@Z
 * Callees:
 *     ??1CAnimationDependency@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<CAnimationDependency>>(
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
      v3 = (CAnimationDependency *)((char *)v3 + 16);
    }
    while ( v3 != a2 );
  }
}
