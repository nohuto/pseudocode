/*
 * XREFs of SHCreateFilteredIDList @ 0x180534320
 * Callers:
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180345FB8 (-_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     SHSetPropertyFilter @ 0x180534468 (SHSetPropertyFilter.c)
 *     AppendFolderFiltersToIDList @ 0x180534710 (AppendFolderFiltersToIDList.c)
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x180034A24 (SHFullIDListFromFolderAndRelativeItem.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHCreateFilteredIDList(IShellFolder *psf, __int64 a2, __int64 a3, int a4, IUnknown *a5)
{
  LPITEMIDLIST *v5; // r15
  int v8; // ebx
  int v9; // edi

  v5 = (LPITEMIDLIST *)a5;
  a5 = 0LL;
  *v5 = 0LL;
  v8 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, IUnknown **))psf->lpVtbl->QueryInterface)(
         psf,
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &a5);
  if ( v8 >= 0 )
  {
    if ( a4 )
    {
      v9 = 0;
      while ( v9 < a4 )
      {
        ILFree(0LL);
        v8 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))a5->lpVtbl[6].Release)(
               a5,
               *(_QWORD *)(a3 + 8LL * v9++),
               2LL);
        if ( v8 < 0 )
          goto LABEL_9;
      }
      v8 = SHFullIDListFromFolderAndRelativeItem(a5, 0LL, v5);
    }
    else
    {
      v8 = -2147024809;
    }
LABEL_9:
    ILFree(0LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)&a5);
  }
  return (unsigned int)v8;
}
