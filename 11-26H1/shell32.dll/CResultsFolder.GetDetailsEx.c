/*
 * XREFs of ?GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall CResultsFolder::GetDetailsEx(
        CResultsFolder *this,
        const ITEMIDLIST *a2,
        struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  CResultsFolder *v7; // r8
  const struct _HIDDENITEMID *v8; // rax
  int ItemFolderInterface; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-258h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-248h] BYREF

  v7 = this;
  if ( a3->pid == 3 && IsEqualGUID(a3, &PKEY_Search_Rank) )
  {
    v8 = ILFindHiddenIDOn(a2, -1091633139);
    if ( v8 )
    {
      LODWORD(v8) = *((_DWORD *)v8 + 4);
    }
    a4->vt = 19;
    ItemFolderInterface = 0;
    a4->lVal = (int)v8;
  }
  else
  {
    punk = 0LL;
    ItemFolderInterface = CResultsFolder::QueryItemFolderInterface(
                            (CResultsFolder *)((char *)v7 + 32),
                            a2,
                            &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                            (void **)&punk);
    if ( ItemFolderInterface >= 0 )
    {
      ItemFolderInterface = ((__int64 (__fastcall *)(IUnknown *, const ITEMIDLIST *, struct _tagpropertykey *, struct tagVARIANT *))punk->lpVtbl[5].Release)(
                              punk,
                              a2,
                              a3,
                              a4);
      if ( ItemFolderInterface < 0 && a3->pid == 8 && IsEqualGUID(a3, &PKEY_ItemPathDisplayNarrow) )
      {
        ppidl = 0LL;
        ItemFolderInterface = SHGetIDListFromObject(punk, &ppidl);
        if ( ItemFolderInterface >= 0 )
        {
          ItemFolderInterface = SHGetNameAndFlagsW(ppidl, 0, v13, 0x104u, 0LL);
          if ( ItemFolderInterface >= 0 )
          {
            ItemFolderInterface = InitVariantFromString(v13, a4);
          }
          ILFree(ppidl);
        }
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
  }
  return (unsigned int)ItemFolderInterface;
}
