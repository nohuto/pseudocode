/*
 * XREFs of ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?SetShellFolder@CMenuSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSFToolbar::SetShellFolder(CSFToolbar *this, IUnknown *punk, LPCITEMIDLIST pidl)
{
  HRESULT v4; // eax
  const struct _GUID *v5; // r8
  HRESULT v6; // edi
  __int64 *v7; // rcx
  struct IUnknownVtbl *v8; // r12
  ITEMIDLIST *v9; // r15
  __int64 v10; // rax
  IUnknown v12; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punka; // [rsp+40h] [rbp-10h] BYREF

  ppv = 0LL;
  if ( punk )
  {
    v4 = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  }
  else
  {
    v4 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  }
  v6 = v4;
  if ( v4 < 0 )
  {
    return (unsigned int)v6;
  }
  punka = 0LL;
  if ( (int)_ConvertToNavigationItem((IUnknown *)ppv, 1u, v5, (void **)&punka) >= 0 )
  {
    IUnknown_Set((IUnknown **)&ppv, punka);
    ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
  }
  v7 = (__int64 *)ppv;
  v8 = (struct IUnknownVtbl *)*((_QWORD *)this + 27);
  v9 = (ITEMIDLIST *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  v10 = *v7;
  v12.lpVtbl = v8;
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
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 27);
  }
  *((_QWORD *)this + 27) = v8;
  *((_QWORD *)this + 26) = v9;
LABEL_11:
  CSFToolbar::_RememberOrder((struct _DPA **)this);
  (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
  if ( (*((_BYTE *)this + 368) & 2) != 0 )
  {
    (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 72LL))(this);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v6;
}
