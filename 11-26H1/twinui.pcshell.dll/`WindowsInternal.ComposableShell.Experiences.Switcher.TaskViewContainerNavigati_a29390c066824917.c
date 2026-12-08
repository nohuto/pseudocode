/*
 * XREFs of ??0__abi_PointerToMemberWeakRefCapture@?1???$?0UIXamlSwitcherWindowInteractionEvents@@P80@E$AAAXI@Z@TaskViewContainerNavigationEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAUIXamlSwitcherWindowInteractionEvents@@P86@E$AAAXI@ZW4CallbackContext@Platform@@_N@Z@QEAA@01@Z
 * Callers:
 *     ??$?0UIXamlSwitcherWindowInteractionEvents@@P80@E$AAAXI@Z@TaskViewContainerNavigationEventHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@QE$AAA@PE$AAUIXamlSwitcherWindowInteractionEvents@@P85@E$AAAXI@ZW4CallbackContext@Platform@@_N@Z
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?GetWeakReference@IWeakReferenceSource@Details@Platform@@UE$AAAPE$AAUIWeakReference@23@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall `WindowsInternal::ComposableShell::Experiences::Switcher::TaskViewContainerNavigationEventHandler::TaskViewContainerNavigationEventHandler'::`2'::__abi_PointerToMemberWeakRefCapture::__abi_PointerToMemberWeakRefCapture(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, const struct _GUID *, __int64 *),
        __int64 a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const struct _GUID *, __int64 *); // r9
  struct IUnknown *v5; // rdi
  int v6; // eax
  struct IUnknown *WeakReference; // rbx
  struct IUnknown *v9; // [rsp+50h] [rbp+18h] BYREF
  struct IUnknown *v10; // [rsp+58h] [rbp+20h]

  v3 = a2;
  *a1 = &`WindowsInternal::ComposableShell::Experiences::Switcher::TaskViewContainerNavigationEventHandler::TaskViewContainerNavigationEventHandler'::`2'::__abi_PointerToMemberWeakRefCapture::`vftable';
  v5 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    v6 = (**a2)(a2, &_uuidof__AUIWeakReferenceSource_Details_Platform__, (__int64 *)&v9);
    __abi_ThrowIfFailed(v6);
    v5 = v9;
  }
  WeakReference = (struct IUnknown *)Platform::Details::IWeakReferenceSource::GetWeakReference((__int64)v5, a2, a3, v3);
  v10 = WeakReference;
  a1[1] = __abi_winrt_ptr_ctor(WeakReference);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(WeakReference);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v5);
  a1[2] = IXamlMultitaskingViewController::GetContextMenu;
  return a1;
}
