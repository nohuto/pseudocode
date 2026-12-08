/*
 * XREFs of ?MakeTaskViewFrame@@YA?AV?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@W4ALL_UP_VIEW_FLAGS@@PEAUIImmersiveMonitor@@1AEBUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@winrt@@AEBUSwitchItemDataView@7ComposableShell@9Windows@winrt@@AEBUIVirtualDesktopDataSource@7ComposableShell@9Windows@winrt@@AEBUIVirtualDesktopController@7ComposableShell@9Windows@winrt@@PE$AAUIXamlMultitaskingViewController@@PE$AAUIXamlSwitcherWindowInteractionEvents@@PEAUIApplicationViewCollection@@AEBUTaskGroupDataSourceAdapter@TaskGroups@89Windows@winrt@@PEAUIRemoteSessionWindowManager@89Windows@ABI@@@Z
 * Callers:
 *     ?CreateFrameForMonitor@TaskViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??$MakeAndInitializeOrThrow@VTaskViewFrame@@AEAW4ALL_UP_VIEW_FLAGS@@AEAPEAUIImmersiveMonitor@@AEAPEAU3@AEBUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@winrt@@AEBUSwitchItemDataView@6ComposableShell@89winrt@@AEBUIVirtualDesktopDataSource@6ComposableShell@89winrt@@AEBUIVirtualDesktopController@6ComposableShell@89winrt@@AEAPE$AAUIXamlMultitaskingViewController@@AEAPE$AAUIXamlSwitcherWindowInteractionEvents@@AEAPEAUIApplicationViewCollection@@AEBUTaskGroupDataSourceAdapter@TaskGroups@789winrt@@AEAPEAUIRemoteSessionWindowManager@789ABI@@@wil@@YA?AV?$ComPtr@VTaskViewFrame@@@WRL@Microsoft@@AEAW4ALL_UP_VIEW_FLAGS@@AEAPEAUIImmersiveMonitor@@1AEBUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@winrt@@AEBUSwitchItemDataView@8ComposableShell@Internal@Windows@winrt@@AEBUIVirtualDesktopDataSource@8ComposableShell@Internal@Windows@winrt@@AEBUIVirtualDesktopController@8ComposableShell@Internal@Windows@winrt@@AEAPE$AAUIXamlMultitaskingViewController@@AEAPE$AAUIXamlSwitcherWindowInteractionEvents@@AEAPEAUIApplicationViewCollection@@AEBUTaskGroupDataSourceAdapter@TaskGroups@9Internal@Windows@winrt@@AEAPEAUIRemoteSessionWindowManager@9Internal@Windows@ABI@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 *MakeTaskViewFrame(__int64 *a1, int a2, ...)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v7[3]; // [rsp+80h] [rbp-9h] BYREF
  int v8; // [rsp+B0h] [rbp+27h] BYREF
  __int64 *v9; // [rsp+B8h] [rbp+2Fh] BYREF
  __int64 v10; // [rsp+C0h] [rbp+37h] BYREF
  __int64 *v11; // [rsp+C8h] [rbp+3Fh]
  struct winrt::Windows::Internal::ComposableShell::Multitasking::SwitchItemDataView *v12; // [rsp+D0h] [rbp+47h]
  __int64 *v13; // [rsp+D8h] [rbp+4Fh]
  __int64 *v14; // [rsp+E0h] [rbp+57h]
  struct IUnknown *v15; // [rsp+E8h] [rbp+5Fh] BYREF
  struct IUnknown *v16; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v17; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 *v18; // [rsp+100h] [rbp+77h]
  va_list va5; // [rsp+108h] [rbp+7Fh] BYREF
  va_list va; // [rsp+B8h] [rbp+2Fh]
  va_list va1; // [rsp+C0h] [rbp+37h]
  va_list va2; // [rsp+E8h] [rbp+5Fh]
  va_list va3; // [rsp+F0h] [rbp+67h]
  va_list va4; // [rsp+F8h] [rbp+6Fh]

  va_start(va5, a2);
  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v9 = va_arg(va1, __int64 *);
  va_copy(va2, va1);
  v10 = va_arg(va2, _QWORD);
  v11 = va_arg(va2, __int64 *);
  v12 = va_arg(va2, struct winrt::Windows::Internal::ComposableShell::Multitasking::SwitchItemDataView *);
  v13 = va_arg(va2, __int64 *);
  v14 = va_arg(va2, __int64 *);
  va_copy(va3, va2);
  v15 = va_arg(va3, struct IUnknown *);
  va_copy(va4, va3);
  v16 = va_arg(va4, struct IUnknown *);
  va_copy(va5, va4);
  v17 = va_arg(va5, _QWORD);
  v18 = va_arg(va5, __int64 *);
  v8 = a2;
  v15 = (struct IUnknown *)__abi_winrt_ptr_ctor(v15);
  v16 = (struct IUnknown *)__abi_winrt_ptr_ctor(v16);
  v3 = wil::MakeAndInitializeOrThrow<TaskViewFrame,enum ALL_UP_VIEW_FLAGS &,IImmersiveMonitor * &,IImmersiveMonitor * &,winrt::Windows::Internal::Shell::Multitasking::Desktop::IDesktopThumbnailDevice const &,winrt::Windows::Internal::ComposableShell::Multitasking::SwitchItemDataView const &,winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource const &,winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController const &,IXamlMultitaskingViewController __gc * &,IXamlSwitcherWindowInteractionEvents __gc * &,IApplicationViewCollection * &,winrt::Windows::Internal::Shell::TaskGroups::TaskGroupDataSourceAdapter const &,ABI::Windows::Internal::Shell::IRemoteSessionWindowManager * &>(
         v7,
         &v8,
         (__int64 **)va,
         (__int64 *)va1,
         v11,
         v12,
         v13,
         v14,
         (__int64 *)va2,
         (__int64 *)va3,
         (__int64 *)va4,
         v18,
         (__int64 *)va5);
  v4 = *v3;
  *v3 = 0LL;
  *a1 = v4;
  v5 = v7[0];
  if ( v7[0] )
  {
    v7[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v15);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v16);
  return a1;
}
