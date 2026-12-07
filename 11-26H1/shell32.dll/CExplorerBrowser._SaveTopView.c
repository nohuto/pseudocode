/*
 * XREFs of ?_SaveTopView@CExplorerBrowser@@AEAAXXZ
 * Callers:
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z
 * Callees:
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CExplorerBrowser::_SaveTopView(CExplorerBrowser *this)
{
  const ITEMIDLIST *v2; // rcx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( (*((_DWORD *)this + 149) & 0x10000000) == 0 )
  {
    v2 = (const ITEMIDLIST *)*((_QWORD *)this + 39);
    ppv = 0LL;
    if ( SHCreateItemFromIDList(v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      SaveTopView(
        (struct IUnknown *)(((unsigned __int64)this + 48) & -(__int64)(this != 0LL)),
        (IUnknown *)ppv,
        *((const unsigned __int16 **)this + 59));
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
}
