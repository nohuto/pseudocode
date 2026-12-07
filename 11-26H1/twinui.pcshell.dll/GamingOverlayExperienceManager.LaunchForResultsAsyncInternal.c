/*
 * XREFs of ?LaunchForResultsAsyncInternal@GamingOverlayExperienceManager@@AEAA?AU?$IAsyncOperation@UValueSet@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@Uhstring@5@U?$IMap@Uhstring@winrt@@U12@@Collections@345@@Z
 * Callers:
 *     ?LaunchForResultsAsync@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@PEAU?$IMap@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@PEAPEAU?$IAsyncOperation@PEAVValueSet@Collections@Foundation@Windows@@@56@@Z
 * Callees:
 *     ??0?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UValueSet@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAVGamingOverlayExperienceManager@@Uhstring@4@U?$IMap@Uhstring@winrt@@U12@@Collections@234@@experimental@std@@U?$IAsyncOperation@UValueSet@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     __security_check_cookie
 *     GamingOverlayExperienceManager::LaunchForResultsAsyncInternal$_ResumeCoro$1
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall GamingOverlayExperienceManager::LaunchForResultsAsyncInternal(
        __int64 a1,
        __int64 *a2,
        volatile signed __int32 **a3,
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *a4)
{
  _QWORD *v8; // rax
  volatile signed __int32 *v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rbx
  __int64 v13; // [rsp+20h] [rbp-58h]
  _QWORD v14[3]; // [rsp+28h] [rbp-50h] BYREF

  v8 = operator new(2080LL);
  v13 = (__int64)(v8 + 14);
  v8[257] = a1;
  v9 = *a3;
  *a3 = 0LL;
  *(_QWORD *)(v13 + 1952) = v9;
  v10 = *(_QWORD *)a4;
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(v13 + 1960) = v10;
  *(_QWORD *)v13 = GamingOverlayExperienceManager::LaunchForResultsAsyncInternal__ResumeCoro_1;
  *(_DWORD *)(v13 + 8) = 65538;
  v11 = (_QWORD *)(v13 - 112);
  memset_0((void *)(v13 - 112), 0, 0x70uLL);
  winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::ValueSet>,GamingOverlayExperienceManager *,winrt::hstring,winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::ValueSet>,void>::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::ValueSet>,GamingOverlayExperienceManager *,winrt::hstring,winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::ValueSet>,void>(v13 - 112);
  *v11 = &std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::ValueSet>,GamingOverlayExperienceManager *,winrt::hstring,winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>>::promise_type::`vftable';
  v11[13] = 0LL;
  *a2 = v13 - 112 + 16;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(a2);
  v14[0] = 0LL;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v14);
  *(_BYTE *)(v13 + 1936) = 0;
  GamingOverlayExperienceManager::LaunchForResultsAsyncInternal__ResumeCoro_1(v13);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a3);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension(a4);
  return a2;
}
