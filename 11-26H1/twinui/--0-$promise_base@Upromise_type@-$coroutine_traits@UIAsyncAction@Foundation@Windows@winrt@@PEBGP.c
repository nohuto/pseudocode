/*
 * XREFs of ??0?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEBGPEBGPEBGPEBGW4IrisAction@Iris@Services@WindowsUdk@4@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ @ 0x180324C1C
 * Callers:
 *     ?ClearCacheAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUIAsyncAction@Foundation@5winrt@@UIrisService@Iris@Services@WindowsUdk@8@@Z @ 0x1803265E4 (-ClearCacheAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUIAsyncAction@Foundatio.c)
 *     ?ReportCustomInteractionAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUIAsyncAction@Foundation@5winrt@@PEBG0000@Z @ 0x18032E170 (-ReportCustomInteractionAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUIAsyncAct.c)
 *     ?ReportInteractionAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUIAsyncAction@Foundation@5winrt@@PEBG000W4IrisAction@Iris@Services@WindowsUdk@8@@Z @ 0x18032E538 (-ReportInteractionAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUIAsyncAction@Fo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,enum winrt::WindowsUdk::Services::Iris::IrisAction>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,enum winrt::WindowsUdk::Services::Iris::IrisAction>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(
        __int64 a1)
{
  _QWORD *v2; // rcx

  *(_QWORD *)(a1 + 16) = &winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,enum winrt::WindowsUdk::Services::Iris::IrisAction>::promise_type,winrt::Windows::Foundation::IAsyncAction>::`vftable';
  *(_QWORD *)(a1 + 24) = &winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,enum winrt::WindowsUdk::Services::Iris::IrisAction>::promise_type,winrt::Windows::Foundation::IAsyncInfo>::`vftable';
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(a1 + 8) = 1LL;
  *(_QWORD *)a1 = &std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::WindowsUdk::Services::Iris::IrisService>::promise_type::`vftable';
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_BYTE *)(a1 + 48) = 0;
  v2 = (_QWORD *)(a1 + 56);
  *v2 = 0LL;
  v2[1] = 0LL;
  __ExceptionPtrCreate(v2);
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_BYTE *)(a1 + 100) = 0;
  return a1;
}
