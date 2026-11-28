/*
 * XREFs of ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x18022BBA0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     IUnknown_QueryShellBrowser @ 0x18009458C (IUnknown_QueryShellBrowser.c)
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18022C88C (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x1804FDE08 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CTryHarderItemPinnedLibrary::OnInvoke(IUnknown **this, struct IUnknown *a2)
{
  HRESULT v4; // esi
  int v5; // eax
  CTryHarderItem *v6; // rcx
  void *v7; // r15
  __int64 v8; // rbx
  __int64 BrowserFlags; // rdi
  LPVOID pv; // [rsp+20h] [rbp-79h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-71h] BYREF
  __int64 *v13; // [rsp+30h] [rbp-69h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-61h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-59h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-49h] BYREF

  v4 = IUnknown_QueryShellBrowser(this[2], &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 32LL))(
           ppvOut,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &punk);
    if ( v4 >= 0 )
    {
      v4 = SHGetIDListFromObject(punk, &ppidl);
      if ( v4 >= 0 )
      {
        v4 = CTryHarderItemPinnedLibrary::_BuildAutoList(
               (CTryHarderItemPinnedLibrary *)this,
               (struct _ITEMIDLIST_ABSOLUTE *)ppidl,
               (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( v4 >= 0 )
        {
          v5 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 **))ppvOut)(
                 ppvOut,
                 &GUID_000214e2_0000_0000_c000_000000000046,
                 &v13);
          v7 = pv;
          v4 = v5;
          if ( v5 >= 0 )
          {
            v8 = *v13;
            BrowserFlags = CTryHarderItem::GetBrowserFlags(v6, a2);
            v4 = (*(__int64 (__fastcall **)(__int64 *, void *, __int64))(v8 + 88))(v13, v7, BrowserFlags);
            if ( v4 < 0 )
            {
              memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
              pExecInfo.cbSize = 112;
              pExecInfo.nShow = 1;
              pExecInfo.fMask = 12;
              pExecInfo.lpIDList = v7;
              v4 = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
            }
            (*(void (__fastcall **)(__int64 *))(*v13 + 16))(v13);
          }
          CoTaskMemFree(v7);
        }
        CoTaskMemFree(ppidl);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *((_DWORD *)this + 6) = 7;
  return (unsigned int)v4;
}
