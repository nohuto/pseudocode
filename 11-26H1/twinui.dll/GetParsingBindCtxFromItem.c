/*
 * XREFs of ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetParentAndChildIDListFromItem
 */

__int64 __fastcall GetParsingBindCtxFromItem(struct IShellItem *a1, __int64 a2, struct IBindCtx **a3)
{
  int v4; // esi
  int ParentAndChildIDListFromItem; // ebx
  struct IShellFolder2 *v7; // [rsp+40h] [rbp+18h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp+20h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  pidl = 0LL;
  v4 = a2;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(a1, a2, &v7, &pidl);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = GetParsingBindCtx((IShellFolder *)v7, pidl, v4, a3);
    ((void (__fastcall *)(struct IShellFolder2 *))v7->lpVtbl->Release)(v7);
    ILFree(pidl);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
