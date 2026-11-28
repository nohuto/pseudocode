/*
 * XREFs of ?ReportInteractionAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUIAsyncAction@Foundation@5winrt@@PEBG000W4IrisAction@Iris@Services@WindowsUdk@8@@Z @ 0x18032E538
 * Callers:
 *     Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync$_ResumeCoro$1 @ 0x1803364C0 (Windows--Internal--UI--WindowsTip--ReportDismissInteractionAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??0?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEBGPEBGPEBGPEBGW4IrisAction@Iris@Services@WindowsUdk@4@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ @ 0x180324C1C (--0-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEBGP.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync$_ResumeCoro$1 @ 0x18032E270 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportInteractionAsync$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *v9; // rax
  __int64 v10; // rdi
  _QWORD *v11; // rbx

  v9 = operator new(0x160uLL);
  v10 = (__int64)(v9 + 14);
  v9[39] = a2;
  v9[40] = a3;
  v9[41] = a4;
  v9[42] = a5;
  *((_DWORD *)v9 + 86) = 11;
  v9[14] = Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync__ResumeCoro_1;
  *((_DWORD *)v9 + 30) = 65538;
  v11 = v9;
  memset_0(v9, 0, 0x68uLL);
  winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,enum winrt::WindowsUdk::Services::Iris::IrisAction>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,enum winrt::WindowsUdk::Services::Iris::IrisAction>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(v10 - 112);
  *v11 = &std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::WindowsUdk::Services::Iris::IrisService>::promise_type::`vftable';
  *a1 = (__int64)(v11 + 2);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  a5 = 0LL;
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&a5);
  *(_BYTE *)(v10 + 192) = 0;
  Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync__ResumeCoro_1(v10);
  return a1;
}
