/*
 * XREFs of ?ShowDW@CISFBand@@UEAAJH@Z @ 0x180538090
 * Callers:
 *     ?ShowDW@CQuickLinks@@UEAAJH@Z @ 0x180536000 (-ShowDW@CQuickLinks@@UEAAJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180540FB4 (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CISFBand::ShowDW(CISFBand *this, int a2)
{
  if ( a2 )
  {
    *((_DWORD *)this + 112) |= 2u;
    if ( (*((_BYTE *)this + 448) & 4) != 0 )
      (*(void (__fastcall **)(char *))(*((_QWORD *)this + 11) + 72LL))((char *)this + 88);
    if ( (*((_DWORD *)this + 122) & 0x1000) == 0 )
      CSFToolbar::_RegisterToolbar((CISFBand *)((char *)this + 88));
  }
  else
  {
    *((_DWORD *)this + 112) &= ~2u;
  }
  return 0LL;
}
