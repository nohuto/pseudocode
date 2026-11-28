/*
 * XREFs of ??$_Emplace_reallocate@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAPEAUhstring@winrt@@QEAU23@AEBU23@@Z @ 0x180504DE4
 * Callers:
 *     ??$emplace@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@AEBUhstring@winrt@@@Z @ 0x18050509C (--$emplace@AEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@.c)
 *     ?Append@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAX@Z @ 0x180505A30 (-Append@-$produce@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocator@Uhstring.c)
 * Callees:
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x18009C5D8 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1801CE3F8 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ @ 0x180243FD8 (-_Xlength@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ.c)
 *     ?_Calculate_growth@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z @ 0x180347648 (-_Calculate_growth@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring@winrt@@QEAU12@0PEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x180491854 (--$_Uninitialized_move@PEAUhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring.c)
 *     ??1_Reallocation_guard2@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA@XZ @ 0x180493560 (--1_Reallocation_guard2@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@QEAA@X.c)
 *     ?_Change_array@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXQEAUhstring@winrt@@_K1@Z @ 0x1804974D8 (-_Change_array@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@AEAAXQEAUhstrin.c)
 */

// Hidden C++ exception states: #wind=1
winrt::hstring *__fastcall std::vector<winrt::hstring>::_Emplace_reallocate<winrt::hstring const &>(
        void ***a1,
        void **a2,
        winrt::impl **a3)
{
  void **v6; // rbp
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r14
  SIZE_T size_of; // rax
  void **v11; // rdi
  winrt::hstring *v12; // rbp
  void **v13; // rdx
  void **v14; // r8
  void **v15; // rcx
  void ***v17; // [rsp+20h] [rbp-68h] BYREF
  void **v18; // [rsp+28h] [rbp-60h]
  __int64 v19; // [rsp+30h] [rbp-58h]
  void *v20; // [rsp+38h] [rbp-50h]
  char *v21; // [rsp+40h] [rbp-48h]

  v6 = *a1;
  v7 = (char *)a1[1] - (char *)*a1;
  if ( v7 == -8 )
    std::vector<winrt::hstring>::_Xlength();
  v8 = (v7 >> 3) + 1;
  v9 = std::vector<winrt::hstring>::_Calculate_growth(a1, v8);
  size_of = std::_Get_size_of_n<8>(v9);
  v11 = (void **)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = (winrt::hstring *)((char *)v11 + (((char *)a2 - (char *)v6) & 0xFFFFFFFFFFFFFFF8uLL));
  v17 = a1;
  v18 = v11;
  v19 = v9;
  v21 = (char *)v12 + 8;
  winrt::hstring::hstring(v12, a3);
  v20 = v12;
  v13 = a1[1];
  v14 = v11;
  v15 = *a1;
  if ( a2 != v13 )
  {
    std::_Uninitialized_move<winrt::hstring *>(v15, a2, v11);
    v20 = v11;
    v14 = (void **)((char *)v12 + 8);
    v13 = a1[1];
    v15 = a2;
  }
  std::_Uninitialized_move<winrt::hstring *>(v15, v13, v14);
  v18 = 0LL;
  std::vector<winrt::hstring>::_Change_array(a1, v11, v8, v9);
  std::vector<winrt::hstring>::_Reallocation_guard2::~_Reallocation_guard2((__int64)&v17);
  return v12;
}
