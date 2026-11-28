/*
 * XREFs of ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180296250
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     LaunchDiskCleanup @ 0x18021D654 (LaunchDiskCleanup.c)
 *     ?CreateDrivePropsFromItemArray@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z @ 0x180294C2C (-CreateDrivePropsFromItemArray@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z.c)
 *     ?Release@CContextMenuOnHMENU@@UEAAKXZ @ 0x1804EC9F0 (-Release@CContextMenuOnHMENU@@UEAAKXZ.c)
 */

__int64 __fastcall CDrivesCleanUpCommand::Invoke(
        CDrivesCleanUpCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v3; // edi
  int v4; // eax
  CContextMenuOnHMENU *v5; // rbx
  int DriveNumberW; // eax
  __int64 v7; // rcx
  CContextMenuOnHMENU *v9; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( a2 )
  {
    v9 = 0LL;
    v4 = CreateDrivePropsFromItemArray(a2, &v9);
    v5 = v9;
    v3 = v4;
    if ( v4 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(CContextMenuOnHMENU *, WCHAR *, __int64))(*(_QWORD *)v9 + 48LL))(
             v9,
             pszPath,
             260LL);
      if ( v3 >= 0 )
      {
        DriveNumberW = PathGetDriveNumberW(pszPath);
        LaunchDiskCleanup(v7, DriveNumberW, 0);
      }
    }
    if ( v5 )
      CContextMenuOnHMENU::Release(v5);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
