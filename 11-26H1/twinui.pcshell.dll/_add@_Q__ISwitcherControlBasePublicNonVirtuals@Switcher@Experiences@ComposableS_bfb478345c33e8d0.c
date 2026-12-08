/*
 * XREFs of ?add@?Q__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@FirstFrameRendered@SwitcherControlBase@2345@UE$AAA?AVEventRegistrationToken@Foundation@Windows@@PE$AAVRoutedEventHandler@Xaml@UI@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall _add__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__FirstFrameRendered_SwitcherControlBase_2345_UE_AAA_AVEventRegistrationToken_Foundation_Windows__PE_AAVRoutedEventHandler_Xaml_UI_Windows___Z(
        __int64 (__fastcall ***a1)(_QWORD, __int64, __int64 *),
        _QWORD *a2,
        __int64 a3)
{
  struct IUnknown *v6; // [rsp+38h] [rbp+10h]

  *a2 = 0LL;
  v6 = (struct IUnknown *)__abi_winrt_cast_to(
                            0,
                            a1,
                            (__int64)&_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__);
  LODWORD(a3) = ((__int64 (__fastcall *)(struct IUnknown *, __int64, _QWORD *))v6->lpVtbl[13].AddRef)(v6, a3, a2);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v6);
  __abi_ThrowIfFailed(a3);
  return a2;
}
