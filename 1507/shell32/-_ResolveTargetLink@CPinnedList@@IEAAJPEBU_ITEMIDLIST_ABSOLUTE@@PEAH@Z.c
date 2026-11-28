/*
 * XREFs of ?_ResolveTargetLink@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800F6FD8
 * Callers:
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x180131EB0 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     ?s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z @ 0x1800F7910 (-s_GetDarwinLinkInfo@CPinnedList@@KAHPEAUIShellLinkW@@PEAHPEAGI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPinnedList::_ResolveTargetLink(CPinnedList *this, const ITEMIDLIST *a2, int *a3)
{
  HRESULT v6; // esi
  BOOL v8[2]; // [rsp+30h] [rbp-40h] BYREF
  void *v9; // [rsp+38h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+50h] [rbp-20h] BYREF
  int v13; // [rsp+58h] [rbp-18h] BYREF

  v6 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v6 >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFUIObject,
           &GUID_000214f9_0000_0000_c000_000000000046,
           v8) < 0 )
    {
LABEL_11:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)v6;
    }
    if ( CPinnedList::s_GetDarwinLinkInfo(*(struct IShellLinkW **)v8, &v13, 0LL, 0) )
    {
      if ( v13 )
      {
        v6 = 0;
LABEL_10:
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 16LL))(*(_QWORD *)v8);
        goto LABEL_11;
      }
    }
    else
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD, LPCITEMIDLIST *))(**(_QWORD **)v8 + 32LL))(*(_QWORD *)v8, &pidl) )
      {
        v6 = 0;
      }
      else
      {
        v6 = SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &v9, &ppidlLast);
        if ( v6 >= 0 )
        {
          v13 = 0x1000000;
          v6 = (*(__int64 (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)v9 + 72LL))(
                 v9,
                 1LL,
                 &ppidlLast,
                 &v13);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      if ( (v6 >= 0 || v6 == -2147467263) && v6 != 1 )
        goto LABEL_10;
    }
    v6 = (*(__int64 (__fastcall **)(char *, const ITEMIDLIST *, _QWORD))(*((_QWORD *)this + 2) + 56LL))(
           (char *)this + 16,
           a2,
           0LL);
    if ( v6 >= 0 )
      *a3 = 1;
    goto LABEL_10;
  }
  return (unsigned int)v6;
}
