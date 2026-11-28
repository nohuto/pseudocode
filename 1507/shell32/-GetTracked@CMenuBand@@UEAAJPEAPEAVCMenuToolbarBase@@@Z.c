/*
 * XREFs of ?GetTracked@CMenuBand@@UEAAJPEAPEAVCMenuToolbarBase@@@Z @ 0x18053A650
 * Callers:
 *     ?_ResetTooltipOnMouseMove@CMenuToolbarBase@@IEAAXXZ @ 0x180548F78 (-_ResetTooltipOnMouseMove@CMenuToolbarBase@@IEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMenuBand::GetTracked(CMenuBand *this, struct CMenuToolbarBase **a2)
{
  struct CMenuToolbarBase *v2; // rdi

  v2 = (struct CMenuToolbarBase *)*((_QWORD *)this + 13);
  *a2 = v2;
  if ( !v2 )
    return 2147500037LL;
  (*(void (__fastcall **)(struct CMenuToolbarBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return 0LL;
}
