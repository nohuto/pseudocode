/*
 * XREFs of ??0FadeNonVisibleExceptFilteredDismissPolicy@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAUIFilterAnimatable@1234@@Z
 * Callers:
 *     ?CreateTaskViewTimelineControl@TaskViewFrame@@AEAAXXZ
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__getActivationFactoryByPCWSTR@__winRT@@YAJPEAXAEAVGuid@Platform@@PEAPEAX@Z
 *     ?CreateInstance@__IAltTabViewModelFactory@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAPE$AAVAltTabViewModel@2345@PE$AAVSwitchItemListViewModel@2345@@Z
 */

__int64 __fastcall WindowsInternal::ComposableShell::Experiences::Switcher::FadeNonVisibleExceptFilteredDismissPolicy::FadeNonVisibleExceptFilteredDismissPolicy(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void **a4)
{
  int ActivationFactoryByPCWSTR; // eax
  struct IUnknown *Instance; // rbx
  struct IUnknown *v7; // rdi
  __int64 v8; // rbx
  _DWORD v10[4]; // [rsp+20h] [rbp-10h] BYREF
  struct IUnknown *v11; // [rsp+40h] [rbp+10h] BYREF
  struct IUnknown *v12; // [rsp+50h] [rbp+20h]

  v10[0] = -819356316;
  v10[1] = 953595176;
  v10[2] = 890543797;
  v10[3] = 657281292;
  v11 = 0LL;
  ActivationFactoryByPCWSTR = __winRT::__getActivationFactoryByPCWSTR(
                                L"WindowsInternal.ComposableShell.Experiences.Switcher.FadeNonVisibleExceptFilteredDismissPolicy",
                                (struct Platform::Guid *)v10,
                                (void **)&v11,
                                a4);
  __abi_ThrowIfFailed(ActivationFactoryByPCWSTR);
  Instance = (struct IUnknown *)WindowsInternal::ComposableShell::Experiences::Switcher::__IAltTabViewModelFactory::CreateInstance(
                                  (__int64)v11,
                                  a2);
  v12 = Instance;
  v7 = (struct IUnknown *)__abi_winrt_ptr_ctor(Instance);
  v12 = v7;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(Instance);
  v8 = __abi_winrt_ptr_ctor(v7);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v7);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v11);
  return v8;
}
