/*
 * XREFs of ?Invoke@__abi_PointerToMemberWeakRefCapture@?1???$?0UIXamlMultitaskingViewController@@P80@E$AAAXPE$AAVSwitchItemContextMenuArgs@Switcher@Experiences@ComposableShell@WindowsInternal@@PE$AAUISwitcherViewModel@2345@@Z@ItemContextMenuRequestedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAUIXamlMultitaskingViewController@@P87@E$AAAXPE$AAVSwitchItemContextMenuArgs@3456@PE$AAUISwitcherViewModel@3456@@ZW4CallbackContext@Platform@@_N@Z@UEAAX12@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?Resolve@IWeakReference@Details@Platform@@UE$AAAPE$AAVObject@3@PEAVGuid@3@@Z
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall `WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuRequestedHandler::ItemContextMenuRequestedHandler'::`2'::__abi_PointerToMemberWeakRefCapture::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  struct IUnknown *v6; // rbx
  struct IUnknown *v7; // rdi
  __int64 Exception; // rax
  struct IUnknown *v9; // rbx
  struct IUnknown *v11; // [rsp+20h] [rbp-28h]
  __int64 pExceptionObject; // [rsp+50h] [rbp+8h] BYREF
  struct IUnknown *v13; // [rsp+68h] [rbp+20h]

  v6 = (struct IUnknown *)Platform::Details::IWeakReference::Resolve(
                            *(_QWORD *)(a1 + 8),
                            (__int64)&_uuidof__AUIXamlMultitaskingViewController__);
  pExceptionObject = (__int64)v6;
  v7 = (struct IUnknown *)__abi_winrt_ptr_ctor(v6);
  v13 = v7;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v6);
  if ( !v7 )
  {
    Exception = Platform::Details::Heap::AllocateException(104LL, 144LL);
    v11 = (struct IUnknown *)Platform::DisconnectedException::DisconnectedException(Exception);
    pExceptionObject = __abi_winrt_ptr_ctor(v11);
    throw (Platform::DisconnectedException **)&pExceptionObject;
  }
  v9 = (struct IUnknown *)__abi_winrt_cast_to(0, v7, (__int64)&_uuidof__AUIXamlMultitaskingViewController__);
  pExceptionObject = (__int64)v9;
  (*(void (__fastcall **)(struct IUnknown *, __int64, __int64))(a1 + 16))(v9, a2, a3);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v9);
  return __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v7);
}
