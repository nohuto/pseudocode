/*
 * XREFs of ?Invoke@__abi_PointerToMemberWeakRefCapture@?1???$?0VXamlAltTabViewController@@P8IXamlMultitaskingViewController@@E$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z@ItemInvokedEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAVXamlAltTabViewController@@P8IXamlMultitaskingViewController@@E$AAAXPE$AAUISwitchItem@Multitasking@5Internal@Windows@@@ZW4CallbackContext@Platform@@_N@Z@UEAAX1@Z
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
__int64 __fastcall `WindowsInternal::ComposableShell::Experiences::Switcher::ItemInvokedEventHandler::ItemInvokedEventHandler'::`2'::__abi_PointerToMemberWeakRefCapture::Invoke(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  int v5; // eax
  struct IUnknown *v6; // rbx
  struct IUnknown *v7; // rdi
  int v8; // eax
  struct IUnknown *v9; // rbx
  struct IUnknown *pExceptionObject; // [rsp+50h] [rbp+30h] BYREF
  struct IUnknown *v12; // [rsp+60h] [rbp+40h]
  struct IUnknown *Exception; // [rsp+68h] [rbp+48h]

  v4 = *(_QWORD *)(a1 + 8);
  pExceptionObject = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, void *, struct IUnknown **))(*(_QWORD *)v4 + 24LL))(
         v4,
         &_uuidof__AVXamlAltTabViewController__,
         &pExceptionObject);
  __abi_ThrowIfFailed(v5);
  v6 = (struct IUnknown *)__abi_winrt_ptr_ctor(pExceptionObject);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(pExceptionObject);
  v12 = v6;
  v7 = (struct IUnknown *)__abi_winrt_ptr_ctor(v6);
  v12 = v7;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v6);
  if ( !v7 )
  {
    Exception = (struct IUnknown *)Platform::Details::Heap::AllocateException(104LL, 144LL);
    Exception = (struct IUnknown *)Platform::DisconnectedException::DisconnectedException((__int64)Exception);
    pExceptionObject = (struct IUnknown *)__abi_winrt_ptr_ctor(Exception);
    throw (Platform::DisconnectedException **)&pExceptionObject;
  }
  pExceptionObject = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IUnknown *, void *, struct IUnknown **))v7->lpVtbl->QueryInterface)(
         v7,
         &_uuidof__AVXamlAltTabViewController__,
         &pExceptionObject);
  __abi_ThrowIfFailed(v8);
  v9 = pExceptionObject;
  Exception = pExceptionObject;
  (*(void (__fastcall **)(char *, __int64))(a1 + 16))((char *)pExceptionObject + *(int *)(a1 + 24), a2);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v9);
  return __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v7);
}
