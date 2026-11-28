/*
 * XREFs of ??$_Emplace_reallocate@UServiceItem@AgileProfferServiceImpl@@@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@AEAAPEAUServiceItem@AgileProfferServiceImpl@@QEAU23@$$QEAU23@@Z @ 0x1802723D0
 * Callers:
 *     ?push_back@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QEAAX$$QEAUServiceItem@AgileProfferServiceImpl@@@Z @ 0x18008A3E8 (-push_back@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProffer.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1801152A8 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ @ 0x180116EB4 (-_Xlength@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEAUServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@YAPEAUServiceItem@AgileProfferServiceImpl@@QEAU12@0PEAU12@AEAV?$allocator@UServiceItem@AgileProfferServiceImpl@@@0@@Z @ 0x180272550 (--$_Uninitialized_move@PEAUServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileP.c)
 *     ??1_Reallocation_guard@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QEAA@XZ @ 0x1802728B4 (--1_Reallocation_guard@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@.c)
 *     ?_Change_array@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@AEAAXQEAUServiceItem@AgileProfferServiceImpl@@_K1@Z @ 0x180274394 (-_Change_array@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgilePro.c)
 */

char *__fastcall std::vector<AgileProfferServiceImpl::ServiceItem>::_Emplace_reallocate<AgileProfferServiceImpl::ServiceItem>(
        _QWORD *a1,
        __int64 a2,
        __int128 *a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rax
  __int128 v14; // xmm0
  char *v15; // rdi
  char *v16; // r14
  char *v17; // r8
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v22; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v23; // [rsp+30h] [rbp-48h]
  char *v24; // [rsp+38h] [rbp-40h]
  char *v25; // [rsp+40h] [rbp-38h]

  v4 = 0x666666666666666LL;
  v7 = (a2 - *a1) / 40;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v8 == 0x666666666666666LL )
    std::vector<ShellExperienceView>::_Xlength();
  v9 = v8 + 1;
  v10 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v9;
  }
  size_of = std::_Get_size_of_n<40>(v4);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v22 = a1;
  v15 = v13;
  v23 = v4;
  v16 = &v13[40 * v7];
  v17 = v13;
  *(_OWORD *)v16 = v14;
  *((_DWORD *)v16 + 4) = *((_DWORD *)a3 + 4);
  v18 = *((_QWORD *)a3 + 3);
  *((_QWORD *)a3 + 3) = 0LL;
  *((_QWORD *)v16 + 3) = v18;
  *((_DWORD *)v16 + 8) = *((_DWORD *)a3 + 8);
  v19 = a1[1];
  v20 = *a1;
  v25 = v16 + 40;
  v24 = v16;
  if ( a2 != v19 )
  {
    std::_Uninitialized_move<AgileProfferServiceImpl::ServiceItem *>(v20, a2, v17);
    v19 = a1[1];
    v17 = v16 + 40;
    v20 = a2;
    v24 = v15;
  }
  std::_Uninitialized_move<AgileProfferServiceImpl::ServiceItem *>(v20, v19, v17);
  std::vector<AgileProfferServiceImpl::ServiceItem>::_Change_array(a1, v15, v9, v4, v22, 0LL, v23, v24, v25);
  std::vector<AgileProfferServiceImpl::ServiceItem>::_Reallocation_guard::~_Reallocation_guard(&v22);
  return v16;
}
