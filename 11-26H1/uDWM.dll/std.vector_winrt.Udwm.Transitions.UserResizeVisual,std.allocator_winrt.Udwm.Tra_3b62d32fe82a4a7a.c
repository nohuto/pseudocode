/*
 * XREFs of ??$_Emplace_reallocate@AEBUUserResizeVisual@Transitions@Udwm@winrt@@@?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@AEAAPEAUUserResizeVisual@Transitions@Udwm@winrt@@QEAU2345@AEBU2345@@Z
 * Callers:
 *     ??$emplace@AEBUUserResizeVisual@Transitions@Udwm@winrt@@@?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@@1@AEBUUserResizeVisual@Transitions@Udwm@winrt@@@Z
 *     ?Append@?$produce@U?$vector_impl@UUserResizeVisual@Transitions@Udwm@winrt@@V?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@U?$IVector@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAX@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@YAPEAUUserResizeVisual@Transitions@Udwm@winrt@@QEAU1234@0PEAU1234@AEAV?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@0@@Z
 *     ??$construct_at@UUserResizeVisual@Transitions@Udwm@winrt@@AEBU1234@@std@@YAPEAUUserResizeVisual@Transitions@Udwm@winrt@@QEAU1234@AEBU1234@@Z
 *     ??1_Reallocation_guard@?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@AEAAXQEAUUserResizeVisual@Transitions@Udwm@winrt@@_K1@Z
 *     ?_Xlength@?$vector@PEAVCVisualProxy@@V?$allocator@PEAVCVisualProxy@@@std@@@std@@CAXXZ
 */

__int64 *__fastcall std::vector<winrt::Udwm::Transitions::UserResizeVisual>::_Emplace_reallocate<winrt::Udwm::Transitions::UserResizeVisual const &>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 *v3; // rbp
  __int64 v6; // rax
  __int64 v8; // r15
  __int64 v9; // r14
  SIZE_T size_of; // rax
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v11; // rdi
  __int64 *v12; // rbp
  __int64 *v13; // rdx
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v14; // r8
  __int64 *v15; // rcx
  _QWORD v17[3]; // [rsp+20h] [rbp-58h] BYREF
  void *v18; // [rsp+38h] [rbp-40h]
  __int64 *v19; // [rsp+40h] [rbp-38h]

  v3 = *a1;
  v6 = a1[1] - *a1;
  if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::vector<CVisualProxy *>::_Xlength((const char *)0x1FFFFFFFFFFFFFFFLL);
  }
  v8 = v6 + 1;
  v9 = std::vector<winrt::Udwm::Transitions::UserResizeVisual>::_Calculate_growth(a1, v6 + 1);
  size_of = std::_Get_size_of_n<8>(v9);
  v17[0] = a1;
  v17[2] = v9;
  v11 = (winrt::Windows::UI::Composition::ICompositionEffectFactory *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = (__int64 *)((char *)v11 + 8 * (a2 - v3));
  v19 = v12 + 1;
  std::construct_at<winrt::Udwm::Transitions::UserResizeVisual,winrt::Udwm::Transitions::UserResizeVisual const &>(
    v12,
    a3);
  v13 = a1[1];
  v14 = v11;
  v15 = *a1;
  v18 = v12;
  if ( a2 != v13 )
  {
    std::_Uninitialized_move<winrt::Udwm::Transitions::UserResizeVisual *>(v15, a2, v11);
    v13 = a1[1];
    v14 = (winrt::Windows::UI::Composition::ICompositionEffectFactory *)(v12 + 1);
    v15 = a2;
    v18 = v11;
  }
  std::_Uninitialized_move<winrt::Udwm::Transitions::UserResizeVisual *>(v15, v13, v14);
  v17[1] = 0LL;
  std::vector<winrt::Udwm::Transitions::UserResizeVisual>::_Change_array((__int64)a1, (__int64)v11, v8, v9);
  std::vector<winrt::Udwm::Transitions::UserResizeVisual>::_Reallocation_guard::~_Reallocation_guard((__int64)v17);
  return v12;
}
