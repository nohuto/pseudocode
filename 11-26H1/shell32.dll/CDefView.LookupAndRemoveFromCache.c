/*
 * XREFs of ?LookupAndRemoveFromCache@CDefView@@UEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?LookupAndRemoveFromCache@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z
 */

__int64 __fastcall CDefView::LookupAndRemoveFromCache(
        CDefView *this,
        struct IShellItem *a2,
        struct IFileOperation **a3)
{
  return CCopyItemCachedData::LookupAndRemoveFromCache((CDefView *)((char *)this + 504), a2, a3);
}
