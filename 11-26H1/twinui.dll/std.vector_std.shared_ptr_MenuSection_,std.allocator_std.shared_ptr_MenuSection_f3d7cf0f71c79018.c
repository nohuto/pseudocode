/*
 * XREFs of ??$_Construct_n@AEBQEAV?$shared_ptr@VMenuSection@@@std@@AEBQEAV12@@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@AEAAX_KAEBQEAV?$shared_ptr@VMenuSection@@@1@1@Z
 * Callers:
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_copy@PEAV?$shared_ptr@VMenuSection@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@YAPEAV?$shared_ptr@VMenuSection@@@0@PEAV10@00AEAV?$allocator@V?$shared_ptr@VMenuSection@@@std@@@0@@Z
 *     ??1?$_Tidy_guard@V?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@@std@@QEAA@XZ
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ
 */

void __fastcall std::vector<std::shared_ptr<MenuSection>>::_Construct_n<std::shared_ptr<MenuSection> * const &,std::shared_ptr<MenuSection> * const &>(
        _QWORD *a1,
        unsigned __int64 a2,
        char **a3,
        char **a4)
{
  __int64 size_of; // rax
  _QWORD *v9; // rax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    {
      std::vector<ShellExperienceView>::_Xlength();
    }
    size_of = std::_Get_size_of_n<16>(a2);
    v9 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    *a1 = v9;
    a1[1] = v9;
    a1[2] = &v9[2 * a2];
    a1[1] = std::_Uninitialized_copy<std::shared_ptr<MenuSection> *,std::shared_ptr<MenuSection> *,std::allocator<std::shared_ptr<MenuSection>>>(
              *a3,
              *a4,
              v9);
    v10 = 0LL;
    std::_Tidy_guard<std::vector<std::shared_ptr<MenuSection>>>::~_Tidy_guard<std::vector<std::shared_ptr<MenuSection>>>(&v10);
  }
}
