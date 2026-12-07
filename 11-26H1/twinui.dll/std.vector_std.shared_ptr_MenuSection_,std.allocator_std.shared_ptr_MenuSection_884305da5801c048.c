/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$shared_ptr@VMenuSection@@@std@@@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VMenuSection@@@1@QEAV21@AEBV21@@Z
 * Callers:
 *     ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z
 *     ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@YAPEAV?$shared_ptr@VMenuSection@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VMenuSection@@@std@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VMenuSection@@@2@_K1@Z
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ
 */

_QWORD *__fastcall std::vector<std::shared_ptr<MenuSection>>::_Emplace_reallocate<std::shared_ptr<MenuSection> const &>(
        _QWORD *a1,
        char *a2,
        _QWORD *a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // r14
  __int64 v6; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // r14
  _QWORD *v15; // rsi
  __int64 v16; // rax
  _QWORD *v17; // r8
  char *v18; // rdx
  char *v19; // rcx
  _QWORD v21[3]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v22; // [rsp+38h] [rbp-40h]
  _QWORD *v23; // [rsp+40h] [rbp-38h]

  v3 = 0xFFFFFFFFFFFFFFFLL;
  v4 = (unsigned __int64)&a2[-*a1];
  v6 = (__int64)(a1[1] - *a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
  {
    std::vector<ShellExperienceView>::_Xlength();
  }
  v9 = v6 + 1;
  v10 = (__int64)(a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v3 = v6 + 1;
    }
  }
  size_of = std::_Get_size_of_n<16>(v3);
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v21[0] = a1;
  v14 = (_QWORD *)((char *)v13 + (v4 & 0xFFFFFFFFFFFFFFF0uLL));
  v21[2] = v3;
  v15 = v13;
  *v14 = 0LL;
  v14[1] = 0LL;
  v16 = a3[1];
  v23 = v14 + 2;
  if ( v16 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
  }
  v17 = v15;
  *v14 = *a3;
  v14[1] = a3[1];
  v18 = (char *)a1[1];
  v19 = (char *)*a1;
  v22 = v14;
  if ( a2 != v18 )
  {
    std::_Uninitialized_move<std::shared_ptr<MenuSection> *,std::allocator<std::shared_ptr<MenuSection>>>(v19, a2, v15);
    v18 = (char *)a1[1];
    v17 = v14 + 2;
    v19 = a2;
    v22 = v15;
  }
  std::_Uninitialized_move<std::shared_ptr<MenuSection> *,std::allocator<std::shared_ptr<MenuSection>>>(v19, v18, v17);
  v21[1] = 0LL;
  std::vector<std::shared_ptr<MenuSection>>::_Change_array((__int64)a1, (__int64)v15, v9, v3);
  std::vector<std::shared_ptr<ViewInfoAuto>>::_Reallocation_guard::~_Reallocation_guard((__int64)v21);
  return v14;
}
