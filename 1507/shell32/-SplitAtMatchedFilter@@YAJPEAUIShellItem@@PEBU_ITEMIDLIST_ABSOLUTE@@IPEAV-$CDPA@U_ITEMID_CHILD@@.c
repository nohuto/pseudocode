/*
 * XREFs of ?SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU2@@Z @ 0x1804F7DBC
 * Callers:
 *     ModifyOrRemoveFilterByIndex @ 0x1804F8A68 (ModifyOrRemoveFilterByIndex.c)
 *     ModifyOrRemoveItemFilterByIndex @ 0x1804F8B44 (ModifyOrRemoveItemFilterByIndex.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILRemoveLastID @ 0x1800C8AB0 (ILRemoveLastID.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPEAU_ITEMID_CHILD@@PEAH@Z @ 0x1804F7AA4 (-InsertPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPE.c)
 */

__int64 __fastcall SplitAtMatchedFilter(
        IUnknown *a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        unsigned int a3,
        HDPA *a4,
        LPITEMIDLIST ppidl)
{
  LPITEMIDLIST v5; // r14
  LPITEMIDLIST v6; // rbx
  HRESULT v9; // eax
  signed int inserted; // edi
  unsigned int v11; // esi
  const ITEMIDLIST *ID; // rax
  __int64 v13; // rdx
  void *v14; // rbp
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF

  v5 = ppidl;
  v6 = 0LL;
  *(_QWORD *)&ppidl->mkid.cb = 0LL;
  if ( a1 )
    v9 = SHGetIDListFromObject(a1, &ppidl);
  else
    v9 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&ppidl);
  inserted = v9;
  if ( v9 >= 0 )
  {
    v11 = 0;
    do
    {
      if ( v11 > a3 )
        break;
      ID = ILFindLastID(ppidl);
      inserted = SHILCloneFirst(ID, (LPITEMIDLIST *)&pv);
      if ( inserted >= 0 )
      {
        v14 = pv;
        inserted = CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::InsertPtr(a4, v13, pv);
        if ( inserted >= 0 )
        {
          v14 = 0LL;
          pv = 0LL;
          inserted = !ILRemoveLastID(ppidl) ? 0x80004005 : 0;
        }
        CoTaskMemFree(v14);
      }
      ++v11;
    }
    while ( inserted >= 0 );
    if ( inserted < 0 )
    {
      v6 = ppidl;
    }
    else
    {
      *(_QWORD *)&v5->mkid.cb = ppidl;
      ppidl = 0LL;
    }
    CoTaskMemFree(v6);
  }
  return (unsigned int)inserted;
}
