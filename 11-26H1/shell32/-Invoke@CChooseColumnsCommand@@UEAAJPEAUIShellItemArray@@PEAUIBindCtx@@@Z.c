/*
 * XREFs of ?Invoke@CChooseColumnsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180479CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180067750 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     DoCustomizeColumns @ 0x18048469C (DoCustomizeColumns.c)
 */

__int64 __fastcall CChooseColumnsCommand::Invoke(
        CChooseColumnsCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  IUnknown *v3; // rbx
  HWND phwnd; // [rsp+20h] [rbp-18h] BYREF

  v3 = (IUnknown *)*((_QWORD *)this - 1);
  phwnd = 0LL;
  GetWindowFromSite(v3, &phwnd);
  return DoCustomizeColumns(phwnd, v3);
}
