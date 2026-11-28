/*
 * XREFs of ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z @ 0x180463F9C
 * Callers:
 *     ?GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z @ 0x180461740 (-GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGP.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x1804643A0 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPinnedList::_GetPinnableInfoImpl(
        __int64 a1,
        const ITEMIDLIST *a2,
        ITEMIDLIST *a3,
        unsigned int a4,
        __int64 *ppv,
        __int64 *a6,
        LPVOID *a7,
        int *a8)
{
  char v8; // r12
  const ITEMIDLIST *v9; // rbp
  HRESULT DestinationItem; // edi
  IUnknown *v11; // rcx
  LPVOID v12; // r8
  int v13; // eax
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-58h] BYREF

  v8 = a4;
  v9 = a2;
  ppidl = a3;
  if ( ppv )
    *ppv = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a7 )
    *a7 = 0LL;
  DestinationItem = 1;
  if ( (*(unsigned int (__fastcall **)(__int64, const ITEMIDLIST *, LPITEMIDLIST, _QWORD, __int64 *, LPVOID *, LPVOID *, __int64 *))(*(_QWORD *)a1 + 104LL))(
         a1,
         a2,
         ppidl,
         a4,
         ppv,
         a7,
         &pv,
         a6) )
  {
    DestinationItem = 0;
    if ( !ppv )
    {
LABEL_29:
      CoTaskMemFree(pv);
      goto LABEL_30;
    }
    v11 = (IUnknown *)*ppv;
    ppidl = 0LL;
    if ( v11 && (!a6 || !*a6) )
    {
      DestinationItem = SHGetIDListFromObject(v11, &ppidl);
      if ( DestinationItem < 0 )
        goto LABEL_23;
      v9 = ppidl;
    }
    if ( v9 )
    {
      if ( (v8 & 4) != 0 && *a6 )
      {
        if ( pv )
        {
          if ( a7 )
            v12 = *a7;
          else
            v12 = 0LL;
          DestinationItem = STORAGE_MakeDestinationItem(*a6, 0LL, v12, 0LL, pv, 1, 0LL);
        }
      }
      else
      {
        SafeRelease<IShellItemArray>(ppv);
        DestinationItem = SHCreateItemFromIDList(v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppv);
      }
      goto LABEL_24;
    }
LABEL_23:
    DestinationItem = -2147024882;
LABEL_24:
    CoTaskMemFree(ppidl);
    if ( DestinationItem < 0 )
    {
      if ( a7 )
      {
        CoTaskMemFree(*a7);
        *a7 = 0LL;
      }
      SafeRelease<IShellItemArray>(ppv);
      if ( a6 )
        SafeRelease<IShellItemArray>(a6);
    }
    goto LABEL_29;
  }
LABEL_30:
  if ( a8 )
  {
    if ( DestinationItem < 0 || (v13 = 1, DestinationItem == 1) )
      v13 = 0;
    *a8 = v13;
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 112LL))(a1) )
    return 1;
  return (unsigned int)DestinationItem;
}
