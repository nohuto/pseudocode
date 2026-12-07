/*
 * XREFs of ?to_hresult@winrt@@YA?AUhresult@1@XZ
 * Callers:
 *     _CCaptureBorderVisual::_UpdateInstructions_::_1_::catch$0
 *     _CCaptureBorderVisual::_UpdateInstructions_::_1_::catch$1
 *     _CCaptureBorderVisual::Initialize_::_1_::catch$50
 *     _winrt::impl::produce_winrt::impl::vector_impl_winrt::Udwm::Transitions::UserResizeVisual_std::vector_winrt::Udwm::Transitions::UserResizeVisual_std::allocator_winrt::Udwm::Transitions::UserResizeVisual____winrt::impl::single_threaded_collection_base__winrt::Windows::Foundation::Collections::IVector_winrt::Udwm::Transitions::UserResizeVisual___::InsertAt_::_1_::catch$1
 *     _winrt::impl::produce_winrt::impl::vector_impl_winrt::Udwm::Transitions::UserResizeVisual_std::vector_winrt::Udwm::Transitions::UserResizeVisual_std::allocator_winrt::Udwm::Transitions::UserResizeVisual____winrt::impl::single_threaded_collection_base__winrt::Windows::Foundation::Collections::IVector_winrt::Udwm::Transitions::UserResizeVisual___::ReplaceAll_::_1_::catch$0
 *     _winrt::impl::produce_winrt::iterable_base_winrt::impl::vector_impl_winrt::Udwm::Transitions::UserResizeVisual_std::vector_winrt::Udwm::Transitions::UserResizeVisual_std::allocator_winrt::Udwm::Transitions::UserResizeVisual____winrt::impl::single_threaded_collection_base__winrt::Udwm::Transitions::UserResizeVisual_winrt::impl::collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::Udwm::Transitions::UserResizeVisual___::GetMany_::_1_::catch$0
 *     _winrt::impl::produce_winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper_winrt::Udwm::Transitions::IAnimatedTransitionVisualWrapper_::get_BeginRect_::_1_::catch$0
 *     _winrt::impl::produce_winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper_winrt::Udwm::Transitions::ITopLevelWindow3DWrapper_::ClearTaggedWindowRect_::_1_::catch$0
 *     _winrt::impl::produce_winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper_winrt::Udwm::Transitions::ITopLevelWindow3DWrapper_::get_IsFullscreen_::_1_::catch$0
 *     _winrt::impl::produce_winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper_winrt::Udwm::Transitions::ITopLevelWindow3DWrapper_::GetMaximizeSnapStartRect_::_1_::catch$0
 *     _winrt::impl::produce_winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper_winrt::Udwm::Transitions::ITopLevelWindow3DWrapper_::StartAnimation_::_1_::catch$0
 *     _winrt::impl::produce_winrt::Udwm::Transitions::implementation::TransitionState_winrt::Udwm::Transitions::ITransitionState_::Complete_::_1_::catch$0
 *     _winrt::impl::produce_winrt::Udwm::Transitions::implementation::TransitionState_winrt::Udwm::Transitions::ITransitionState_::CreateSnapshotVisual_::_1_::catch$8
 *     _winrt::impl::produce_winrt::Udwm::Transitions::implementation::TransitionState_winrt::Udwm::Transitions::ITransitionState_::get_AnimationsEnabled_::_1_::catch$0
 *     _winrt::impl::produce_winrt::Udwm::Transitions::implementation::TransitionState_winrt::Udwm::Transitions::ITransitionState_::TransferTransitionVisualAndAnimationEngine_::_1_::catch$4
 *     _winrt::impl::produce_winrt::Udwm::Transitions::implementation::UserResizeVisual_winrt::Udwm::Transitions::IUserResizeVisual_::get_Rect_::_1_::catch$0
 *     _winrt::impl::produce_winrt::Udwm::Transitions::implementation::UserResizeVisual_winrt::Udwm::Transitions::IUserResizeVisual_::put_Rect_::_1_::catch$0
 *     _winrt::impl::produce_winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition_winrt::Udwm::Transitions::ITransition_::Cancel_::_1_::catch$0
 *     _winrt::impl::produce_winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition_winrt::Udwm::Transitions::ITransition_::UpdateScene_::_1_::catch$0
 *     _winrt::impl::produce_winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition_winrt::Udwm::Transitions::ITransition_::PreTransition_::_1_::catch$0
 *     _winrt::impl::produce_winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition_winrt::Udwm::Transitions::ITransition_::PreTransition_::_1_::catch$0
 * Callees:
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_DWORD *__fastcall winrt::to_hresult(_DWORD *a1)
{
  _BYTE *v3; // rbp
  _BYTE *v4; // rbp
  _BYTE *v5; // rbp
  __int64 v6; // rax
  _BYTE *v7; // rdx
  _BYTE *v8; // rdx
  _BYTE *v9; // rdx
  _BYTE *v10; // rdx
  _BYTE *v11; // rdx
  _BYTE v12[112]; // [rsp+0h] [rbp-98h] BYREF
  const winrt::hresult_error *v13; // [rsp+70h] [rbp-28h] BYREF
  const std::out_of_range *v14; // [rsp+78h] [rbp-20h] BYREF
  const std::invalid_argument *v15; // [rsp+80h] [rbp-18h] BYREF
  const stdext::exception *v16; // [rsp+88h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v18; // [rsp+A0h] [rbp+8h]

  if ( !winrt_to_hresult_handler )
  {
    try
    {
      throw;
    }
    catch ( const winrt::hresult_error *v13 )
    {
      v7 = v12;
      winrt::hresult_error::to_abi(*((_QWORD *)v7 + 14), *((_DWORD **)v7 + 20));
      return (_DWORD *)v18;
    }
    catch ( stdext::bad_alloc )
    {
      v8 = v12;
      **((_DWORD **)v8 + 20) = -2147024882;
      return (_DWORD *)v18;
    }
    catch ( const std::out_of_range *v14 )
    {
      v9 = v12;
      v3 = v9;
      *((_DWORD *)v9 + 8) = 5066;
      *((_QWORD *)v9 + 5) = "OneCoreUap\\Internal\\BuildMetadata\\internal\\cppwinrt\\winrt/base.h";
      *((_QWORD *)v9 + 6) = 0LL;
      *((_QWORD *)v9 + 21) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 15) + 8LL))(*((_QWORD *)v9 + 15));
      *((_QWORD *)v3 + 10) = *winrt::to_hstring<char const *,0>(
                                (struct winrt::impl::shared_hstring_header **)v3 + 22,
                                (const CHAR **)v3 + 21);
      winrt::hresult_error::hresult_error(
        (__int64)(v3 + 56),
        winrt::impl::error_out_of_bounds,
        (__int64 *)v3 + 10,
        (unsigned int *)v3 + 8);
      winrt::hresult_error::to_abi((__int64)(v3 + 56), *((_DWORD **)v3 + 20));
      winrt::hresult_error::~hresult_error((OLECHAR **)v3 + 7);
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v3 + 22);
      return (_DWORD *)v18;
    }
    catch ( const std::invalid_argument *v15 )
    {
      v10 = v12;
      v4 = v10;
      *((_DWORD *)v10 + 8) = 5070;
      *((_QWORD *)v10 + 5) = "OneCoreUap\\Internal\\BuildMetadata\\internal\\cppwinrt\\winrt/base.h";
      *((_QWORD *)v10 + 6) = 0LL;
      *((_QWORD *)v10 + 21) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v10 + 16) + 8LL))(*((_QWORD *)v10 + 16));
      *((_QWORD *)v4 + 10) = *winrt::to_hstring<char const *,0>(
                                (struct winrt::impl::shared_hstring_header **)v4 + 22,
                                (const CHAR **)v4 + 21);
      winrt::hresult_error::hresult_error(
        (__int64)(v4 + 56),
        winrt::impl::error_invalid_argument,
        (__int64 *)v4 + 10,
        (unsigned int *)v4 + 8);
      winrt::hresult_error::to_abi((__int64)(v4 + 56), *((_DWORD **)v4 + 20));
      winrt::hresult_error::~hresult_error((OLECHAR **)v4 + 7);
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v4 + 22);
      return (_DWORD *)v18;
    }
    catch ( const stdext::exception *v16 )
    {
      v11 = v12;
      v5 = v11;
      *((_DWORD *)v11 + 8) = 5074;
      *((_QWORD *)v11 + 5) = "OneCoreUap\\Internal\\BuildMetadata\\internal\\cppwinrt\\winrt/base.h";
      *((_QWORD *)v11 + 6) = 0LL;
      *((_QWORD *)v11 + 21) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v11 + 17) + 8LL))(*((_QWORD *)v11 + 17));
      *((_QWORD *)v5 + 10) = *winrt::to_hstring<char const *,0>(
                                (struct winrt::impl::shared_hstring_header **)v5 + 22,
                                (const CHAR **)v5 + 21);
      v6 = winrt::hresult_error::hresult_error(
             (__int64)(v5 + 56),
             winrt::impl::error_fail,
             (__int64 *)v5 + 10,
             (unsigned int *)v5 + 8);
      winrt::hresult_error::to_abi(v6, *((_DWORD **)v5 + 20));
      winrt::hresult_error::~hresult_error((OLECHAR **)v5 + 7);
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v5 + 22);
      return (_DWORD *)v18;
    }
  }
  *a1 = winrt_to_hresult_handler(retaddr);
  return a1;
}
