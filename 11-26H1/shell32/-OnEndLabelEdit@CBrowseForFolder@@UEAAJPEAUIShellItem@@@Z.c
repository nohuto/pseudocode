/*
 * XREFs of ?OnEndLabelEdit@CBrowseForFolder@@UEAAJPEAUIShellItem@@@Z @ 0x1803296D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBrowseForFolder::OnEndLabelEdit(CBrowseForFolder *this, struct IShellItem *a2)
{
  *((_DWORD *)this + 11) = 0;
  return 0LL;
}
