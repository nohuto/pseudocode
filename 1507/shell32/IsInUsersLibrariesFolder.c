/*
 * XREFs of IsInUsersLibrariesFolder @ 0x1804D5580
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180013B40 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_OnQueryContextMenu@CLibraryFolderContextMenu@@MEAAJPEAUHMENU__@@I@Z @ 0x1804CCD30 (-_OnQueryContextMenu@CLibraryFolderContextMenu@@MEAAJPEAUHMENU__@@I@Z.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1804D0C90 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     AreItemsEqualByPath @ 0x1804EDB7C (AreItemsEqualByPath.c)
 */

__int64 __fastcall IsInUsersLibrariesFolder(__int64 a1)
{
  unsigned int v2; // esi
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  void *v5; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  if ( SHGetKnownFolderItem(
         &FOLDERID_UsersLibraries,
         KF_FLAG_DEFAULT,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v5) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, &v4) >= 0 )
    {
      v2 = AreItemsEqualByPath(v4, v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v2;
}
