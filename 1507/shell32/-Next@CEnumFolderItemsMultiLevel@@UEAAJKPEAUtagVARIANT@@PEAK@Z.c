/*
 * XREFs of ?Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x18052BFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800B7874 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800C88EC (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x180529DC0 (-CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x180529E64 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18052C210 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CEnumFolderItemsMultiLevel::Next(
        CEnumFolderItemsMultiLevel *this,
        int a2,
        struct tagVARIANT *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebp
  int v7; // esi
  const struct _ITEMID_CHILD *v10; // rcx
  const ITEMIDLIST **v11; // r9
  int v12; // ebx
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  struct _ITEMIDLIST_RELATIVE *v14; // [rsp+28h] [rbp-50h] BYREF
  struct FolderItem *v15; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0;
  v7 = a2;
  if ( !a4 && a2 != 1 )
    return 2147500035LL;
  if ( a2 )
  {
    while ( !CFolderItemsMultiLevel::_EnsureItem(
               *((CFolderItemsMultiLevel **)this + 2),
               v7 + *((_DWORD *)this + 6) - 1,
               &v14) )
    {
      v15 = 0LL;
      if ( *(_QWORD *)(*((_QWORD *)this + 2) + 88LL) )
      {
        if ( (unsigned int)ILIsChild(v14) )
        {
          v12 = CFolderItem_Create((struct CFolder *)v11, v10, &v15);
        }
        else
        {
          v12 = SHILCombine(v11[16], (const ITEMIDLIST *)v10, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
          if ( v12 >= 0 )
          {
            v12 = CFolderItem_CreateFromIDList(
                    *(HWND *)(*(_QWORD *)(*((_QWORD *)this + 2) + 88LL) + 144LL),
                    (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                    &v15);
            CoTaskMemFree(pv);
          }
        }
      }
      else
      {
        v12 = -2147418113;
      }
      ++*((_DWORD *)this + 6);
      if ( v12 < 0 )
        return (unsigned int)v12;
      ++v4;
      a3->llVal = (LONGLONG)v15;
      a3->vt = 9;
      ++a3;
      if ( !--v7 )
        break;
    }
  }
  if ( a4 )
    *a4 = v4;
  return v4 == 0;
}
