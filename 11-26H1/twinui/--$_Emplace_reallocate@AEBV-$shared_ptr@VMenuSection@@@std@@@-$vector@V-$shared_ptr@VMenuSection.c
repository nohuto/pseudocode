/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$shared_ptr@VMenuSection@@@std@@@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VMenuSection@@@1@QEAV21@AEBV21@@Z @ 0x1801476B0
 * Callers:
 *     ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z @ 0x18014F370 (-push_back@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@.c)
 *     ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x180240C70 (-AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspectable@@@F.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ @ 0x180116EB4 (-_Xlength@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1801478D8 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@YAPEAV?$shared_ptr@VMenuSection@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VMenuSection@@@std@@@0@@Z @ 0x1801479DC (--$_Uninitialized_move@PEAV-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSect.c)
 *     ??1_Reallocation_guard@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x1801489C8 (--1_Reallocation_guard@-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UV.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VMenuSection@@@2@_K1@Z @ 0x18014E85C (-_Change_array@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSectio.c)
 */

char *__fastcall std::vector<std::shared_ptr<MenuSection>>::_Emplace_reallocate<std::shared_ptr<MenuSection> const &>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // rbx
  __int64 v4; // r14
  __int64 v6; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rax
  char *v14; // r14
  char *v15; // rsi
  __int64 v16; // rax
  _QWORD *v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v21; // [rsp+20h] [rbp-58h] BYREF
  __int64 v22; // [rsp+30h] [rbp-48h]
  char *v23; // [rsp+38h] [rbp-40h]
  _QWORD *v24; // [rsp+40h] [rbp-38h]

  v3 = 0xFFFFFFFFFFFFFFFLL;
  v4 = a2 - *a1;
  v6 = (__int64)(a1[1] - *a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<ShellExperienceView>::_Xlength();
  v9 = v6 + 1;
  v10 = (__int64)(a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
      v3 = v6 + 1;
  }
  size_of = std::_Get_size_of_n<16>(v3);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v21 = a1;
  v14 = &v13[v4 & 0xFFFFFFFFFFFFFFF0uLL];
  v22 = v3;
  v15 = v13;
  *(_QWORD *)v14 = 0LL;
  *((_QWORD *)v14 + 1) = 0LL;
  v16 = a3[1];
  v24 = v14 + 16;
  if ( v16 )
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
  v17 = v15;
  *(_QWORD *)v14 = *a3;
  *((_QWORD *)v14 + 1) = a3[1];
  v18 = a1[1];
  v19 = *a1;
  v23 = v14;
  if ( a2 != v18 )
  {
    std::_Uninitialized_move<std::shared_ptr<MenuSection> *,std::allocator<std::shared_ptr<MenuSection>>>(v19, a2, v15);
    v18 = a1[1];
    v17 = v14 + 16;
    v19 = a2;
    v23 = v15;
  }
  std::_Uninitialized_move<std::shared_ptr<MenuSection> *,std::allocator<std::shared_ptr<MenuSection>>>(v19, v18, v17);
  std::vector<std::shared_ptr<MenuSection>>::_Change_array(a1, v15, v9, v3, v21, 0LL, v22, v23, v24);
  std::vector<std::shared_ptr<ViewInfoAuto>>::_Reallocation_guard::~_Reallocation_guard(&v21);
  return v14;
}
