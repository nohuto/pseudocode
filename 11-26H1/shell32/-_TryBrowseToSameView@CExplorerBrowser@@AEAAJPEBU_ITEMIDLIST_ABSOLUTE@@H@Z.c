/*
 * XREFs of ?_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18011D00C
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18011BCE4 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x180198280 (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::_TryBrowseToSameView(CExplorerBrowser *this, const ITEMIDLIST *a2, int a3)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  int v7; // edi
  ITEMIDLIST *v8; // rbx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF
  void *ppv; // [rsp+40h] [rbp-28h] BYREF

  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 37);
  v7 = -2147467259;
  if ( v5 )
  {
    v11 = 0LL;
    v7 = (**v5)(v5, &GUID_474144a1_db67_4e85_8356_b735e3444c3f, &v11);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *))(*(_QWORD *)v11 + 24LL))(v11, a2);
      if ( v7 >= 0 )
      {
        pidl = 0LL;
        v7 = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl);
        if ( v7 >= 0 )
        {
          v8 = (ITEMIDLIST *)pidl;
          ppv = 0LL;
          v7 = SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
          if ( v7 < 0 )
          {
            ILFree(v8);
          }
          else
          {
            CExplorerBrowser::_UpdateTravelLog(this, 0, a3);
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 37) + 56LL))(*((_QWORD *)this + 37), 3LL);
            ILFree(*((LPITEMIDLIST *)this + 39));
            *((_QWORD *)this + 39) = v8;
            SafeRelease<IUpdatableItemSet>((__int64 *)this + 41);
            *((_QWORD *)this + 41) = ppv;
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)v7;
}
