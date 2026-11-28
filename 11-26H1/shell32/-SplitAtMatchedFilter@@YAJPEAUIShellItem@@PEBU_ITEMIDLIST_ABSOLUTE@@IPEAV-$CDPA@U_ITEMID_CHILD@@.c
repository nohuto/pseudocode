/*
 * XREFs of ?SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU2@@Z @ 0x180533834
 * Callers:
 *     ModifyOrRemoveFilterByIndex @ 0x180533FB4 (ModifyOrRemoveFilterByIndex.c)
 *     ModifyOrRemoveItemFilterByIndex @ 0x180534078 (ModifyOrRemoveItemFilterByIndex.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180060360 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPEAU_ITEMID_CHILD@@PEAH@Z @ 0x1802F026C (-InsertPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPE.c)
 */

__int64 __fastcall SplitAtMatchedFilter(
        IUnknown *a1,
        const ITEMIDLIST *a2,
        unsigned int a3,
        HDPA *a4,
        LPCITEMIDLIST pidl)
{
  ITEMIDLIST *v5; // r14
  int v8; // eax
  signed int inserted; // ebx
  unsigned int v10; // edi
  const ITEMIDLIST *ID; // rax
  __int64 v12; // rdx
  ITEMIDLIST *v13; // rsi
  ITEMIDLIST *v14; // rcx
  LPITEMIDLIST v16; // [rsp+60h] [rbp+8h] BYREF

  v5 = (ITEMIDLIST *)pidl;
  pidl = 0LL;
  *(_QWORD *)&v5->mkid.cb = 0LL;
  if ( a1 )
    v8 = SHGetIDListFromObject(a1, (LPITEMIDLIST *)&pidl);
  else
    v8 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  inserted = v8;
  if ( v8 >= 0 )
  {
    v10 = 0;
    while ( v10 <= a3 )
    {
      v16 = 0LL;
      ID = ILFindLastID(pidl);
      inserted = SHILCloneFirst(ID, (struct _ITEMID_CHILD **)&v16);
      if ( inserted >= 0 )
      {
        v13 = v16;
        inserted = CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::InsertPtr(a4, v12, v16);
        if ( inserted >= 0 )
        {
          v13 = 0LL;
          inserted = !ILRemoveLastID((LPITEMIDLIST)pidl) ? 0x80004005 : 0;
        }
        ILFree(v13);
      }
      ++v10;
      if ( inserted < 0 )
      {
        v14 = (ITEMIDLIST *)pidl;
        goto LABEL_14;
      }
    }
    v14 = 0LL;
    *(_QWORD *)&v5->mkid.cb = pidl;
    pidl = 0LL;
LABEL_14:
    ILFree(v14);
  }
  return (unsigned int)inserted;
}
