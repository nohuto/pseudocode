/*
 * XREFs of SHLaunchSearch @ 0x18020EBA0
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ItemWantsFindComputer@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180209EB4 (-_ItemWantsFindComputer@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180209FBC (-_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHFindComputer @ 0x18020E180 (SHFindComputer.c)
 *     IsExplorerDefaultSearchProvider @ 0x1804E9AA4 (IsExplorerDefaultSearchProvider.c)
 */

__int64 __fastcall SHLaunchSearch(HWND a1, struct IUnknown *a2, const ITEMIDLIST *a3)
{
  HRESULT Instance; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-28h] BYREF

  Instance = -2147024891;
  if ( !SHRestricted(REST_NOFIND) )
  {
    if ( (unsigned int)_ItemWantsFindComputer(a3) )
    {
      return (unsigned int)SHFindComputer() == 0 ? 0x80004005 : 0;
    }
    else if ( (unsigned int)IsExplorerDefaultSearchProvider() )
    {
      Instance = CoCreateInstance(
                   &CLSID_LegacyFindFiles,
                   0LL,
                   1u,
                   &GUID_2946cccb_31c6_4323_92d4_b418f3e40b77,
                   (LPVOID *)SecuritySet);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, const ITEMIDLIST *, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
                     *(_QWORD *)SecuritySet,
                     a3,
                     0LL);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
    }
    else
    {
      return (unsigned int)_LaunchSearch(a1, a2, a3);
    }
  }
  return (unsigned int)Instance;
}
