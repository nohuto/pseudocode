/*
 * XREFs of DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1
 * Callers:
 *     DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@@experimental@std@@@Z
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0ValueSet@Collections@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTV2_Test@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?box_value@winrt@@YA?AUIInspectable@Foundation@Windows@1@AEBUhstring@param@1@@Z
 *     ?CreateStringArray@PropertyValue@Foundation@Windows@winrt@@SA@U?$array_view@$$CBUhstring@winrt@@@4@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIInspectable@Foundation@Windows@3@@Z
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z
 *     ?shared_from_this@?$enable_shared_from_this@VDragTrayShellHostHandler@@@std@@QEAA?AV?$shared_ptr@VDragTrayShellHostHandler@@@2@XZ
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@2@XZ
 *     _CxxThrowException_0
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=7 #try_helpers=2
void __fastcall DragTrayShellHostHandler::ProcessDragEventAsync__ResumeCoro_1(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // rcx
  __int64 v4; // rbx
  const struct winrt::impl::slim_source_location *v5; // rax
  char v6; // al
  __int64 v7; // r15
  __int64 v8; // r12
  _QWORD *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  struct IInspectableVtbl *lpVtbl; // [rsp+30h] [rbp-128h]
  struct IInspectableVtbl *StringArray; // [rsp+30h] [rbp-128h]
  _BYTE pExceptionObject[200]; // [rsp+68h] [rbp-F0h] BYREF

  v2 = a1 + 8;
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_24;
    case 2:
      v3 = *(_QWORD *)(a1 + 1336);
      v4 = v3 + 24;
      if ( !*(_QWORD *)(v3 + 24) )
      {
        goto LABEL_23;
      }
      std::enable_shared_from_this<DragTrayShellHostHandler>::shared_from_this(v3, (_QWORD *)(a1 + 16));
      if ( *(_DWORD *)(a1 - 16) == 2 )
      {
        v5 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 304);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v5);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *(_QWORD *)(a1 + 32) = 0LL;
      *(_QWORD *)(a1 + 40) = v4;
      *(_QWORD *)(a1 + 48) = 0LL;
      *(_BYTE *)(a1 + 56) = 1;
      *(_WORD *)v2 = 4;
      if ( !(unsigned __int8)winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type>(
                               (_QWORD *)(a1 + 32),
                               (void *)a1) )
      {
LABEL_10:
        v6 = winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_resume(a1 + 32);
        v7 = *(_QWORD *)(v2 + 1328);
        *(_BYTE *)(v7 + 88) = v6;
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>((winrt::cancellable_promise **)(a1 + 32));
        if ( *(_BYTE *)(v7 + 88) )
        {
          v8 = a1 + 64;
          tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::watch_errors(
            (volatile signed __int32 **)(v7 + 96),
            a1 + 64);
          if ( (__int64)(*(_QWORD *)(v7 + 72) - *(_QWORD *)(v7 + 64)) >> 3 )
          {
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTV2_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTV2_Test>::GetImpl'::`2'::impl) )
            {
              v9 = operator new(0x3C0uLL);
              *(_QWORD *)(a1 + 328) = v9;
              v9[119] = v7;
              *v9 = DragTrayShellHostHandler::InvokeDragTrayViaConversation__ResumeCoro_1;
              *((_DWORD *)v9 + 2) = 65538;
              *((_BYTE *)v9 + 944) = 0;
              DragTrayShellHostHandler::InvokeDragTrayViaConversation__ResumeCoro_1((char *)v9);
            }
            else
            {
              winrt::Windows::Foundation::Collections::ValueSet::ValueSet((struct IUnknown *)(a1 + 128));
              *(_QWORD *)(a1 + 136) = *(_QWORD *)(v7 + 56);
              lpVtbl = winrt::box_value((winrt *)(a1 + 168), (const struct winrt::param::hstring *)(a1 + 136)).lpVtbl;
              winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 176), L"DragItemsDir");
              winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
                (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 128),
                (_QWORD *)(a1 + 176),
                lpVtbl);
              if ( *(_QWORD *)(a1 + 168) )
              {
                winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)(a1 + 168));
              }
              v10 = *(_QWORD *)(v7 + 64);
              v11 = (*(_QWORD *)(v7 + 72) - v10) >> 3;
              *(_QWORD *)(a1 + 288) = v10;
              *(_DWORD *)(a1 + 296) = v11;
              *(_DWORD *)(a1 + 300) = *(_DWORD *)(a1 + 220);
              StringArray = (struct IInspectableVtbl *)winrt::Windows::Foundation::PropertyValue::CreateStringArray(
                                                         (_QWORD *)(a1 + 224),
                                                         (__int128 *)(a1 + 288));
              winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 232), L"DragItems");
              winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::Insert(
                (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 128),
                (_QWORD *)(a1 + 232),
                StringArray);
              if ( *(_QWORD *)(a1 + 224) )
              {
                winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)(a1 + 224));
              }
              DragTrayShellHostHandler::InvokeDragTrayHostProcess(
                (DragTrayShellHostHandler *)v7,
                (const struct winrt::Windows::Foundation::Collections::ValueSet *)(a1 + 128));
              winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 128));
              v8 = a1 + 64;
            }
            *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                          (volatile signed __int32 **)(v7 + 96),
                          (volatile signed __int32 **)(a1 + 264))
            + 278) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((volatile signed __int32 **)(a1 + 264));
          }
          tip2::test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_watcher<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>(v8);
        }
        if ( *(_QWORD *)(a1 + 24) )
        {
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 24));
        }
LABEL_23:
        *(_QWORD *)(a1 + 272) = a1 - 112;
        *(_WORD *)v2 = 0;
        if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend((__int64 *)(a1 + 272)) )
        {
LABEL_24:
          winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1 - 112);
          if ( *(_WORD *)(a1 + 10) )
          {
            operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0x5B0);
          }
        }
      }
      return;
    case 4:
      goto LABEL_10;
    case 5:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>((winrt::cancellable_promise **)(a1 + 32));
      if ( *(_QWORD *)(a1 + 24) )
      {
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(a1 + 24));
      }
      goto LABEL_24;
    default:
      __debugbreak();
      return;
  }
}
