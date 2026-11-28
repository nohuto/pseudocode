/*
 * XREFs of ?SetIDList@CListViewHost@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18048DA50
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set @ 0x180072F48 (Pidl_Set.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ @ 0x1804905DC (-_UpdateFilterColumnUI@CListViewHost@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::SetIDList(CListViewHost *this, const ITEMIDLIST *a2)
{
  const ITEMIDLIST **v2; // r14
  HRESULT v4; // ebx
  const ITEMIDLIST *v5; // rdx
  IUnknown *v7; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+50h] [rbp-10h] BYREF

  v2 = (const ITEMIDLIST **)((char *)this + 776);
  if ( Pidl_Set((volatile __int64 *)this + 97, a2) )
  {
    v4 = 0;
    if ( !*((_QWORD *)this + 93) )
      goto LABEL_11;
    v5 = *v2;
    ppv = 0LL;
    ppidlLast = 0LL;
    v4 = SHBindToFolderIDListParentEx(0LL, v5, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      v4 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 40LL))(
             ppv,
             ppidlLast,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v9);
      if ( v4 >= 0 )
      {
        v7 = 0LL;
        v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, IUnknown **))v9)(
               v9,
               &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
               &v7);
        if ( v4 >= 0 )
        {
          punk = 0LL;
          v4 = ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))v7->lpVtbl->QueryInterface)(
                 v7,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &punk);
          if ( v4 >= 0 )
          {
            IUnknown_Set((IUnknown **)this + 92, punk);
            IUnknown_Set((IUnknown **)this + 93, v7);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v4 >= 0 )
LABEL_11:
        CListViewHost::_UpdateFilterColumnUI((CListViewHost *)((char *)this - 104));
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
