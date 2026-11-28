/*
 * XREFs of ?_GetUIObjectOf@CFolderItemsMultiLevel@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805516DC
 * Callers:
 *     ?get_Verbs@CFolderItemsMultiLevel@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x180551990 (-get_Verbs@CFolderItemsMultiLevel@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x180551630 (-_EnsureItem@CFolderItemsMultiLevel@@MEAAJIPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z @ 0x180551950 (-get_Count@CFolderItemsMultiLevel@@UEAAJPEAJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::_GetUIObjectOf(HDPA *this, const struct _GUID *a2, void **a3)
{
  int v5; // edi
  signed int v6; // ebx
  unsigned __int64 v7; // rcx
  void *v8; // rcx
  _QWORD *v9; // r14
  signed int i; // edi
  HDPA v11; // rdx
  signed int j; // esi
  ITEMIDLIST *v13; // rcx
  LPCITEMIDLIST pidl; // [rsp+78h] [rbp+38h] BYREF
  HLOCAL hMem; // [rsp+80h] [rbp+40h] BYREF

  HIDWORD(pidl) = HIDWORD(a2);
  *a3 = 0LL;
  LODWORD(pidl) = 0;
  v5 = -2147467259;
  if ( (int)CFolderItemsMultiLevel::get_Count((CFolderItemsMultiLevel *)this, (int *)&pidl) >= 0 )
  {
    v6 = (int)pidl;
    if ( (_DWORD)pidl )
    {
      v7 = (int)pidl;
      hMem = 0LL;
      pidl = 0LL;
      v5 = ULongLongMult(v7, 8uLL, (unsigned __int64 *)&pidl);
      if ( v5 >= 0 )
      {
        v5 = CTLocalAllocPolicy::Alloc(v8, 64, (SIZE_T)pidl, &hMem);
        if ( v5 >= 0 )
        {
          v9 = hMem;
          for ( i = 0; i < v6; ++i )
          {
            pidl = 0LL;
            if ( (int)CFolderItemsMultiLevel::_EnsureItem(this, i, (struct _ITEMIDLIST_RELATIVE **)&pidl) >= 0 )
              v9[i] = ILCloneFirst(pidl);
          }
          v11 = this[11];
          if ( v11 )
            v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *, GUID *, _QWORD, void **))(**((_QWORD **)v11 + 13) + 80LL))(
                   *((_QWORD *)v11 + 13),
                   *((_QWORD *)v11 + 18),
                   (unsigned int)v6,
                   v9,
                   &GUID_000214e4_0000_0000_c000_000000000046,
                   0LL,
                   a3);
          else
            v5 = -2147418113;
          for ( j = 0; j < v6; ++j )
          {
            v13 = (ITEMIDLIST *)v9[j];
            if ( v13 )
              ILFree(v13);
          }
          LocalFree(v9);
        }
      }
    }
  }
  return (unsigned int)v5;
}
