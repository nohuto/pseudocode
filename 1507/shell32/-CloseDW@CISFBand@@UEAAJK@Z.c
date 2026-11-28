/*
 * XREFs of ?CloseDW@CISFBand@@UEAAJK@Z @ 0x1805369B0
 * Callers:
 *     ?CloseDW@CQuickLinks@@UEAAJK@Z @ 0x180535AF0 (-CloseDW@CQuickLinks@@UEAAJK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z @ 0x180539234 (-_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x1805411F4 (-_UnregisterToolbar@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CISFBand::CloseDW(CISFBand *this)
{
  char *v1; // rdi

  *((_DWORD *)this + 122) |= 0x100u;
  v1 = (char *)this + 88;
  CSFToolbar::_UnregisterToolbar((CISFBand *)((char *)this + 88));
  (*(void (__fastcall **)(char *))(*(_QWORD *)v1 + 48LL))(v1);
  IUnknown_SetOwner(*((_QWORD *)this + 37), 0LL);
  CISFBand::_SetCacheMenuPopup((CISFBand *)((char *)this - 16), 0LL);
  return CToolBand::CloseDW(this);
}
