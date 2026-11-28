/*
 * XREFs of ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18053D970
 * Callers:
 *     ?InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805372D0 (-InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetShellFolder@CMenuSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18054B9D0 (-SetShellFolder@CMenuSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHGetItemFromObject @ 0x180088AF0 (SHGetItemFromObject.c)
 *     ConvertItemEnumMode @ 0x1800BF008 (ConvertItemEnumMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x180540FEC (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CSFToolbar::SetShellFolder(CSFToolbar *this, IUnknown *punk, LPCITEMIDLIST pidl)
{
  HRESULT v4; // eax
  HRESULT v5; // r14d
  void *v6; // rdi
  __int64 v7; // rax
  void *v8; // r13
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h]
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punka; // [rsp+48h] [rbp-18h] BYREF

  if ( punk )
    v4 = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  else
    v4 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v5 = v4;
  if ( v4 < 0 )
    return (unsigned int)v5;
  if ( (int)ConvertItemEnumMode(1, (struct IShellItem *)ppv, 1, (void **)&punka) >= 0 )
  {
    IUnknown_Set((IUnknown **)&ppv, punka);
    ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
  }
  v6 = ppv;
  v7 = *((_QWORD *)this + 26);
  v8 = (void *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  v11 = v7;
  v10 = v7;
  v5 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, char *))(*(_QWORD *)v6 + 24LL))(
         v6,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (char *)this + 208);
  if ( v5 >= 0 )
  {
    v5 = SHGetIDListFromObject((IUnknown *)ppv, (LPITEMIDLIST *)this + 25);
    if ( v5 >= 0 )
    {
      *((_DWORD *)this + 90) |= 0x20000u;
      CoTaskMemFree(v8);
      SafeRelease<IUpdatableItemSet>(&v10);
      goto LABEL_11;
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 26);
  }
  *((_QWORD *)this + 26) = v11;
  *((_QWORD *)this + 25) = v8;
LABEL_11:
  CSFToolbar::_RememberOrder(this);
  (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 320LL))(this, 1LL);
  if ( (*((_BYTE *)this + 360) & 2) != 0 )
    (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 72LL))(this);
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v5;
}
