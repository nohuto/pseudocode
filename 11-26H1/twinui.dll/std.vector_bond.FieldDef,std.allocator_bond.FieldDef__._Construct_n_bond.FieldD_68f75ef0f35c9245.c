/*
 * XREFs of ??$_Construct_n@AEBQEAUFieldDef@bond@@AEBQEAU12@@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@AEAAX_KAEBQEAUFieldDef@bond@@1@Z
 * Callers:
 *     ??$_Uninitialized_copy@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAV?$allocator@UStructDef@bond@@@0@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAV?$allocator@UFieldDef@bond@@@0@@Z
 *     ??1?$_Tidy_guard@V?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@@std@@QEAA@XZ
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<bond::FieldDef>::_Construct_n<bond::FieldDef * const &,bond::FieldDef * const &>(
        _QWORD *a1,
        unsigned __int64 a2,
        struct bond::Metadata **a3,
        struct bond::Metadata **a4)
{
  __int64 v7; // rbx
  _WORD *v8; // rax
  _QWORD *v9; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x124924924924924LL )
    {
      std::vector<ShellExperienceView>::_Xlength();
    }
    v7 = 112 * a2;
    v8 = std::_Allocate<16,std::_Default_allocate_traits>(224 * a2);
    *a1 = v8;
    a1[1] = v8;
    a1[2] = &v8[v7];
    v9 = a1;
    a1[1] = std::_Uninitialized_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(*a3, *a4, v8);
    v9 = 0LL;
    std::_Tidy_guard<std::vector<bond::FieldDef>>::~_Tidy_guard<std::vector<bond::FieldDef>>((__int64 *)&v9);
  }
}
