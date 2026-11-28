/*
 * XREFs of ??$_Destroy_range@V?$allocator@UShellExperienceView@@@std@@@std@@YAXPEAUShellExperienceView@@QEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z @ 0x180114E14
 * Callers:
 *     ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x18004D2CC (-erase@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAA-AV-$_V.c)
 *     ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@AEAAXXZ @ 0x1801058D8 (-_Tidy@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Uninitialized_move@PEAUShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@YAPEAUShellExperienceView@@QEAU1@0PEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z @ 0x18011537C (--$_Uninitialized_move@PEAUShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@Y.c)
 *     ??1_Reallocation_guard@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA@XZ @ 0x180115A94 (--1_Reallocation_guard@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@.c)
 *     ?_Change_array@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@AEAAXQEAUShellExperienceView@@_K1@Z @ 0x180116CD0 (-_Change_array@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@AEA.c)
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x1800BE8E0 (--1ShellExperienceView@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<ShellExperienceView>>(HSTRING *this, ShellExperienceView *a2)
{
  HSTRING *v3; // rbx

  if ( this != (HSTRING *)a2 )
  {
    v3 = this;
    do
    {
      ShellExperienceView::~ShellExperienceView(v3);
      v3 += 3;
    }
    while ( v3 != (HSTRING *)a2 );
  }
}
