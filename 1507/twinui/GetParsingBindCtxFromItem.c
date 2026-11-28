/*
 * XREFs of GetParsingBindCtxFromItem @ 0x18051B448
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18041CC04 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     GetUnaliasedItem @ 0x1805185F8 (GetUnaliasedItem.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x180517968 (GetParentAndChildIDListFromItem.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18051B234 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall GetParsingBindCtxFromItem(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        struct IBindCtx **a3)
{
  int v4; // edi
  int ParentAndChildIDListFromItem; // esi
  struct IShellFolder2 *v7; // [rsp+40h] [rbp+18h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp+20h] BYREF

  *a3 = 0LL;
  v4 = a2;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(a1, a2, &v7, &pidl);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = GetParsingBindCtx(v7, (const struct _ITEMID_CHILD *)pidl, v4, a3);
    ((void (__fastcall *)(struct IShellFolder2 *))v7->lpVtbl->Release)(v7);
    ILFree(pidl);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
