/*
 * XREFs of ?Invoke@__abi_PointerToMemberWeakRefCapture@?1???$?0VXamlAltTabViewController@@P80@E$AAAXPE$AAVObject@Platform@@PE$AAVKeyRoutedEventArgs@Input@Xaml@UI@Windows@@@Z@KeyEventHandler@Input@Xaml@UI@Windows@@QE$AAA@PE$AAVXamlAltTabViewController@@P87@E$AAAXPE$AAVObject@Platform@@PE$AAVKeyRoutedEventArgs@3456@@ZW4CallbackContext@9@_N@Z@UEAAX12@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?Resolve@IWeakReference@Details@Platform@@UE$AAAPE$AAVObject@3@PEAVGuid@3@@Z
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall `Windows::UI::Xaml::Input::KeyEventHandler::KeyEventHandler'::`2'::__abi_PointerToMemberWeakRefCapture::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  struct IUnknown *v6; // rbx
  struct IUnknown *v7; // rdi
  __int64 Exception; // rax
  int v9; // eax
  struct IUnknown *v10; // rbx
  struct IUnknown *v12; // [rsp+20h] [rbp-28h]
  __int64 pExceptionObject; // [rsp+50h] [rbp+8h] BYREF
  struct IUnknown *v14; // [rsp+68h] [rbp+20h]

  v6 = (struct IUnknown *)Platform::Details::IWeakReference::Resolve(
                            *(_QWORD *)(a1 + 8),
                            (__int64)&_uuidof__AVXamlAltTabViewController__);
  pExceptionObject = (__int64)v6;
  v7 = (struct IUnknown *)__abi_winrt_ptr_ctor(v6);
  v14 = v7;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v6);
  if ( !v7 )
  {
    Exception = Platform::Details::Heap::AllocateException(104LL, 144LL);
    v12 = (struct IUnknown *)Platform::DisconnectedException::DisconnectedException(Exception);
    pExceptionObject = __abi_winrt_ptr_ctor(v12);
    throw (Platform::DisconnectedException **)&pExceptionObject;
  }
  pExceptionObject = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IUnknown *, void *, __int64 *))v7->lpVtbl->QueryInterface)(
         v7,
         &_uuidof__AVXamlAltTabViewController__,
         &pExceptionObject);
  __abi_ThrowIfFailed(v9);
  v10 = (struct IUnknown *)pExceptionObject;
  (*(void (__fastcall **)(__int64, __int64, __int64))(a1 + 16))(pExceptionObject + *(int *)(a1 + 24), a2, a3);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v10);
  return __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v7);
}
