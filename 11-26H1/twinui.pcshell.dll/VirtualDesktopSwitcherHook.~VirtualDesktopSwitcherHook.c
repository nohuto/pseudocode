/*
 * XREFs of ??1VirtualDesktopSwitcherHook@@QEAA@XZ
 * Callers:
 *     ??R?$default_delete@VVirtualDesktopSwitcherHook@@@std@@QEBAXPEAVVirtualDesktopSwitcherHook@@@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall VirtualDesktopSwitcherHook::~VirtualDesktopSwitcherHook(VirtualDesktopSwitcherHook *this)
{
  std::_Ref_count_base *v1; // rcx

  if ( VirtualDesktopSwitcherHook::s_vdsHookData )
  {
    v1 = qword_18092E7B8;
    VirtualDesktopSwitcherHook::s_vdsHookData = 0LL;
    qword_18092E7B8 = 0LL;
    if ( v1 )
    {
      std::_Ref_count_base::_Decref(v1);
    }
  }
}
