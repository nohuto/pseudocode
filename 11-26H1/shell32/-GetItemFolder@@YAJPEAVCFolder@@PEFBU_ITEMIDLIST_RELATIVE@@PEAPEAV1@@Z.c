/*
 * XREFs of ?GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z @ 0x1800609D0
 * Callers:
 *     ?Init@CFolderItem@@QEAAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1800608E8 (-Init@CFolderItem@@QEAAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z @ 0x180551C10 (-CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z.c)
 */

__int64 __fastcall GetItemFolder(struct CFolder *a1, const ITEMIDLIST *a2, struct CFolder **a3)
{
  int v6; // ebx
  const struct _ITEMIDLIST_RELATIVE *v7; // rax
  ITEMIDLIST *v8; // rdi
  LPITEMIDLIST pidl; // [rsp+38h] [rbp+10h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( ILFindLastID(a2) == a2 )
  {
    v6 = 0;
    *a3 = a1;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 24);
  }
  else
  {
    pidl = 0LL;
    v6 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( v6 < 0 )
      goto LABEL_8;
    pidl1 = 0LL;
    ILRemoveLastID(pidl);
    v6 = SHILClone(*((const ITEMIDLIST **)a1 + 16), (struct _ITEMIDLIST_RELATIVE **)&pidl1);
    if ( v6 >= 0 )
    {
      v7 = (const struct _ITEMIDLIST_RELATIVE *)ILCombine(pidl1, pidl);
      v8 = (ITEMIDLIST *)v7;
      if ( v7 )
      {
        v6 = CFolder_Create2(0LL, v7, 0LL, a3);
        ILFree(v8);
      }
      ILFree((LPITEMIDLIST)pidl1);
    }
    ILFree(pidl);
    if ( v6 < 0 )
LABEL_8:
      *a3 = 0LL;
  }
  return (unsigned int)v6;
}
