/*
 * XREFs of _VirtualDesktopSwitcherHost::StartInvokeAnimation_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 */

__int64 __fastcall VirtualDesktopSwitcherHost::StartInvokeAnimation_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 192) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 192) &= ~2u;
    return __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(*(struct IUnknown **)(a2 + 200));
  }
  return result;
}
