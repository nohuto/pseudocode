/*
 * XREFs of ??$_Emplace_reallocate@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAPEAUhstring@winrt@@QEAU23@AEBU23@@Z
 * Callers:
 *     ??$emplace@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@AEBUhstring@winrt@@@Z
 *     ?Append@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAX@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring@winrt@@QEAU12@0PEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1_Reallocation_guard@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@V?$allocator@UCompositionAnimationTriggerValuePartner@Internal@Composition@UI@Windows@winrt@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXQEAUhstring@winrt@@_K1@Z
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=1
winrt::hstring *__fastcall std::vector<winrt::hstring>::_Emplace_reallocate<winrt::hstring const &>(
        volatile signed __int32 ***a1,
        volatile signed __int32 **a2,
        const struct winrt::hstring *a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r14
  __int64 size_of; // rax
  volatile signed __int32 **v11; // rdi
  winrt::hstring *v12; // rsi
  volatile signed __int32 **v13; // rdx
  volatile signed __int32 **v14; // r8
  volatile signed __int32 **v15; // rcx
  volatile signed __int32 ***v17; // [rsp+20h] [rbp-58h] BYREF
  volatile signed __int32 **v18; // [rsp+28h] [rbp-50h]
  __int64 v19; // [rsp+30h] [rbp-48h]
  void *v20; // [rsp+38h] [rbp-40h]
  char *v21; // [rsp+40h] [rbp-38h]

  v6 = a2 - *a1;
  v7 = a1[1] - *a1;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
  }
  v8 = v7 + 1;
  v9 = std::vector<winrt::Windows::UI::Composition::Internal::CompositionAnimationTriggerValuePartner>::_Calculate_growth(
         a1,
         v7 + 1);
  size_of = std::_Get_size_of_n<8>(v9);
  v11 = (volatile signed __int32 **)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = (winrt::hstring *)&v11[v6];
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
    v14 = (volatile signed __int32 **)((char *)v12 + 8);
    v13 = a1[1];
    v15 = a2;
  }
  std::_Uninitialized_move<winrt::hstring *>(v15, v13, v14);
  v18 = 0LL;
  std::vector<winrt::hstring>::_Change_array((__int64)a1, (__int64)v11, v8, v9);
  std::vector<winrt::hstring>::_Reallocation_guard::~_Reallocation_guard((__int64)&v17);
  return v12;
}
