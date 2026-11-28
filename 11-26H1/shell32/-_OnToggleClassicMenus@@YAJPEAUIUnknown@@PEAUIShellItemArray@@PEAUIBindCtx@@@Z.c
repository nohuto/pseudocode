/*
 * XREFs of ?_OnToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030A160
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetClassicMenusState@@YAJPEAUIUnknown@@PEAH@Z @ 0x180307628 (-_GetClassicMenusState@@YAJPEAUIUnknown@@PEAH@Z.c)
 */

__int64 __fastcall _OnToggleClassicMenus(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int v5; // [rsp+40h] [rbp-18h] BYREF
  BOOL pvData; // [rsp+44h] [rbp-14h] BYREF

  v5 = 0;
  _GetClassicMenusState(a1, &v5);
  pvData = v5 == 0;
  if ( SHSetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"AlwaysShowMenus",
         4u,
         &pvData,
         4u) )
  {
    return 2147500037LL;
  }
  else
  {
    return IUnknown_QueryServiceExec(a1, &IID_IExplorerToolbar, &unk_1806644A0, 15LL, 1, 0LL, 0LL);
  }
}
