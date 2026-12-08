/*
 * XREFs of SHCreateFilteredIDList
 * Callers:
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     AppendFolderFiltersToIDList
 *     SHSetPropertyFilter
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHFullIDListFromFolderAndRelativeItem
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
        {
          goto LABEL_9;
        }
      }
      v8 = SHFullIDListFromFolderAndRelativeItem(a5, 0LL, v5);
    }
    else
    {
      v8 = -2147024809;
    }
LABEL_9:
    ILFree(0LL);
    SafeRelease<IUpdatableItemSet>((IUnknown *)&a5);
  }
  return (unsigned int)v8;
}
