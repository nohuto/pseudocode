/*
 * XREFs of ILCompareRelIDs @ 0x1801DB160
 * Callers:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x180080CD8 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180194F80 (-CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18044C9E0 (-CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18046FD00 (-CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18053E910 (-CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x1805510B0 (-Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ILCompareRelIDs(__int64 *a1, unsigned __int16 *a2, unsigned __int16 *a3, __int64 a4)
{
  const struct _ITEMIDLIST_RELATIVE *v5; // r14
  const struct _ITEMIDLIST_RELATIVE *v7; // rsi
  int v8; // ebx
  const ITEMIDLIST *v9; // rdx
  LPITEMIDLIST v10; // rax
  ITEMIDLIST *v11; // rdi
  __int64 v12; // rcx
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
      v12 = *a1;
      v14 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64 *, LPITEMIDLIST, _QWORD, GUID *, __int64 *))(v12 + 40))(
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
          a4 = 0LL;
        else
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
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
