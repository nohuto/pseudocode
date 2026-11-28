/*
 * XREFs of ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805724B0
 * Callers:
 *     ?InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180558E30 (-InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetShellFolder@CMenuSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18056A800 (-SetShellFolder@CMenuSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x18032720C (-_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x1805754C8 (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFToolbar::SetShellFolder(CSFToolbar *this, IUnknown *punk, LPCITEMIDLIST pidl)
{
  HRESULT v4; // eax
  const struct _GUID *v5; // r8
  HRESULT v6; // edi
  __int64 *v7; // rcx
  __int64 v8; // r12
  ITEMIDLIST *v9; // r15
  __int64 v10; // rax
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punka; // [rsp+40h] [rbp-10h] BYREF

  ppv = 0LL;
  if ( punk )
    v4 = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  else
    v4 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v6 = v4;
  if ( v4 < 0 )
    return (unsigned int)v6;
  punka = 0LL;
  if ( (int)_ConvertToNavigationItem((IUnknown *)ppv, 1u, v5, (void **)&punka) >= 0 )
  {
    IUnknown_Set((IUnknown **)&ppv, punka);
    ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
  }
  v7 = (__int64 *)ppv;
  v8 = *((_QWORD *)this + 27);
  v9 = (ITEMIDLIST *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  v10 = *v7;
  v12 = v8;
  v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, char *))(v10 + 24))(
         v7,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (char *)this + 216);
  if ( v6 >= 0 )
  {
    v6 = SHGetIDListFromObject((IUnknown *)ppv, (LPITEMIDLIST *)this + 26);
    if ( v6 >= 0 )
    {
      *((_DWORD *)this + 92) |= 0x20000u;
      ILFree(v9);
      SafeRelease<IUpdatableItemSet>(&v12);
      goto LABEL_11;
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 27);
  }
  *((_QWORD *)this + 27) = v8;
  *((_QWORD *)this + 26) = v9;
LABEL_11:
  CSFToolbar::_RememberOrder(this);
  (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
  if ( (*((_BYTE *)this + 368) & 2) != 0 )
    (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 72LL))(this);
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v6;
}
