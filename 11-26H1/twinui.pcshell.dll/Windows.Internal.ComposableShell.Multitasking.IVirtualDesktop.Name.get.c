/*
 * XREFs of ?get@Name@IVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@UE$AAAPE$AAVString@Platform@@XZ
 * Callers:
 *     ?CreateAndAppendTaskGroupVirtualDesktopContextMenuItems@XamlAllUpViewController@@AE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@6@@Z
 *     ?CreateVirtualDesktopContextMenuItems@XamlAllUpViewController@@AE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@PE$AAU?$IVector@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Collections@Foundation@6@@Z
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptrto_string_ctor@@YAPEAXPE$ADVString@Platform@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WindowsDeleteString_0
 */

// Hidden C++ exception states: #wind=1
HSTRING __fastcall Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop::Name::get(struct IUnknown *a1)
{
  int v1; // eax
  HSTRING v2; // rbx
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  string = 0LL;
  v1 = ((__int64 (__fastcall *)(struct IUnknown *, HSTRING *))a1->lpVtbl[2].Release)(a1, &string);
  __abi_ThrowIfFailed(v1);
  v2 = __abi_winrt_ptrto_string_ctor(string);
  WindowsDeleteString_0(string);
  return v2;
}
