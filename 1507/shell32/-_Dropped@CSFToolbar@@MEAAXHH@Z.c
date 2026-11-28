/*
 * XREFs of ?_Dropped@CSFToolbar@@MEAAXHH@Z @ 0x18053E8D0
 * Callers:
 *     ?_Dropped@CMenuSFToolbar@@MEAAXHH@Z @ 0x18054C590 (-_Dropped@CMenuSFToolbar@@MEAAXHH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x18050D474 (-_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x180540FEC (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CSFToolbar::_Dropped(CSFToolbar *this, __int64 a2, int a3)
{
  *((_DWORD *)this + 90) |= 0x100400u;
  CSFToolbar::_RememberOrder(this);
  (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 136LL))(this);
  if ( a3 )
  {
    if ( (*((_DWORD *)this + 90) & 0x40000) != 0 )
      CNotifySubclassWndProc::_FlushNotifyMessages((CSFToolbar *)((char *)this + 176), *((HWND *)this + 29));
  }
}
