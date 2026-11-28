/*
 * XREFs of ?GetCreativeIfValidAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@5winrt@@UIrisService@Iris@Services@WindowsUdk@8@PEBG@Z @ 0x180329924
 * Callers:
 *     _lambda_ad770abcf3268a778282296a53832660_::operator() @ 0x1801FF464 (_lambda_ad770abcf3268a778282296a53832660_--operator().c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1 @ 0x18032CDB0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??0?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@PEBG@experimental@std@@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ @ 0x180324B80 (--0-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@UIrisCreative@Iris@Service.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1 @ 0x180328E30 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeIfValidAsync$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=5
__int64 *__fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync(
        __int64 *a1,
        winrt::Windows::Foundation::IAsyncAction *a2,
        __int64 a3)
{
  __int64 v6; // rax
  char *v7; // rbx
  char *v9; // [rsp+70h] [rbp+18h]
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v9 = (char *)operator new(0x310uLL) + 112;
  v6 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)v9 + 81) = v6;
  *((_QWORD *)v9 + 82) = a3;
  *(_QWORD *)v9 = Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync__ResumeCoro_1;
  *((_DWORD *)v9 + 2) = 65538;
  v7 = v9 - 112;
  memset_0(v9 - 112, 0, 0x70uLL);
  winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,winrt::WindowsUdk::Services::Iris::IrisService,unsigned short const *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,void>::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,winrt::WindowsUdk::Services::Iris::IrisService,unsigned short const *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,void>((__int64)(v9 - 112));
  *(_QWORD *)v7 = &std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreative>,winrt::WindowsUdk::Services::Iris::IrisService,unsigned short const *>::promise_type::`vftable';
  *((_QWORD *)v7 + 13) = 0LL;
  *a1 = (__int64)(v9 - 96);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  v10 = 0LL;
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v10);
  v9[640] = 0;
  Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync__ResumeCoro_1((__int64)v9);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(a2);
  return a1;
}
