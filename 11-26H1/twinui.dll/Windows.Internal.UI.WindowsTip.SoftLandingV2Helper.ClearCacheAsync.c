/*
 * XREFs of ?ClearCacheAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUIAsyncAction@Foundation@5winrt@@UIrisService@Iris@Services@WindowsUdk@8@@Z
 * Callers:
 *     _lambda_ad770abcf3268a778282296a53832660_::operator()
 * Callees:
 *     ??0?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEBGPEBGPEBGPEBGW4IrisAction@Iris@Services@WindowsUdk@4@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     memset_0
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=5
__int64 *__fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync(
        __int64 *a1,
        winrt::Windows::Foundation::IAsyncAction *a2)
{
  __int64 v4; // rax
  char *v6; // [rsp+70h] [rbp+18h]
  __int64 v7; // [rsp+78h] [rbp+20h] BYREF

  v6 = (char *)operator new(400LL) + 112;
  v4 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)v6 + 35) = v4;
  *(_QWORD *)v6 = Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync__ResumeCoro_1;
  *((_DWORD *)v6 + 2) = 65538;
  memset_0(v6 - 112, 0, 0x68uLL);
  winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,enum winrt::WindowsUdk::Services::Iris::IrisAction>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,enum winrt::WindowsUdk::Services::Iris::IrisAction>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>((__int64)(v6 - 112));
  *((_QWORD *)v6 - 14) = &std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::WindowsUdk::Services::Iris::IrisService>::promise_type::`vftable';
  *a1 = (__int64)(v6 - 96);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  v7 = 0LL;
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v7);
  v6[272] = 0;
  Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync__ResumeCoro_1((__int64)v6);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(a2);
  return a1;
}
