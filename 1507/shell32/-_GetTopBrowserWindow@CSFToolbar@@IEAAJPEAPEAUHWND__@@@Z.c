/*
 * XREFs of ?_GetTopBrowserWindow@CSFToolbar@@IEAAJPEAPEAUHWND__@@@Z @ 0x18053F710
 * Callers:
 *     ?_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z @ 0x18053E070 (-_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHGetTopBrowserWindow @ 0x180507670 (SHGetTopBrowserWindow.c)
 */

__int64 __fastcall CSFToolbar::_GetTopBrowserWindow(IUnknown *this, HWND *a2)
{
  int Site; // esi
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  Site = IUnknown_GetSite(this, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
  if ( Site >= 0 )
  {
    Site = SHGetTopBrowserWindow((IUnknown *)ppv, (__int64)a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Site;
}
