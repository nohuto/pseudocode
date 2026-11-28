/*
 * XREFs of ?_SaveTopView@CExplorerBrowser@@AEAAXXZ @ 0x1800F4BBC
 * Callers:
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1800F3CE4 (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x1800F4904 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1800FC1A0 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CExplorerBrowser::_SaveTopView(CExplorerBrowser *this)
{
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( (*((_DWORD *)this + 149) & 0x10000000) == 0
    && SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 39), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    SaveTopView((struct IUnknown *)this + 6, (struct IShellItem *)ppv, *((const unsigned __int16 **)this + 59));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
