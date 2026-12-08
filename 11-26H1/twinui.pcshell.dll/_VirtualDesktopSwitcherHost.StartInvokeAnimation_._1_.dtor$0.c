/*
 * XREFs of _VirtualDesktopSwitcherHost::StartInvokeAnimation_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 */

__int64 __fastcall VirtualDesktopSwitcherHost::StartInvokeAnimation_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 192) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 192) &= ~1u;
    return __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(*(struct IUnknown **)(a2 + 208));
  }
  return result;
}
