/*
 * XREFs of ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803DFEF0
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803DEFD0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803DF99C (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     GetStringProperty @ 0x18010A6AC (GetStringProperty.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool __fastcall CControlPanelCategoryModuleInner::_ShouldAppletOpenInNewWindow(
        CControlPanelCategoryModuleInner *this,
        const ITEMIDLIST *a2)
{
  bool v2; // si
  int v3; // ebx
  LPCWSTR *v4; // rdi
  LPCITEMIDLIST ppidlLast[2]; // [rsp+30h] [rbp-248h] BYREF
  void *ppv; // [rsp+40h] [rbp-238h] BYREF
  WCHAR pszStr2[264]; // [rsp+50h] [rbp-228h] BYREF

  v2 = 0;
  if ( SHBindToParent(a2, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, ppidlLast) >= 0 )
  {
    if ( (int)GetStringProperty(
                (CControlPanelCategoryFolder *)ppv,
                (const struct _ITEMID_CHILD *)ppidlLast[0],
                &PKEY_ApplicationName,
                pszStr2,
                0x104u) >= 0 )
    {
      v3 = 0;
      ppidlLast[0] = (LPCITEMIDLIST)L"Microsoft.AdministrativeTools";
      v4 = (LPCWSTR *)ppidlLast;
      ppidlLast[1] = (LPCITEMIDLIST)L"Microsoft.Printers";
      do
      {
        if ( v2 )
          break;
        v2 = StrCmpICW(*v4, pszStr2) == 0;
        ++v3;
        ++v4;
      }
      while ( (unsigned __int64)v3 < 2 );
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v2;
}
