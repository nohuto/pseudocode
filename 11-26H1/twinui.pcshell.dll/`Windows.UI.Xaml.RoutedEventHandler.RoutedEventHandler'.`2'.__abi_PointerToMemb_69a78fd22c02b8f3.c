/*
 * XREFs of ?Invoke@__abi_PointerToMemberWeakRefCapture@?1???$?0UIXamlSwitcherWindowInteractionEvents@@P80@E$AAAXPE$AAVObject@Platform@@PE$AAVRoutedEventArgs@Xaml@UI@Windows@@@Z@RoutedEventHandler@Xaml@UI@Windows@@QE$AAA@PE$AAUIXamlSwitcherWindowInteractionEvents@@P86@E$AAAXPE$AAVObject@Platform@@PE$AAVRoutedEventArgs@345@@ZW4CallbackContext@8@_N@Z@UEAAX12@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall `Windows::UI::Xaml::RoutedEventHandler::RoutedEventHandler'::`2'::__abi_PointerToMemberWeakRefCapture::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rcx
  int v7; // eax
  struct IUnknown *v8; // rbx
  struct IUnknown *v9; // rdi
  __int64 Exception; // rax
  int v11; // eax
  struct IUnknown *v12; // rbx
  struct IUnknown *v14; // [rsp+20h] [rbp-10h]
  struct IUnknown *pExceptionObject; // [rsp+60h] [rbp+30h] BYREF
  struct IUnknown *v16; // [rsp+78h] [rbp+48h]

  v6 = *(_QWORD *)(a1 + 8);
  pExceptionObject = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, struct IUnknown **))(*(_QWORD *)v6 + 24LL))(
         v6,
         &_uuidof__AUIXamlSwitcherWindowInteractionEvents__,
         &pExceptionObject);
  __abi_ThrowIfFailed(v7);
  v8 = (struct IUnknown *)__abi_winrt_ptr_ctor(pExceptionObject);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(pExceptionObject);
  v16 = v8;
  v9 = (struct IUnknown *)__abi_winrt_ptr_ctor(v8);
  v16 = v9;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v8);
  if ( !v9 )
  {
    Exception = Platform::Details::Heap::AllocateException(104LL, 144LL);
    v14 = (struct IUnknown *)Platform::DisconnectedException::DisconnectedException(Exception);
    pExceptionObject = (struct IUnknown *)__abi_winrt_ptr_ctor(v14);
    throw (Platform::DisconnectedException **)&pExceptionObject;
  }
  pExceptionObject = 0LL;
  v11 = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, struct IUnknown **))v9->lpVtbl->QueryInterface)(
          v9,
          &_uuidof__AUIXamlSwitcherWindowInteractionEvents__,
          &pExceptionObject);
  __abi_ThrowIfFailed(v11);
  v12 = pExceptionObject;
  (*(void (__fastcall **)(struct IUnknown *, __int64, __int64))(a1 + 16))(pExceptionObject, a2, a3);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v12);
  return __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v9);
}
