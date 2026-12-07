/*
 * XREFs of ??$_Emplace_reallocate@Uhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAPEAUhstring@winrt@@QEAU23@$$QEAU23@@Z
 * Callers:
 *     ?push_back@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAX$$QEAUhstring@winrt@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring@winrt@@QEAU12@0PEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 *     ??1_Reallocation_guard2@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXQEAUhstring@winrt@@_K1@Z
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ
 */

_QWORD *__fastcall std::vector<winrt::hstring>::_Emplace_reallocate<winrt::hstring>(
        volatile signed __int32 ***a1,
        volatile signed __int32 **a2,
        __int64 *a3)
{
  volatile signed __int32 **v3; // rbp
  __int64 v6; // rax
  __int64 v8; // r13
  __int64 v9; // r15
  SIZE_T size_of; // rax
  volatile signed __int32 **v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // r14
  volatile signed __int32 **v14; // rdi
  volatile signed __int32 **v15; // r8
  volatile signed __int32 **v16; // rdx
  volatile signed __int32 **v17; // rcx
  _QWORD v19[3]; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 **v20; // [rsp+38h] [rbp-50h]
  _QWORD *v21; // [rsp+40h] [rbp-48h]

  v3 = *a1;
  v6 = (char *)a1[1] - (char *)*a1;
  if ( v6 == -8 )
  {
    std::vector<winrt::hstring>::_Xlength();
  }
  v8 = (v6 >> 3) + 1;
  v9 = std::vector<winrt::hstring>::_Calculate_growth(a1, v8);
  size_of = std::_Get_size_of_n<8>(v9);
  v11 = (volatile signed __int32 **)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = *a3;
  *a3 = 0LL;
  v19[0] = a1;
  v13 = (volatile signed __int32 **)((char *)v11 + (((char *)a2 - (char *)v3) & 0xFFFFFFFFFFFFFFF8uLL));
  v19[2] = v9;
  v14 = v11;
  v20 = (volatile signed __int32 **)v13;
  v15 = v11;
  *v13 = v12;
  v16 = a1[1];
  v17 = *a1;
  v21 = v13 + 1;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<winrt::hstring *>(v17, a2, v11);
    v16 = a1[1];
    v15 = (volatile signed __int32 **)(v13 + 1);
    v17 = a2;
    v20 = v14;
  }
  std::_Uninitialized_move<winrt::hstring *>(v17, v16, v15);
  v19[1] = 0LL;
  std::vector<winrt::hstring>::_Change_array(a1, v14, v8, v9);
  std::vector<winrt::hstring>::_Reallocation_guard2::~_Reallocation_guard2((__int64)v19);
  return v13;
}
