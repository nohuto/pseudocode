/*
 * XREFs of IDListsDifferOnlyByFilterOrStack
 * Callers:
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IDListsDifferOnlyByFilterOrStack(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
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
    {
      v4 = ((__int64 (__fastcall *)(const ITEMIDLIST *, const ITEMIDLIST *, _QWORD))*(&funcs_180028F38 + 3 * v5))(
             a1,
             a2,
             *((unsigned int *)&unk_1805DC360 + 6 * v5)) == 0;
    }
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
        {
          a2 = pidl2;
        }
        if ( pidl1 )
        {
          a1 = pidl1;
        }
        v4 = ILIsEqual(a1, a2);
        ILFree((LPITEMIDLIST)pidl2);
        ILFree(v6);
      }
      return v4;
    }
  }
  return v4;
}
