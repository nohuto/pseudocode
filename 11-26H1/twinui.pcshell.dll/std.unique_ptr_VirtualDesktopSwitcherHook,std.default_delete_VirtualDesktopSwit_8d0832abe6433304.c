/*
 * XREFs of ??1?$unique_ptr@VVirtualDesktopSwitcherHook@@U?$default_delete@VVirtualDesktopSwitcherHook@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1VirtualDesktopSwitcherHost@@UEAA@XZ
 *     ?RegisterKeyboardHook@VirtualDesktopSwitcherHost@@AEAAXXZ
 * Callees:
 *     ??R?$default_delete@VVirtualDesktopSwitcherHook@@@std@@QEBAXPEAVVirtualDesktopSwitcherHook@@@Z
 */

void __fastcall std::unique_ptr<VirtualDesktopSwitcherHook>::~unique_ptr<VirtualDesktopSwitcherHook>(
        VirtualDesktopSwitcherHook **a1)
{
  if ( *a1 )
  {
    std::default_delete<VirtualDesktopSwitcherHook>::operator()((__int64)a1, *a1);
  }
}
