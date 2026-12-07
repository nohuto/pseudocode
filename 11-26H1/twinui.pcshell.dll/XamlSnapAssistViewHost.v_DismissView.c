/*
 * XREFs of ?v_DismissView@XamlSnapAssistViewHost@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_one_at_back@PEAUHWND__@@@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAAEAPEAUHWND__@@$$QEAPEAU2@@Z
 *     ??$convert_from_abi@UISnapAssistCallback2@WindowSnapping@Shell@Internal@Windows@winrt@@@wil@@YA?AUISnapAssistCallback2@WindowSnapping@Shell@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??0?$vector@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@V?$allocator@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@std@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?is_running@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SnapAssistCompleted@?$consume_Windows_Internal_Shell_WindowSnapping_ISnapAssistCallback2@UISnapAssistCallback2@WindowSnapping@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBW4SnapAssistUsage@WindowSnapping@Shell@Internal@Windows@3@U?$array_view@$$CB_K@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall XamlSnapAssistViewHost::v_DismissView(XamlSnapAssistViewHost *this, __int64 a2, char a3)
{
  __int64 v4; // rdx
  unsigned int *v5; // rbx
  __int64 v6; // rsi
  std::_Ref_count_base *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  _QWORD *v10; // rbx
  char v11; // [rsp+20h] [rbp-50h] BYREF
  __m128i v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h]
  __int128 v14; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15; // [rsp+60h] [rbp-10h]
  int v16; // [rsp+90h] [rbp+20h] BYREF
  __int64 *v17; // [rsp+98h] [rbp+28h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+30h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    a3);
  v16 = 0;
  v4 = *((_QWORD *)this + 89);
  if ( (__int64)(*(_QWORD *)(v4 + 8) - *(_QWORD *)v4) >> 3 )
  {
    v16 = 2 - (*(_QWORD *)(v4 + 48) != *(_QWORD *)(v4 + 56));
  }
  v14 = 0LL;
  v15 = 0LL;
  std::vector<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>::vector<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>(
    (void **)&v12,
    (void **)(v4 + 24));
  v6 = v12.m128i_i64[1];
  v5 = (unsigned int *)v12.m128i_i64[0];
  if ( v12.m128i_i64[0] != v12.m128i_i64[1] )
  {
    do
    {
      v18 = *v5;
      std::vector<HWND__ *>::_Emplace_one_at_back<HWND__ *>((__int64)&v14, &v18);
      ++v5;
    }
    while ( v5 != (unsigned int *)v6 );
    v5 = (unsigned int *)v12.m128i_i64[0];
  }
  if ( v5 )
  {
    std::_Deallocate<16>(v5, (struct std::nothrow_t *)((v13 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFFCuLL));
  }
  wil::convert_from_abi<winrt::Windows::Internal::Shell::WindowSnapping::ISnapAssistCallback2>(
    (winrt *)&v17,
    *((struct IUnknown **)this + 33));
  v12.m128i_i64[0] = v14;
  v12.m128i_i32[2] = (__int64)(*((_QWORD *)&v14 + 1) - v14) >> 3;
  winrt::impl::consume_Windows_Internal_Shell_WindowSnapping_ISnapAssistCallback2<winrt::Windows::Internal::Shell::WindowSnapping::ISnapAssistCallback2>::SnapAssistCompleted(
    &v17,
    (unsigned int *)&v16,
    &v12);
  *((_QWORD *)this + 89) = 0LL;
  v7 = (std::_Ref_count_base *)*((_QWORD *)this + 90);
  *((_QWORD *)this + 90) = 0LL;
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
  if ( v17 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v17);
  }
  if ( (_QWORD)v14 )
  {
    std::_Deallocate<16>((void *)v14, (struct std::nothrow_t *)((v15 - v14) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  v8 = *((_QWORD *)this + 80);
  if ( v8 && tip2::details::shared_data<0,0,0>::is_running(v8 + 8) )
  {
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)this + 80);
  }
  v9 = *((_QWORD *)this + 29);
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    *((_QWORD *)this + 29) = 0LL;
  }
  v10 = (_QWORD *)((char *)this + 288);
  if ( (char *)this + 288 != &v11 )
  {
    if ( *v10 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this + 36);
    }
    *v10 = 0LL;
  }
  *((_BYTE *)this + 296) = 0;
}
