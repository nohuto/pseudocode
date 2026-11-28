/*
 * XREFs of ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x1805510B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x180060778 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180099D54 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILCompareRelIDs @ 0x1801DB160 (ILCompareRelIDs.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18054F4C0 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180551630 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ @ 0x1805516B8 (-_GetHDPACount@CFolderItemsMultiLevel@@IEAAIXZ.c)
 *     ?_SecurityCheck@CFolderItemsMultiLevel@@IEAAJXZ @ 0x1805518F4 (-_SecurityCheck@CFolderItemsMultiLevel@@IEAAJXZ.c)
 *     ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z @ 0x180553400 (-get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::Item(CFolder **this, struct tagVARIANT *a2, struct FolderItem **a3)
{
  int ParentFolder; // ebx
  _QWORD *v6; // r8
  __int16 *v7; // r9
  __int16 v8; // r10
  CFolder *v10; // rcx
  const struct _ITEMID_CHILD *ID; // rax
  CFolder *v12; // rcx
  signed int HDPACount; // r15d
  signed int i; // esi
  CFolder *v15; // rcx
  ITEMIDLIST *v16; // rcx
  unsigned int v17; // edx
  CFolder *v18; // rcx
  LONGLONG llVal; // [rsp+48h] [rbp-28h]
  LPITEMIDLIST pidl; // [rsp+58h] [rbp-18h] BYREF
  struct _ITEMIDLIST_RELATIVE *v21; // [rsp+60h] [rbp-10h] BYREF

  llVal = a2->llVal;
  ParentFolder = CFolderItemsMultiLevel::_SecurityCheck((CFolderItemsMultiLevel *)this);
  if ( ParentFolder < 0 )
    return (unsigned int)ParentFolder;
  v21 = 0LL;
  *v6 = 0LL;
  if ( v8 == 16396 && v7 )
  {
    v8 = *v7;
    llVal = *((_QWORD *)v7 + 1);
  }
  switch ( v8 )
  {
    case 2:
      v17 = (__int16)llVal;
      break;
    case 3:
      v17 = llVal;
      break;
    case 8:
      v12 = this[11];
      if ( !v12 )
      {
LABEL_32:
        *a3 = 0LL;
        return 1;
      }
      ParentFolder = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)v12 + 13) + 24LL))(
                       *((_QWORD *)v12 + 13),
                       0LL,
                       0LL);
      if ( ParentFolder >= 0 )
      {
        HDPACount = CFolderItemsMultiLevel::_GetHDPACount((CFolderItemsMultiLevel *)this);
        for ( i = 0; i < HDPACount; ++i )
        {
          pidl = 0LL;
          if ( CFolderItemsMultiLevel::_EnsureItem(
                 (CFolderItemsMultiLevel *)this,
                 i,
                 (struct _ITEMIDLIST_RELATIVE **)&pidl) >= 0
            && !(unsigned int)ILCompareRelIDs(
                                *((__int64 **)this[11] + 13),
                                (unsigned __int16 *)v21,
                                &pidl->mkid.cb,
                                0LL) )
          {
            v15 = this[11];
            pidl = 0LL;
            ParentFolder = SHILCombine(
                             *((const ITEMIDLIST **)v15 + 16),
                             (const ITEMIDLIST *)v21,
                             (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
            if ( ParentFolder >= 0 )
            {
              ParentFolder = CFolderItem_CreateFromIDList(*((HWND *)this[11] + 18), pidl, a3);
              ILFree(pidl);
            }
            break;
          }
        }
        v16 = (ITEMIDLIST *)v21;
        goto LABEL_30;
      }
      goto LABEL_31;
    case 10:
      v10 = this[11];
      if ( !v10 )
        goto LABEL_32;
      pidl = 0LL;
      ParentFolder = CFolder::get_ParentFolder(v10, (struct Folder **)&pidl);
      if ( ParentFolder >= 0 )
      {
        if ( pidl )
        {
          ID = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this[11] + 16));
          ParentFolder = CFolderItem_Create((struct CFolder *)pidl, ID, a3);
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
        }
      }
      goto LABEL_31;
    default:
      return 2147500033LL;
  }
  if ( !this[11] || CFolderItemsMultiLevel::_EnsureItem((CFolderItemsMultiLevel *)this, v17, &v21) )
    goto LABEL_32;
  v18 = this[11];
  pidl = 0LL;
  ParentFolder = SHILCombine(
                   *((const ITEMIDLIST **)v18 + 16),
                   (const ITEMIDLIST *)v21,
                   (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( ParentFolder >= 0 )
  {
    CFolderItem_CreateFromIDList(*((HWND *)this[11] + 18), pidl, a3);
    v16 = pidl;
LABEL_30:
    ILFree(v16);
  }
LABEL_31:
  if ( ParentFolder )
    goto LABEL_32;
  return (unsigned int)ParentFolder;
}
