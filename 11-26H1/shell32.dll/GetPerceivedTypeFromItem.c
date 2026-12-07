/*
 * XREFs of ?GetPerceivedTypeFromItem@@YAJPEAUIShellItem@@PEAW4tagPERCEIVED@@@Z
 * Callers:
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 * Callees:
 *     ?GetPerceivedType@@YA?AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetParentAndChildIDListFromItem
 */

__int64 __fastcall GetPerceivedTypeFromItem(struct IShellItem *a1, enum tagPERCEIVED *a2)
{
  int ParentAndChildIDListFromItem; // ebx
  enum tagPERCEIVED PerceivedType; // eax
  ITEMIDLIST *v5; // rcx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF
  struct IShellFolder *v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = PERCEIVED_TYPE_UNKNOWN;
  v8 = 0LL;
  pidl = 0LL;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a1,
                                   (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                   &v8,
                                   &pidl);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    PerceivedType = (unsigned int)GetPerceivedType(v8, (const struct _ITEMID_CHILD *)pidl);
    v5 = pidl;
    *a2 = PerceivedType;
    ILFree(v5);
    ((void (__fastcall *)(struct IShellFolder *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
