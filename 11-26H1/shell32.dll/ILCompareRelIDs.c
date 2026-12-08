/*
 * XREFs of ILCompareRelIDs
 * Callers:
 *     ?CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ILCompareRelIDs(struct IShellFolder2 *a1, unsigned __int16 *a2, unsigned __int16 *a3, __int64 a4)
{
  const struct _ITEMIDLIST_RELATIVE *v5; // r14
  const struct _ITEMIDLIST_RELATIVE *v7; // rsi
  int v8; // ebx
  const ITEMIDLIST *v9; // rdx
  LPITEMIDLIST v10; // rax
  ITEMIDLIST *v11; // rdi
  struct IShellFolder2Vtbl *lpVtbl; // rcx
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v5 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + *a2);
  v7 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a3 + *a3);
  if ( (unsigned int)ILIsEmpty(v5) )
  {
    return (unsigned __int16)-((unsigned int)ILIsEmpty(v7) == 0);
  }
  else if ( (unsigned int)ILIsEmpty(v7) )
  {
    return 1;
  }
  else
  {
    v10 = ILCloneFirst(v9);
    v11 = v10;
    if ( v10 )
    {
      lpVtbl = a1->lpVtbl;
      v14 = 0LL;
      v8 = ((__int64 (__fastcall *)(struct IShellFolder2 *, LPITEMIDLIST, _QWORD, GUID *, __int64 *))lpVtbl->BindToObject)(
             a1,
             v10,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v14);
      if ( v8 >= 0 )
      {
        v15 = 0LL;
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
               v14,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               &v15) < 0 )
        {
          a4 = 0LL;
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v14 + 56LL))(
               v14,
               a4 & 0xFFFFFFFFFFFF0000uLL,
               v5,
               v7);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      ILFree(v11);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v8;
}
