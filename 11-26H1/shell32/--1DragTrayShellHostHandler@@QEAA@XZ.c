/*
 * XREFs of ??1DragTrayShellHostHandler@@QEAA@XZ @ 0x180493454
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VDragTrayShellHostHandler@@@std@@EEAAXXZ @ 0x1803483F0 (-_Destroy@-$_Ref_count_obj2@VDragTrayShellHostHandler@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180060F30 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?is_running@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1800AAFE0 (-is_running@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DEF54 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18019EBC4 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ShutdownQueueAsync@?$consume_Windows_System_IDispatcherQueueController@UIDispatcherQueueController@System@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801DBF98 (-ShutdownQueueAsync@-$consume_Windows_System_IDispatcherQueueController@UIDispatcherQueueControl.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ @ 0x18034C980 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ.c)
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x18049171C (--$_Destroy_range@V-$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV-$al.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180493290 (--1-$com_ptr_t@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@Uerr_returnc.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180497580 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 */

void __fastcall DragTrayShellHostHandler::~DragTrayShellHostHandler(DragTrayShellHostHandler *this)
{
  void **v2; // rdi
  __int64 v3; // rcx
  void **v4; // rcx
  std::_Ref_count_base *v5; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (void **)((char *)this + 96);
  v3 = *((_QWORD *)this + 12);
  if ( v3 && tip2::details::shared_data<0,0,0>::is_running(v3 + 8) && *v2 )
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)*v2 + 8);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTV2_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTV2_Test>::GetImpl'::`2'::impl)
    && *((_QWORD *)this + 6) )
  {
    winrt::impl::consume_Windows_System_IDispatcherQueueController<winrt::Windows::System::IDispatcherQueueController>::ShutdownQueueAsync(
      (__int64 *)this + 6,
      &v6);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
  }
  std::string::_Tidy_deallocate((char *)this + 104);
  wil::com_ptr_t<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>,wil::err_returncode_policy>(v2);
  v4 = (void **)*((_QWORD *)this + 8);
  if ( v4 )
  {
    std::_Destroy_range<std::allocator<winrt::hstring>>(v4, *((void ***)this + 9));
    std::_Deallocate<16>(
      *((_QWORD **)this + 8),
      (const struct std::nothrow_t *)((*((_QWORD *)this + 10) - *((_QWORD *)this + 8)) & 0xFFFFFFFFFFFFFFF8uLL));
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)this + 7);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((DragTrayShellHostHandler *)((char *)this + 48));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((DragTrayShellHostHandler *)((char *)this + 40));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((DragTrayShellHostHandler *)((char *)this + 32));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((DragTrayShellHostHandler *)((char *)this + 24));
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v5 )
    std::_Ref_count_base::_Decwref(v5);
}
