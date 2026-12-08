/*
 * XREFs of CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$as@UIFileExplorerGlobalSettingsInternal@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIFileExplorerGlobalSettingsInternal@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$call@P6A?AUFileExplorerGlobalSettings@Shell@UI@WindowsUdk@winrt@@AEBUIFileExplorerGlobalSettingsStatics@2345@@Z@?$factory_cache_entry@UFileExplorerGlobalSettings@Shell@UI@WindowsUdk@winrt@@UIFileExplorerGlobalSettingsStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUFileExplorerGlobalSettings@Shell@UI@WindowsUdk@2@AEBUIFileExplorerGlobalSettingsStatics@4562@@Z@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
void __fastcall CDesktopBrowser::BroadcastSettingsChanged__ResumeCoro_1(char *a1)
{
  __int64 v2; // rcx
  signed int v3; // eax
  __int64 v4; // rcx
  __int64 *v5; // rcx
  __int64 v6; // [rsp+28h] [rbp-60h]

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_13;
      case 2:
        *((_QWORD *)a1 + 5) = &qword_180728508;
        _InterlockedIncrement64(&qword_180728508);
        v2 = winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::FileExplorerGlobalSettings,winrt::WindowsUdk::UI::Shell::IFileExplorerGlobalSettingsStatics>;
        if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::FileExplorerGlobalSettings,winrt::WindowsUdk::UI::Shell::IFileExplorerGlobalSettingsStatics> )
        {
          *((_QWORD *)a1 + 7) = 0LL;
          *((_DWORD *)a1 + 16) = 0;
          *((_QWORD *)a1 + 9) = 0LL;
          *((_QWORD *)a1 + 10) = 0LL;
          v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 48LL))(v2, a1 + 56);
          winrt::check_hresult((signed int *)a1 + 22, v3, (unsigned int *)a1 + 16);
          *((_QWORD *)a1 + 2) = *((_QWORD *)a1 + 7);
          _InterlockedAdd64(&qword_180728508, 0xFFFFFFFFFFFFFFFFuLL);
        }
        else
        {
          _InterlockedAdd64(&qword_180728508, 0xFFFFFFFFFFFFFFFFuLL);
          *((_QWORD *)a1 + 6) = _lambda_bb63c1a24b77accf0d831775b1dbb5b6_::_lambda_invoker_cdecl_;
          winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::FileExplorerGlobalSettings,winrt::WindowsUdk::UI::Shell::IFileExplorerGlobalSettingsStatics>::call<winrt::WindowsUdk::UI::Shell::FileExplorerGlobalSettings (*)(winrt::WindowsUdk::UI::Shell::IFileExplorerGlobalSettingsStatics const &)>(
            0LL,
            (__int64 *)a1 + 2,
            (void (__fastcall **)(__int64 *, __int64 *))a1 + 6);
        }
        winrt::impl::as<IFileExplorerGlobalSettingsInternal,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
          (_QWORD *)a1 + 3,
          *((__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))a1 + 2));
        a1[32] = 0;
        *((_WORD *)a1 + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v4, a1);
        return;
      case 4:
        v6 = *((_QWORD *)a1 + 3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
        if ( v6 )
        {
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)a1 + 3);
        }
        goto LABEL_12;
      case 5:
        v5 = (__int64 *)(a1 + 24);
        if ( *((_QWORD *)a1 + 3) )
        {
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(v5);
        }
LABEL_12:
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 16));
LABEL_13:
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1, (const struct std::nothrow_t *)0x70);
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
    std::experimental::coroutine_traits<winrt::fire_and_forget,IShellItem2 *,IAssocHandler *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
