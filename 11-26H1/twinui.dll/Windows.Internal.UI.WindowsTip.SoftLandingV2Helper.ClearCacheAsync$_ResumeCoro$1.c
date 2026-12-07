/*
 * XREFs of Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_ResumeCoro$1
 * Callers:
 *     ?ClearCacheAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUIAsyncAction@Foundation@5winrt@@UIrisService@Iris@Services@WindowsUdk@8@@Z
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@PEBG@experimental@std@@@?$await_adapter@U?$IAsyncOperation@UIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@PEBG@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@U?$IAsyncOperation@UIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@PEBG@experimental@std@@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAA$$QEAU?$IAsyncOperation@UIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@2@$$QEAU3452@@Z
 *     ??$single_threaded_map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@winrt@@YA?AU?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@0@XZ
 *     ??0?$async_map_view@Uhstring@winrt@@U12@@param@winrt@@QEAA@AEBU?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@2@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@PEBG@experimental@std@@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingBatching@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingInternal@@@details@wil@@QEAA_NXZ
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@UIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEBGPEBGPEBGPEBGW4IrisAction@Iris@Services@WindowsUdk@4@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?GetCreativeResultsAsync@?$consume_WindowsUdk_Services_Iris_IIrisServiceProvider2@UIrisService@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@IAEBU?$async_map_view@Uhstring@winrt@@U12@@53@AEBW4RetrieveCreativesOption@Iris@Services@WindowsUdk@3@@Z
 *     ?GetView@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync__ResumeCoro_1(__int64 a1)
{
  __int64 v3; // r12
  char IsEnabled; // al
  const wchar_t *v5; // rcx
  char v6; // al
  __int64 **v7; // rcx
  struct IUnknown *View; // rax
  _QWORD *CreativeResultsAsync; // rdx
  __int64 v10; // rax
  struct IUnknown *v11; // rax
  _QWORD *v12; // rdx
  __int64 v13; // rax
  winrt::Windows::Foundation::IAsyncAction *v14; // rcx
  winrt::Windows::Foundation::IAsyncAction *v15; // rcx
  winrt::Windows::Foundation::IAsyncAction *v16; // rcx
  winrt::Windows::Foundation::IAsyncAction *v17; // rcx
  winrt::Windows::Foundation::IAsyncAction *v18; // rcx
  __int64 v19; // rdx
  unsigned __int16 *v20; // [rsp+E0h] [rbp+18h]

  v3 = a1 + 8;
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
      goto LABEL_23;
    case 1:
    case 3:
      goto LABEL_22;
    case 2:
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingInternal>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingInternal>::GetImpl'::`2'::impl);
      v5 = L"338382";
      if ( !IsEnabled )
      {
        v5 = L"338389";
      }
      v20 = (unsigned __int16 *)v5;
      winrt::single_threaded_map<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>>(
        (_QWORD *)(a1 + 16),
        (__int64)L"338389");
      v6 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingBatching>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingBatching>::GetImpl'::`2'::impl);
      *(_QWORD *)(a1 + 256) = a1 - 112;
      v7 = (__int64 **)(a1 + 16);
      if ( v6 )
      {
        *(_DWORD *)(a1 + 24) = 4;
        View = (struct IUnknown *)winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::GetView(
                                    v7,
                                    (_QWORD *)(a1 + 48));
        winrt::param::async_map_view<winrt::hstring,winrt::hstring>::async_map_view<winrt::hstring,winrt::hstring>(
          (winrt *)(a1 + 32),
          View);
        winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 56), v20);
        CreativeResultsAsync = winrt::impl::consume_WindowsUdk_Services_Iris_IIrisServiceProvider2<winrt::WindowsUdk::Services::Iris::IrisService>::GetCreativeResultsAsync(
                                 (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(v3 + 272),
                                 (_QWORD *)(a1 + 88),
                                 (_QWORD *)(a1 + 56),
                                 3u,
                                 (_QWORD *)(a1 + 32),
                                 (_DWORD *)(a1 + 24));
        v10 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,winrt::WindowsUdk::Services::Iris::IrisService,unsigned short const *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,void>::await_transform<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreativeResults>>(
                a1 - 112,
                (__int64)CreativeResultsAsync);
        *(_QWORD *)(a1 + 96) = 0LL;
        *(_QWORD *)(a1 + 104) = v10;
        *(_QWORD *)(a1 + 112) = 0LL;
        *(_BYTE *)(a1 + 120) = 1;
        *(_WORD *)v3 = 4;
        if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreativeResults>,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,winrt::WindowsUdk::Services::Iris::IrisService,unsigned short const *>::promise_type>(
               a1 + 96,
               (void *)a1) )
        {
          return;
        }
LABEL_12:
        winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreativeResults>,1>::await_resume(
          a1 + 96,
          (winrt *)(a1 + 128));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(a1 + 128));
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>((winrt::cancellable_promise **)(a1 + 96));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(a1 + 88));
        v15 = (winrt::Windows::Foundation::IAsyncAction *)(a1 + 32);
        if ( !*(_BYTE *)(a1 + 40) )
        {
          *(_QWORD *)v15 = 0LL;
        }
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v15);
        v16 = (winrt::Windows::Foundation::IAsyncAction *)(a1 + 48);
      }
      else
      {
        *(_DWORD *)(a1 + 136) = 4;
        v11 = (struct IUnknown *)winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::GetView(
                                   v7,
                                   (_QWORD *)(a1 + 160));
        winrt::param::async_map_view<winrt::hstring,winrt::hstring>::async_map_view<winrt::hstring,winrt::hstring>(
          (winrt *)(a1 + 144),
          v11);
        winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 168), v20);
        v12 = winrt::impl::consume_WindowsUdk_Services_Iris_IIrisServiceProvider2<winrt::WindowsUdk::Services::Iris::IrisService>::GetCreativeResultsAsync(
                (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(v3 + 272),
                (_QWORD *)(a1 + 200),
                (_QWORD *)(a1 + 168),
                1u,
                (_QWORD *)(a1 + 144),
                (_DWORD *)(a1 + 136));
        v13 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,winrt::WindowsUdk::Services::Iris::IrisService,unsigned short const *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,void>::await_transform<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreativeResults>>(
                a1 - 112,
                (__int64)v12);
        *(_QWORD *)(a1 + 208) = 0LL;
        *(_QWORD *)(a1 + 216) = v13;
        *(_QWORD *)(a1 + 224) = 0LL;
        *(_BYTE *)(a1 + 232) = 1;
        *(_WORD *)(a1 + 8) = 6;
        if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreativeResults>,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,winrt::WindowsUdk::Services::Iris::IrisService,unsigned short const *>::promise_type>(
               a1 + 208,
               (void *)a1) )
        {
          return;
        }
LABEL_18:
        winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreativeResults>,1>::await_resume(
          a1 + 208,
          (winrt *)(a1 + 240));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(a1 + 240));
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>((winrt::cancellable_promise **)(a1 + 208));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(a1 + 200));
        v18 = (winrt::Windows::Foundation::IAsyncAction *)(a1 + 144);
        if ( !*(_BYTE *)(a1 + 152) )
        {
          *(_QWORD *)v18 = 0LL;
        }
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v18);
        v16 = (winrt::Windows::Foundation::IAsyncAction *)(a1 + 160);
      }
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v16);
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(a1 + 16));
      *(_QWORD *)(a1 + 248) = *(_QWORD *)(a1 + 256);
      *(_WORD *)(a1 + 8) = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,enum winrt::WindowsUdk::Services::Iris::IrisAction>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend(
              (__int64 *)(a1 + 248),
              v19) )
      {
LABEL_22:
        v3 = a1 + 8;
LABEL_23:
        winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,winrt::WindowsUdk::Services::Iris::IrisService,unsigned short const *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,winrt::WindowsUdk::Services::Iris::IrisService,unsigned short const *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,void>(a1 - 112);
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v3 + 272));
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0x190);
        }
      }
      return;
    case 4:
      goto LABEL_12;
    case 5:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>((winrt::cancellable_promise **)(a1 + 96));
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(a1 + 88));
      v14 = (winrt::Windows::Foundation::IAsyncAction *)(a1 + 32);
      if ( !*(_BYTE *)(a1 + 40) )
      {
        *(_QWORD *)v14 = 0LL;
      }
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v14);
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(a1 + 48));
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(a1 + 16));
      goto LABEL_22;
    case 6:
      goto LABEL_18;
    case 7:
      winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>((winrt::cancellable_promise **)(a1 + 208));
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(a1 + 200));
      v17 = (winrt::Windows::Foundation::IAsyncAction *)(a1 + 144);
      if ( !*(_BYTE *)(a1 + 152) )
      {
        *(_QWORD *)v17 = 0LL;
      }
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v17);
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(a1 + 160));
      winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(a1 + 16));
      goto LABEL_22;
    default:
      __debugbreak();
      return;
  }
}
