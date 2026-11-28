/*
 * XREFs of ?OnQIUpdateEnumDone@CSFToolbar@@UEAAJPEAUMN_BKGDENUMDONEDATA@@@Z @ 0x18053D5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x18053F09C (-_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 */

__int64 __fastcall CSFToolbar::OnQIUpdateEnumDone(HDPA *this, struct _DPA ***a2)
{
  HDPA *v4; // rsi

  if ( *((_DWORD *)a2 + 2) == *((_DWORD *)this + 49) )
  {
    v4 = this - 21;
    CSFToolbar::_FilterAndMergeDPA((CSFToolbar *)(this - 21), **a2, this[14]);
    (*((void (__fastcall **)(HDPA *, struct _DPA *, HDPA))*v4 + 13))(v4, **a2, this[14]);
  }
  return 0LL;
}
