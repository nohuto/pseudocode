/*
 * XREFs of ??$_Emplace_reallocate@UServiceItem@AgileProfferServiceImpl@@@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@AEAAPEAUServiceItem@AgileProfferServiceImpl@@QEAU23@$$QEAU23@@Z
 * Callers:
 *     ?push_back@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QEAAX$$QEAUServiceItem@AgileProfferServiceImpl@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@YAPEAUServiceItem@AgileProfferServiceImpl@@QEAU12@0PEAU12@AEAV?$allocator@UServiceItem@AgileProfferServiceImpl@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@AEAAXQEAUServiceItem@AgileProfferServiceImpl@@_K1@Z
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ
 */

char *__fastcall std::vector<AgileProfferServiceImpl::ServiceItem>::_Emplace_reallocate<AgileProfferServiceImpl::ServiceItem>(
        __int64 *a1,
        __int64 a2,
        __int128 *a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  _OWORD *v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // rdi
  char *v16; // r14
  _OWORD *v17; // r8
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD v22[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v23; // [rsp+38h] [rbp-40h]
  char *v24; // [rsp+40h] [rbp-38h]

  v4 = 0x666666666666666LL;
  v7 = (a2 - *a1) / 40;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v8 == 0x666666666666666LL )
  {
    std::vector<ShellExperienceView>::_Xlength();
  }
  v9 = v8 + 1;
  v10 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v4 = v9;
    }
  }
  size_of = std::_Get_size_of_n<40>(v4);
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v22[0] = a1;
  v15 = (__int64)v13;
  v22[2] = v4;
  v16 = (char *)v13 + 40 * v7;
  v17 = v13;
  *(_OWORD *)v16 = v14;
  *((_DWORD *)v16 + 4) = *((_DWORD *)a3 + 4);
  v18 = *((_QWORD *)a3 + 3);
  *((_QWORD *)a3 + 3) = 0LL;
  *((_QWORD *)v16 + 3) = v18;
  *((_DWORD *)v16 + 8) = *((_DWORD *)a3 + 8);
  v19 = a1[1];
  v20 = *a1;
  v24 = v16 + 40;
  v23 = (__int64)v16;
  if ( a2 != v19 )
  {
    std::_Uninitialized_move<AgileProfferServiceImpl::ServiceItem *>(v20, a2, v17);
    v19 = a1[1];
    v17 = v16 + 40;
    v20 = a2;
    v23 = v15;
  }
  std::_Uninitialized_move<AgileProfferServiceImpl::ServiceItem *>(v20, v19, v17);
  v22[1] = 0LL;
  std::vector<AgileProfferServiceImpl::ServiceItem>::_Change_array((__int64)a1, v15, v9, v4);
  std::vector<AgileProfferServiceImpl::ServiceItem>::_Reallocation_guard::~_Reallocation_guard((__int64)v22);
  return v16;
}
