/*
 * XREFs of ?_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z @ 0x18020A500
 * Callers:
 *     ?_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180209FBC (-_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     IUnknown_QueryObject @ 0x180068FB8 (IUnknown_QueryObject.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _SetSearchInfoFromSavedSearch(LPCITEMIDLIST pidl, struct ISearchProtocolUrl *a2)
{
  int v3; // esi
  void *v5; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+48h] [rbp-18h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-10h] BYREF

  v3 = SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)SecuritySet);
  if ( v3 >= 0 )
  {
    v3 = IUnknown_QueryObject(
           *(CDefView **)SecuritySet,
           (const struct _GUID *)&OID_ListDescription,
           &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
           &v5);
    if ( v3 >= 0 )
    {
      (*(void (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v5 + 176LL))(
        v5,
        &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
        &v6);
      (*(void (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 168LL))(
        v5,
        0LL,
        &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
        &v7);
      v3 = (*(__int64 (__fastcall **)(struct ISearchProtocolUrl *, __int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, v7, v6);
      if ( v3 >= 0
        && (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)v5 + 160LL))(
             v5,
             &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             &v8) >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(struct ISearchProtocolUrl *, __int64))(*(_QWORD *)a2 + 32LL))(a2, v8);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      SafeRelease<IShellItemArray>(&v6);
      SafeRelease<IUpdatableItemSet>(&v7);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)v3;
}
