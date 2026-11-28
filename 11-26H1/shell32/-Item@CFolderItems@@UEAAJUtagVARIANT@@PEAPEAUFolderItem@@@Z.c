/*
 * XREFs of ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x180553DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x180060778 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180061800 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18054F4C0 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z @ 0x180553400 (-get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z.c)
 *     ?_SecurityCheck@CFolderItems@@IEAAJXZ @ 0x180554530 (-_SecurityCheck@CFolderItems@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderItems::Item(struct CFolder **this, struct tagVARIANT *a2, struct FolderItem **a3)
{
  int ParentFolder; // ebx
  __int16 v7; // r8
  __int16 *v8; // r9
  CFolder *v9; // rcx
  const struct _ITEMID_CHILD *v10; // rax
  struct CFolder *v11; // rcx
  const struct _ITEMID_CHILD *ID; // rax
  LPCITEMIDLIST *v13; // rcx
  const ITEMIDLIST *v14; // rax
  ITEMIDLIST *v15; // r14
  unsigned int v16; // edx
  struct CFolder *v17; // rcx
  LONGLONG llVal; // [rsp+48h] [rbp-28h]
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-18h] BYREF

  llVal = a2->llVal;
  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  ParentFolder = CFolderItems::_SecurityCheck((CFolderItems *)this);
  if ( ParentFolder < 0 )
    return (unsigned int)ParentFolder;
  if ( v7 == 16396 && v8 )
  {
    v7 = *v8;
    llVal = *((_QWORD *)v8 + 1);
  }
  switch ( v7 )
  {
    case 2:
      v16 = (__int16)llVal;
LABEL_26:
      pidl = 0LL;
      if ( (unsigned int)CFolderItems::_EnsureItem(this, v16, (struct _ITEMID_CHILD **)&pidl) )
        goto LABEL_30;
      v17 = this[10];
      if ( !v17 )
        goto LABEL_30;
      ParentFolder = CFolderItem_Create(v17, (const struct _ITEMID_CHILD *)pidl, a3);
      break;
    case 3:
      v16 = llVal;
      goto LABEL_26;
    case 8:
      v11 = this[10];
      if ( !v11 )
      {
LABEL_30:
        *a3 = 0LL;
        return 1;
      }
      pidl = 0LL;
      ParentFolder = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)v11 + 13) + 24LL))(
                       *((_QWORD *)v11 + 13),
                       0LL,
                       0LL);
      if ( ParentFolder >= 0 )
      {
        ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
        v13 = (LPCITEMIDLIST *)this[10];
        if ( ID == (const struct _ITEMID_CHILD *)pidl )
        {
          ParentFolder = CFolderItem_Create((struct CFolder *)v13, ID, a3);
        }
        else
        {
          v14 = ILCombine(v13[16], pidl);
          v15 = (ITEMIDLIST *)v14;
          if ( v14 )
          {
            CFolderItem_CreateFromIDList(*((HWND *)this[10] + 18), v14, a3);
            ILFree(v15);
          }
          else
          {
            ParentFolder = -2147024882;
          }
        }
        ILFree((LPITEMIDLIST)pidl);
      }
      break;
    case 10:
      v9 = this[10];
      if ( !v9 )
        goto LABEL_30;
      pidl = 0LL;
      ParentFolder = CFolder::get_ParentFolder(v9, (struct Folder **)&pidl);
      if ( ParentFolder >= 0 )
      {
        if ( pidl )
        {
          v10 = (const struct _ITEMID_CHILD *)ILFindLastID(*((LPCITEMIDLIST *)this[10] + 16));
          ParentFolder = CFolderItem_Create((struct CFolder *)pidl, v10, a3);
          (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
        }
      }
      break;
    default:
      return 2147500033LL;
  }
  if ( ParentFolder )
    goto LABEL_30;
  return (unsigned int)ParentFolder;
}
