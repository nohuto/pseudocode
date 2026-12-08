/*
 * XREFs of ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z
 * Callers:
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z
 *     ?GetPinnableInfo@CPinnedList@@UEAAJPEAUIDataObject@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@2PEAPEAGPEAH@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPinnedList::_GetPinnableInfoImpl(
        __int64 a1,
        const ITEMIDLIST *a2,
        __int64 a3,
        char a4,
        __int64 *ppv,
        __int64 *a6,
        LPVOID *a7,
        BOOL *a8)
{
  const ITEMIDLIST *v9; // rbp
  int DestinationItem; // ebx
  IUnknown *v12; // rcx
  LPVOID v14; // r8
  BOOL v15; // eax
  __int64 v16; // [rsp+28h] [rbp-90h]
  LPITEMIDLIST pidl; // [rsp+50h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-60h]

  v9 = a2;
  if ( ppv )
  {
    *ppv = 0LL;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  if ( a7 )
  {
    *a7 = 0LL;
  }
  pv = 0LL;
  DestinationItem = 1;
  HIDWORD(v16) = HIDWORD(a7);
  if ( (*(unsigned int (__fastcall **)(__int64, const ITEMIDLIST *, __int64))(*(_QWORD *)a1 + 104LL))(a1, a2, a3) )
  {
    DestinationItem = 0;
    if ( !ppv )
    {
LABEL_13:
      CoTaskMemFree(pv);
      goto LABEL_14;
    }
    v12 = (IUnknown *)*ppv;
    pidl = 0LL;
    if ( v12 && (!a6 || !*a6) )
    {
      DestinationItem = SHGetIDListFromObject(v12, &pidl);
      if ( DestinationItem < 0 )
      {
        goto LABEL_11;
      }
      v9 = pidl;
    }
    if ( v9 )
    {
      if ( (a4 & 4) != 0 && *a6 )
      {
        if ( pv )
        {
          if ( a7 )
          {
            v14 = *a7;
          }
          else
          {
            v14 = 0LL;
          }
          LODWORD(v16) = 1;
          DestinationItem = STORAGE_MakeDestinationItem(*a6, 0LL, (__int64)v14, 0LL, (__int64)pv, v16, 0LL);
        }
      }
      else
      {
        SafeRelease<IUpdatableItemSet>((IUnknown *)ppv);
        DestinationItem = SHCreateItemFromIDList(v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppv);
      }
      goto LABEL_12;
    }
LABEL_11:
    DestinationItem = -2147024882;
LABEL_12:
    ILFree(pidl);
    if ( DestinationItem < 0 )
    {
      if ( a7 )
      {
        CoTaskMemFree(*a7);
        *a7 = 0LL;
      }
      SafeRelease<IUpdatableItemSet>((IUnknown *)ppv);
      if ( a6 )
      {
        SafeRelease<IUpdatableItemSet>((IUnknown *)a6);
      }
    }
    goto LABEL_13;
  }
LABEL_14:
  if ( a8 )
  {
    v15 = DestinationItem >= 0 && DestinationItem != 1;
    *a8 = v15;
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 112LL))(a1) )
  {
    return 1;
  }
  return (unsigned int)DestinationItem;
}
