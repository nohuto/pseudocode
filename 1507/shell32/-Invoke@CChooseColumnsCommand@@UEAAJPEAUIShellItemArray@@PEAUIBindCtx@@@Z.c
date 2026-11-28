/*
 * XREFs of ?Invoke@CChooseColumnsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AC0E0
 * Callers:
 *     <none>
 * Callees:
 *     GetWindowFromSite @ 0x1800EC5D0 (GetWindowFromSite.c)
 *     DoCustomizeColumns @ 0x18042B1FC (DoCustomizeColumns.c)
 */

__int64 __fastcall CChooseColumnsCommand::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HWND phwnd; // [rsp+30h] [rbp+8h] BYREF

  GetWindowFromSite(*(this - 1), &phwnd);
  return DoCustomizeColumns(phwnd, *(this - 1));
}
