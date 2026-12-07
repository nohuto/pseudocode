/*
 * XREFs of DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NXZ
 *     ?get_return_object@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA?AUIAsyncAction@Foundation@Windows@3@XZ
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1
 *     memset_0
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
void __fastcall DragTrayShellHostHandler::NotifyDragAsync__ResumeCoro_1(char *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r13
  volatile signed __int32 **v4; // rcx
  char *v5; // rax
  void *v6; // rdi
  __int64 v7; // rbx

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_9;
      case 2:
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTS_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTS_Test>::GetImpl'::`2'::impl)
          || (v2 = *((_QWORD *)a1 + 195), *(_BYTE *)(v2 + 89)) )
        {
          v3 = *((_QWORD *)a1 + 195);
          v4 = (volatile signed __int32 **)(v3 + 96);
          if ( *(_WORD *)(v3 + 20) == 1 )
          {
            *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                          v4,
                          (volatile signed __int32 **)a1 + 4)
            + 276) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((volatile signed __int32 **)a1 + 4);
            v5 = (char *)operator new(0x5B0uLL) + 112;
            *((_QWORD *)a1 + 6) = v5;
            *((_QWORD *)v5 + 167) = v3;
            **((_QWORD **)a1 + 6) = DragTrayShellHostHandler::ProcessDragEventAsync__ResumeCoro_1;
            *(_DWORD *)(*((_QWORD *)a1 + 6) + 8LL) = 65538;
            v6 = (void *)(*((_QWORD *)a1 + 6) - 112LL);
            memset_0(v6, 0, 0x68uLL);
            v7 = *((_QWORD *)a1 + 6);
            *(_QWORD *)(v7 - 96) = &winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction>::`vftable';
            *(_QWORD *)(v7 - 88) = &winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncInfo>::`vftable';
            _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
            *(_QWORD *)(v7 - 104) = 1LL;
            *(_QWORD *)(v7 - 80) = 0LL;
            *(_QWORD *)(v7 - 72) = 0LL;
            *(_BYTE *)(v7 - 64) = 0;
            *(_QWORD *)(v7 - 112) = &std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type::`vftable';
            *(_QWORD *)(v7 - 56) = 0LL;
            *(_QWORD *)(v7 - 48) = 0LL;
            __ExceptionPtrCreate((void *)(v7 - 56));
            *(_QWORD *)(v7 - 40) = 0LL;
            *(_QWORD *)(v7 - 32) = 0LL;
            *(_QWORD *)(v7 - 24) = 0LL;
            *(_DWORD *)(v7 - 16) = 0;
            *(_BYTE *)(v7 - 12) = 0;
            *(_QWORD *)(v7 - 112) = &std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type::`vftable';
            winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::get_return_object(
              (__int64)v6,
              (__int64 *)a1 + 5);
            *(_BYTE *)(*((_QWORD *)a1 + 6) + 1328LL) = 0;
            DragTrayShellHostHandler::ProcessDragEventAsync__ResumeCoro_1(*((_QWORD *)a1 + 6));
            winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v3 + 32), (__int64 *)a1 + 5);
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 40));
          }
          else
          {
            *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                          v4,
                          (volatile signed __int32 **)a1 + 3)
            + 281) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((volatile signed __int32 **)a1 + 3);
          }
        }
        else
        {
          *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                        (volatile signed __int32 **)(v2 + 96),
                        (volatile signed __int32 **)a1 + 2)
          + 282) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((volatile signed __int32 **)a1 + 2);
        }
LABEL_9:
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1, (const struct std::nothrow_t *)0x620);
        }
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,IShellItem2 *,IAssocHandler *>::promise_type::unhandled_exception();
  }
}
