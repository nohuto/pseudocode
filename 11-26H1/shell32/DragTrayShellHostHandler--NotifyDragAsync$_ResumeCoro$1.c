/*
 * XREFs of DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1 @ 0x180495F40
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800B50E0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x18021EAB0 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800F3440 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18049333C (--1-$test_data_control@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@1@XZ @ 0x1804935CC (--C-$tip_test@V-$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA-A.c)
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1 @ 0x180496400 (DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NXZ @ 0x180497688 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NXZ.c)
 *     ?get_return_object@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA?AUIAsyncAction@Foundation@Windows@3@XZ @ 0x18049804C (-get_return_object@-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Wind.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
void __fastcall DragTrayShellHostHandler::NotifyDragAsync__ResumeCoro_1(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r13
  __int64 v4; // rcx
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
        if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTS_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DTS_Test>::GetImpl'::`2'::impl)
          || (v2 = a1[195], *(_BYTE *)(v2 + 89)) )
        {
          v3 = a1[195];
          v4 = v3 + 96;
          if ( *(_WORD *)(v3 + 20) == 1 )
          {
            *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                          v4,
                          a1 + 4)
                     + 276) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((void **)a1 + 4);
            v5 = (char *)operator new(0x5B0uLL) + 112;
            a1[6] = v5;
            *((_QWORD *)v5 + 167) = v3;
            *(_QWORD *)a1[6] = DragTrayShellHostHandler::ProcessDragEventAsync__ResumeCoro_1;
            *(_DWORD *)(a1[6] + 8LL) = 65538;
            v6 = (void *)(a1[6] - 112LL);
            memset_0(v6, 0, 0x68uLL);
            v7 = a1[6];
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
              v6,
              a1 + 5);
            *(_BYTE *)(a1[6] + 1328LL) = 0;
            DragTrayShellHostHandler::ProcessDragEventAsync__ResumeCoro_1(a1[6]);
            winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v3 + 32), a1 + 5);
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 5));
          }
          else
          {
            *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                          v4,
                          a1 + 3)
                     + 281) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((void **)a1 + 3);
          }
        }
        else
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                        v2 + 96,
                        a1 + 2)
                   + 282) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((void **)a1 + 2);
        }
LABEL_9:
        if ( *((_WORD *)a1 + 5) )
          operator delete(a1, (const struct std::nothrow_t *)0x620);
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,IShellItem2 *,IAssocHandler *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
