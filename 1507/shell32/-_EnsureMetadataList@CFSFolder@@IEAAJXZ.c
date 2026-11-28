/*
 * XREFs of ?_EnsureMetadataList@CFSFolder@@IEAAJXZ @ 0x1803FD890
 * Callers:
 *     ?GetDefaultColumnState@CFSFolder@@UEAAJIPEAK@Z @ 0x1803F4C90 (-GetDefaultColumnState@CFSFolder@@UEAAJIPEAK@Z.c)
 *     ?GetDetailsOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1803F4FA0 (-GetDetailsOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?MapColumnToSCID@CFSFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803F7D00 (-MapColumnToSCID@CFSFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_EnsureMetadataList(CFSFolder *this)
{
  char *v1; // rbp
  HRESULT v2; // esi
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  v1 = (char *)this + 624;
  if ( *((_QWORD *)this + 78) )
  {
    return 0;
  }
  else
  {
    v2 = PSEnumeratePropertyDescriptions(PDEF_VIEWABLE, &GUID_706db0c9_ebd7_4b5e_82cc_0fe1b932f455, &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, PROPERTYKEY **, __int64))(*(_QWORD *)ppv + 24LL))(
             ppv,
             &off_1806A4250,
             35LL);
      if ( v2 >= 0 )
        v2 = (**(__int64 (__fastcall ***)(void *, GUID *, char *))ppv)(
               ppv,
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               v1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v2;
}
