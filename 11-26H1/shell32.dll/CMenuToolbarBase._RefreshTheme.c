/*
 * XREFs of ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z
 * Callees:
 *     <none>
 */

void __fastcall CMenuToolbarBase::_RefreshTheme(CMenuToolbarBase *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    CloseThemeData(v2);
  }
  *((_QWORD *)this + 13) = OpenThemeData(*((HWND *)this + 2), L"MenuBand");
}
