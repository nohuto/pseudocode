/*
 * XREFs of ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x18049520C
 * Callers:
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1 @ 0x180496400 (DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1 @ 0x1804967B0 (DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180060F30 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18016DC78 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1801FF850 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$call@AEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@?$factory_cache_entry@UShellHostComponent@Shell@UI@WindowsUdk@winrt@@UIShellHostComponentStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@Z @ 0x1802228F8 (--$call@AEAV_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@@-$factory_cache_entry@UShellHostComponen.c)
 *     ??R_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@QEBA@AEBUIShellHostComponentStatics@Shell@UI@WindowsUdk@winrt@@@Z @ 0x180222AA8 (--R_lambda_caacdb28c13c56449d2d0d5cb4e25c48_@@QEBA@AEBUIShellHostComponentStatics@Shell@UI@Windo.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@details@wil@@QEAA_NXZ @ 0x18034C91C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTMFFABF_Test@@@deta_ea_18034C91C.c)
 *     ??$box_value@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z @ 0x1804918F0 (--$box_value@V-$duration@_JU-$ratio@$00$0JIJGIA@@std@@@chrono@std@@$0A@@winrt@@YA-AUIInspectable.c)
 *     ??$box_value@_N$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEB_N@Z @ 0x18049198C (--$box_value@_N$0A@@winrt@@YA-AUIInspectable@Foundation@Windows@0@AEB_N@Z.c)
 *     ??$to_hstring@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$0A@@winrt@@YA?AUhstring@0@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180492F14 (--$to_hstring@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@$0A@@winrt@@YA-AUhst.c)
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z @ 0x180495028 (-Insert@-$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windo.c)
 *     ?box_value@winrt@@YA?AUIInspectable@Foundation@Windows@1@AEBUhstring@param@1@@Z @ 0x1804977D4 (-box_value@winrt@@YA-AUIInspectable@Foundation@Windows@1@AEBUhstring@param@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall DragTrayShellHostHandler::InvokeDragTrayHostProcess(
        DragTrayShellHostHandler *this,
        const struct winrt::Windows::Foundation::Collections::ValueSet *a2)
{
  struct IInspectableVtbl *lpVtbl; // rbx
  _BYTE *v5; // rbx
  __int64 *v6; // rcx
  struct IInspectableVtbl *v7; // rbx
  struct IInspectableVtbl *v8; // rbx
  struct IInspectableVtbl *v9; // rbx
  _QWORD *v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  _QWORD *v13; // [rsp+20h] [rbp-39h] BYREF
  __int128 v14; // [rsp+28h] [rbp-31h]
  _QWORD v15[4]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v16[32]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v17[48]; // [rsp+80h] [rbp+27h] BYREF
  __int64 *v18; // [rsp+D0h] [rbp+77h] BYREF
  void *v19; // [rsp+D8h] [rbp+7Fh] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)&v13, L"Popup");
  lpVtbl = winrt::box_value((winrt *)&v18, (const struct winrt::param::hstring *)&v13).lpVtbl;
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"WindowingBehavior");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
    v15,
    lpVtbl);
  if ( v18 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v18);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl) )
  {
    LOBYTE(v18) = 1;
    v5 = winrt::box_value<bool,0>(&v19, (char *)&v18);
    winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"SkipSingletonOptimization");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
      v15,
      v5);
    if ( !v19 )
      goto LABEL_11;
    v6 = (__int64 *)&v19;
    goto LABEL_10;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"FullScreen");
  v7 = winrt::box_value((winrt *)&v18, (const struct winrt::param::hstring *)v15).lpVtbl;
  winrt::param::hstring::hstring((winrt::param::hstring *)&v13, L"Personality");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
    &v13,
    v7);
  if ( v18 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v18);
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"ExplicitDismiss");
  v8 = winrt::box_value((winrt *)&v18, (const struct winrt::param::hstring *)v15).lpVtbl;
  winrt::param::hstring::hstring((winrt::param::hstring *)&v13, L"DismissPolicy");
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
    &v13,
    v8);
  if ( v18 )
  {
    v6 = (__int64 *)&v18;
LABEL_10:
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v6);
  }
LABEL_11:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTMFFABF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTMFFABF_Test>::GetImpl'::`2'::impl) )
  {
    v15[0] = *winrt::to_hstring<std::string,0>((struct winrt::impl::shared_hstring_header **)&v19, (__int64)this + 104);
    v9 = winrt::box_value((winrt *)&v18, (const struct winrt::param::hstring *)v15).lpVtbl;
    winrt::param::hstring::hstring((winrt::param::hstring *)&v13, L"CorrelationVector");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
      &v13,
      v9);
    if ( v18 )
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v18);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v19);
    v10 = winrt::box_value<std::chrono::duration<__int64,std::ratio<1,10000000>>,0>(&v18, (_QWORD *)this + 17);
    winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"CorrelationVectorGenerationTime");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
      v15,
      v10);
    if ( v18 )
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v18);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"DragTrayControl");
  winrt::param::hstring::hstring((winrt::param::hstring *)v16, L"DragTray");
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"com.microsoft.windows.extensions.xaml.dragtray");
  v13 = v15;
  *(_QWORD *)&v14 = v16;
  *((_QWORD *)&v14 + 1) = v17;
  v18 = &qword_1807284E8;
  _InterlockedIncrement64(&qword_1807284E8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellHostComponent,winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics> )
  {
    _lambda_caacdb28c13c56449d2d0d5cb4e25c48_::operator()(
      &v13,
      (__int64)&v19,
      (int)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellHostComponent,winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics>);
    _InterlockedDecrement64(&qword_1807284E8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1807284E8);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ShellHostComponent,winrt::WindowsUdk::UI::Shell::IShellHostComponentStatics>::call<_lambda_caacdb28c13c56449d2d0d5cb4e25c48_ &>(
      v11,
      (__int64)&v19,
      (__int64)&v13);
  }
  LODWORD(v13) = 0;
  v14 = 0LL;
  v12 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v19 + 48LL))(v19, *(_QWORD *)a2);
  winrt::check_hresult((int *)&v18, v12, (__int64)&v13);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v19);
}
