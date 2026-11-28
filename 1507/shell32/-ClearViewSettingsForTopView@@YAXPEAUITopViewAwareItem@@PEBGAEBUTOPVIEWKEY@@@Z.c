/*
 * XREFs of ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x180505E48
 * Callers:
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1800FC1A0 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x180505FA8 (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x1800F6D7C (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall ClearViewSettingsForTopView(
        struct ITopViewAwareItem *a1,
        const unsigned __int16 *a2,
        const struct TOPVIEWKEY *a3)
{
  __int64 v4; // r8
  const CHAR *v5; // rcx
  int v6; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  char v9[528]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v10[264]; // [rsp+260h] [rbp+160h] BYREF

  if ( (*(int (__fastcall **)(struct ITopViewAwareItem *, const struct TOPVIEWKEY *, IUnknown **))(*(_QWORD *)a1 + 40LL))(
         a1,
         a3,
         &punk) >= 0 )
  {
    if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
    {
      if ( (int)GetTopViewSubKey(ppidl, v9, v4, &v6) >= 0 && (int)StringCchPrintfW(v10, 260LL, L"%s\\%s", a2, v9) >= 0 )
      {
        v5 = (const CHAR *)ppidl;
        if ( v6 )
          v5 = 0LL;
        SHClearViewStatePropertyBag(v5);
      }
      CoTaskMemFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
}
