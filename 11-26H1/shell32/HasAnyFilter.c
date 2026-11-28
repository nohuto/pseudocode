/*
 * XREFs of HasAnyFilter @ 0x180533EC8
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180043A60 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall HasAnyFilter(const ITEMIDLIST *a1)
{
  BOOL v1; // ebx
  const ITEMIDLIST *v2; // rcx
  LPCITEMIDLIST ppidlLast; // [rsp+20h] [rbp-10h] BYREF
  int v5; // [rsp+48h] [rbp+18h] BYREF
  LPITEMIDLIST pidl; // [rsp+50h] [rbp+20h] BYREF
  void *ppv; // [rsp+58h] [rbp+28h] BYREF

  v1 = 0;
  pidl = 0LL;
  if ( (int)SHILClone(a1, (struct _ITEMIDLIST_RELATIVE **)&pidl) >= 0 )
  {
    while ( !(unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)pidl) )
    {
      ppv = 0LL;
      ppidlLast = 0LL;
      if ( SHBindToParent(v2, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv, &ppidlLast) < 0 )
        break;
      v5 = 0;
      v1 = (*(int (__fastcall **)(void *, LPCITEMIDLIST, int *))(*(_QWORD *)ppv + 168LL))(ppv, ppidlLast, &v5) >= 0
        && v5 == 2;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v1 )
        break;
      ILRemoveLastID(pidl);
    }
    ILFree(pidl);
  }
  return v1;
}
