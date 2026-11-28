/*
 * XREFs of ?ReportCustomInteractionAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUIAsyncAction@Foundation@5winrt@@PEBG0000@Z @ 0x18032E170
 * Callers:
 *     ReportBusyInteractionForV2Async$_ResumeCoro$1 @ 0x180205250 (ReportBusyInteractionForV2Async$_ResumeCoro$1.c)
 *     Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync$_ResumeCoro$1 @ 0x180336720 (Windows--Internal--UI--WindowsTip--ReportFailedInteractionAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??0?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEBGPEBGPEBGPEBGW4IrisAction@Iris@Services@WindowsUdk@4@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ @ 0x180324C1C (--0-$promise_base@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEBGP.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportCustomInteractionAsync$_ResumeCoro$1 @ 0x18032DE90 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportCustomInteractionAsync$_ResumeCoro.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportCustomInteractionAsync(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _QWORD *v10; // rax
  __int64 v11; // rdi
  _QWORD *v12; // rbx

  v10 = operator new(0x180uLL);
  v11 = (__int64)(v10 + 14);
  v10[43] = a2;
  v10[44] = a3;
  v10[45] = a4;
  v10[46] = a5;
  v10[47] = a6;
  v10[14] = Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportCustomInteractionAsync__ResumeCoro_1;
  *((_DWORD *)v10 + 30) = 65538;
  v12 = v10;
  memset_0(v10, 0, 0x68uLL);
  winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,enum winrt::WindowsUdk::Services::Iris::IrisAction>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,enum winrt::WindowsUdk::Services::Iris::IrisAction>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(v11 - 112);
  *v12 = &std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::WindowsUdk::Services::Iris::IrisService>::promise_type::`vftable';
  *a1 = (__int64)(v12 + 2);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  a5 = 0LL;
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&a5);
  *(_BYTE *)(v11 + 224) = 0;
  Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportCustomInteractionAsync__ResumeCoro_1(v11);
  return a1;
}
