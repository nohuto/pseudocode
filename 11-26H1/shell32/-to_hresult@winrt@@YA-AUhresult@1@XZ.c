/*
 * XREFs of ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x1802FA0C4
 * Callers:
 *     ?terminate@winrt@@YAXXZ @ 0x18030B9EC (-terminate@winrt@@YAXXZ.c)
 *     ?report_failed_invoke@impl@winrt@@YA_NXZ @ 0x180498160 (-report_failed_invoke@impl@winrt@@YA_NXZ.c)
 *     _winrt::impl::produce_winrt::iterable_base_winrt::impl::scoped_input_iterable_winrt::hstring_unsigned_short_const___const____winrt::hstring_winrt::impl::no_collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::hstring___::get_Current_::_1_::catch$9 @ 0x1805CD046 (_winrt--impl--produce_winrt--iterable_base_winrt--impl--scoped_input_iterable_winrt--hstring_uns.c)
 *     _winrt::impl::produce_winrt::impl::scoped_input_iterable_winrt::hstring_unsigned_short_const___const____winrt::Windows::Foundation::Collections::IIterable_winrt::hstring___::First_::_1_::catch$8 @ 0x1805D08A4 (_winrt--impl--produce_winrt--impl--scoped_input_iterable_winrt--hstring_unsigned_short_const___c.c)
 *     _winrt::impl::produce_winrt::iterable_base_winrt::impl::scoped_input_iterable_winrt::hstring_unsigned_short_const___const____winrt::hstring_winrt::impl::no_collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::hstring___::MoveNext_::_1_::catch$1 @ 0x1805D0A1A (_winrt--impl--produce_winrt--iterable_base_winrt--impl--scoped_input_iterable_winrt_ea_1805D0A1A.c)
 *     _winrt::impl::produce_winrt::iterable_base_winrt::impl::scoped_input_iterable_winrt::hstring_unsigned_short_const___const____winrt::hstring_winrt::impl::no_collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::hstring___::get_HasCurrent_::_1_::catch$1 @ 0x1805D0C85 (_winrt--impl--produce_winrt--iterable_base_winrt--impl--scoped_input_iterable_winrt_ea_1805D0C85.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_::put_Completed_::_1_::catch$0 @ 0x1805D1348 (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundation--IAsyncActi.c)
 *     _winrt::impl::delegate_winrt::Windows::Foundation::AsyncActionCompletedHandler__winrt::impl::wait_for_completed_winrt::Windows::Foundation::IAsyncAction__::_2_::shared_type_::Invoke_::_1_::catch$0 @ 0x1805D1557 (_winrt--impl--delegate_winrt--Windows--Foundation--AsyncActionCompletedHandler__winrt--impl--wai.c)
 *     _winrt::impl::delegate_winrt::Windows::Foundation::AsyncActionCompletedHandler__lambda_82184bc1f5b6a1b265ec6728bdf25fe2___::Invoke_::_1_::catch$0 @ 0x1805D1589 (_winrt--impl--delegate_winrt--Windows--Foundation--AsyncActionCompletedHandler__lambda_82184bc1f.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncInfo_::get_Status_::_1_::catch$0 @ 0x1805D6E81 (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundatio_ea_1805D6E81.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::ErrorCode_::_1_::catch$1 @ 0x1805D71C5 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_1805D71C5.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool___::GetResults_::_1_::catch$2 @ 0x1805D7217 (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundatio_ea_1805D7217.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_::GetResults_::_1_::catch$2 @ 0x1805D724F (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundatio_ea_1805D724F.c)
 *     _winrt::impl::produce_winrt::impl::vector_impl_winrt::hstring_std::vector_winrt::hstring_std::allocator_winrt::hstring____winrt::impl::single_threaded_collection_base__winrt::Windows::Foundation::Collections::IVector_winrt::hstring___::InsertAt_::_1_::catch$1 @ 0x1805D8D58 (_winrt--impl--produce_winrt--impl--vector_impl_winrt--hstring_std--vector_winrt--hstring_std--al.c)
 *     _winrt::impl::produce_winrt::impl::map_impl_enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_winrt::hstring_std::map_enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_winrt::hstring_std::less_enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute__std::allocator_std::pair_enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_const__winrt::hstring______winrt::impl::single_threaded_collection_base__winrt::Windows::Foundation::Collections::IMapView_enum_winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute_winrt::hstring___::Lookup_::_1_::catch$2 @ 0x1805D8F3E (_winrt--impl--produce_winrt--impl--map_impl_enum_winrt--WindowsUdk--UI--Shell--DesktopSpotlight-.c)
 *     _winrt::impl::produce_winrt::impl::vector_impl_winrt::hstring_std::vector_winrt::hstring_std::allocator_winrt::hstring____winrt::impl::single_threaded_collection_base__winrt::Windows::Foundation::Collections::IVectorView_winrt::hstring___::GetMany_::_1_::catch$0 @ 0x1805D91D5 (_winrt--impl--produce_winrt--impl--vector_impl_winrt--hstring_std--vector_winrt--hs_ea_1805D91D5.c)
 *     _winrt::impl::produce_winrt::impl::vector_impl_winrt::hstring_std::vector_winrt::hstring_std::allocator_winrt::hstring____winrt::impl::single_threaded_collection_base__winrt::Windows::Foundation::Collections::IVector_winrt::hstring___::ReplaceAll_::_1_::catch$0 @ 0x1805D95B3 (_winrt--impl--produce_winrt--impl--vector_impl_winrt--hstring_std--vector_winrt--hs_ea_1805D95B3.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1805CBA74 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  const std::exception *v16; // [rsp+88h] [rbp-10h] BYREF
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
    catch ( std::bad_alloc )
    {
      v8 = v12;
      **((_DWORD **)v8 + 20) = -2147024882;
      return (_DWORD *)v18;
    }
    catch ( const std::out_of_range *v14 )
    {
      v9 = v12;
      v3 = v9;
      *((_DWORD *)v9 + 14) = 0;
      *((_OWORD *)v9 + 4) = 0LL;
      *((_QWORD *)v9 + 21) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 15) + 8LL))(*((_QWORD *)v9 + 15));
      *((_QWORD *)v3 + 10) = *winrt::to_hstring<char const *,0>(
                                (struct winrt::impl::shared_hstring_header **)v3 + 22,
                                (const CHAR **)v3 + 21);
      winrt::hresult_error::hresult_error(
        (__int64)(v3 + 32),
        winrt::impl::error_out_of_bounds,
        (__int64 *)v3 + 10,
        (unsigned int *)v3 + 14);
      winrt::hresult_error::to_abi((__int64)(v3 + 32), *((_DWORD **)v3 + 20));
      winrt::hresult_error::~hresult_error((winrt::hresult_error *)(v3 + 32));
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v3 + 22);
      return (_DWORD *)v18;
    }
    catch ( const std::invalid_argument *v15 )
    {
      v10 = v12;
      v4 = v10;
      *((_DWORD *)v10 + 8) = 0;
      *(_OWORD *)(v10 + 40) = 0LL;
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
      winrt::hresult_error::~hresult_error((winrt::hresult_error *)(v4 + 56));
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v4 + 22);
      return (_DWORD *)v18;
    }
    catch ( const std::exception *v16 )
    {
      v11 = v12;
      v5 = v11;
      *((_DWORD *)v11 + 8) = 0;
      *(_OWORD *)(v11 + 40) = 0LL;
      *((_QWORD *)v11 + 21) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v11 + 17) + 8LL))(*((_QWORD *)v11 + 17));
      *((_QWORD *)v5 + 10) = *winrt::to_hstring<char const *,0>(
                                (struct winrt::impl::shared_hstring_header **)v5 + 22,
                                (const CHAR **)v5 + 21);
      v6 = winrt::hresult_error::hresult_error(
             (__int64)(v5 + 56),
             0x80004005,
             (__int64 *)v5 + 10,
             (unsigned int *)v5 + 8);
      winrt::hresult_error::to_abi(v6, *((_DWORD **)v5 + 20));
      winrt::hresult_error::~hresult_error((winrt::hresult_error *)(v5 + 56));
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v5 + 22);
      return (_DWORD *)v18;
    }
  }
  *a1 = winrt_to_hresult_handler(retaddr);
  return a1;
}
