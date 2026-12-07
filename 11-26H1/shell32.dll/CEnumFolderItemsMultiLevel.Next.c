/*
 * XREFs of ?Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CEnumFolderItemsMultiLevel::Next(
        CEnumFolderItemsMultiLevel *this,
        int a2,
        struct tagVARIANT *a3,
        unsigned int *a4)
{
  int v6; // esi
  unsigned int v9; // edi
  HDPA *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rax
  int v13; // eax
  const ITEMIDLIST *v14; // rcx
  struct CFolder *v15; // r9
  const ITEMIDLIST *v16; // rdx
  int v17; // ebx
  const ITEMIDLIST *v18; // rcx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-58h] BYREF
  struct FolderItem *v20; // [rsp+28h] [rbp-50h] BYREF

  v6 = a2;
  if ( !a4 && a2 != 1 )
  {
    return 2147500035LL;
  }
  v9 = 0;
  if ( a2 )
  {
    do
    {
      v10 = (HDPA *)*((_QWORD *)this + 2);
      v11 = v6 + *((_DWORD *)this + 6) - 1;
      pidl = 0LL;
      if ( (unsigned int)CFolderItemsMultiLevel::_EnsureItem(v10, v11, (struct _ITEMIDLIST_RELATIVE **)&pidl) )
      {
        break;
      }
      v12 = *((_QWORD *)this + 2);
      v20 = 0LL;
      if ( *(_QWORD *)(v12 + 88) )
      {
        v13 = ILIsChild((const struct _ITEMIDLIST_RELATIVE *)pidl);
        v16 = v14;
        if ( v13 )
        {
          v17 = CFolderItem_Create(v15, v14, &v20);
        }
        else
        {
          v18 = (const ITEMIDLIST *)*((_QWORD *)v15 + 16);
          pidl = 0LL;
          v17 = SHILCombine(v18, v16, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
          if ( v17 >= 0 )
          {
            v17 = CFolderItem_CreateFromIDList(*(HWND *)(*(_QWORD *)(*((_QWORD *)this + 2) + 88LL) + 144LL), pidl, &v20);
            ILFree(pidl);
          }
        }
      }
      else
      {
        v17 = -2147418113;
      }
      ++*((_DWORD *)this + 6);
      if ( v17 < 0 )
      {
        return (unsigned int)v17;
      }
      ++v9;
      a3->llVal = (LONGLONG)v20;
      a3->vt = 9;
      ++a3;
      --v6;
    }
    while ( v6 );
  }
  if ( a4 )
  {
    *a4 = v9;
  }
  return v9 == 0;
}
