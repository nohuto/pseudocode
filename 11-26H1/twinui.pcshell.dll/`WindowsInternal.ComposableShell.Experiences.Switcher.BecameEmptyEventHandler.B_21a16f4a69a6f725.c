/*
 * XREFs of ?Invoke@__abi_PointerToMemberWeakRefCapture@?1???$?0VXamlAltTabViewController@@P8IXamlSwitcherWindowInteractionEvents@@E$AAAXXZ@BecameEmptyEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVXamlAltTabViewController@@P8IXamlSwitcherWindowInteractionEvents@@E$AAAXXZW4CallbackContext@Platform@@_N@Z@UEAAXXZ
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
__int64 __fastcall `WindowsInternal::ComposableShell::Experiences::Switcher::BecameEmptyEventHandler::BecameEmptyEventHandler'::`2'::__abi_PointerToMemberWeakRefCapture::Invoke(
        __int64 a1)
{
  struct IUnknown *v2; // rbx
  struct IUnknown *v3; // rdi
  int v4; // eax
  struct IUnknown *v5; // rbx
  struct IUnknown *pExceptionObject; // [rsp+40h] [rbp+8h] BYREF
  struct IUnknown *v8; // [rsp+48h] [rbp+10h]
  struct IUnknown *Exception; // [rsp+50h] [rbp+18h]

  v2 = (struct IUnknown *)Platform::Details::IWeakReference::Resolve(
                            *(_QWORD *)(a1 + 8),
                            (__int64)&_uuidof__AVXamlAltTabViewController__);
  pExceptionObject = v2;
  v3 = (struct IUnknown *)__abi_winrt_ptr_ctor(v2);
  v8 = v3;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v2);
  if ( !v3 )
  {
    Exception = (struct IUnknown *)Platform::Details::Heap::AllocateException(104LL, 144LL);
    Exception = (struct IUnknown *)Platform::DisconnectedException::DisconnectedException((__int64)Exception);
    pExceptionObject = (struct IUnknown *)__abi_winrt_ptr_ctor(Exception);
    throw (Platform::DisconnectedException **)&pExceptionObject;
  }
  pExceptionObject = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IUnknown *, void *, struct IUnknown **))v3->lpVtbl->QueryInterface)(
         v3,
         &_uuidof__AVXamlAltTabViewController__,
         &pExceptionObject);
  __abi_ThrowIfFailed(v4);
  v5 = pExceptionObject;
  Exception = pExceptionObject;
  (*(void (__fastcall **)(char *))(a1 + 16))((char *)pExceptionObject + *(int *)(a1 + 24));
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v5);
  return __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v3);
}
