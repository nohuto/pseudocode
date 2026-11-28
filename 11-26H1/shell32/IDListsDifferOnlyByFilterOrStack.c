/*
 * XREFs of IDListsDifferOnlyByFilterOrStack @ 0x180028EE8
 * Callers:
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B7750 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x180028FF4 (-GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z.c)
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1801AB8D0 (-ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IDListsDifferOnlyByFilterOrStack(struct _ITEMIDLIST_ABSOLUTE *a1, struct _ITEMIDLIST_ABSOLUTE *a2)
{
  unsigned int v4; // esi
  int v5; // ebx
  ITEMIDLIST *v6; // rbx
  LPCITEMIDLIST pidl1; // [rsp+20h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+68h] [rbp+20h] BYREF

  v4 = 1;
  v5 = 0;
  while ( v4 )
  {
    if ( (*((_DWORD *)&unk_1805DC360 + 6 * v5 + 4) & 0xFFFFFFFC) != 0 )
      v4 = ((__int64 (__fastcall *)(struct _ITEMIDLIST_ABSOLUTE *, struct _ITEMIDLIST_ABSOLUTE *, _QWORD))*(&funcs_180028F38 + 3 * v5))(
             a1,
             a2,
             *((unsigned int *)&unk_1805DC360 + 6 * v5)) == 0;
    if ( (unsigned int)++v5 >= 9 )
    {
      if ( v4 )
      {
        pidl1 = 0LL;
        GetNonFilteredRoot(a1, 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl1);
        pidl2 = 0LL;
        GetNonFilteredRoot(a2, 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl2);
        v6 = (ITEMIDLIST *)pidl1;
        if ( pidl2 )
          a2 = (struct _ITEMIDLIST_ABSOLUTE *)pidl2;
        if ( pidl1 )
          a1 = (struct _ITEMIDLIST_ABSOLUTE *)pidl1;
        v4 = ILIsEqual((LPCITEMIDLIST)a1, (LPCITEMIDLIST)a2);
        ILFree((LPITEMIDLIST)pidl2);
        ILFree(v6);
      }
      return v4;
    }
  }
  return v4;
}
