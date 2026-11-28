/*
 * XREFs of ?_GetMountingPointInfo@CFSFolder@@IEAAHPEFBUIDFOLDER@@PEAGK@Z @ 0x180401524
 * Callers:
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1803F5B20 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FC46C (-_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AE.c)
 *     ?_GetSize@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180403100 (-_GetSize@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetSpaceHelper@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAT_ULARGE_INTEGER@@33@Z @ 0x180403200 (-_GetSpaceHelper@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAT_ULARGE_INTEGER@@33@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetReparsePointTag@CFileSysItemString@@QEBAKXZ @ 0x18043B2F4 (-GetReparsePointTag@CFileSysItemString@@QEBAKXZ.c)
 */

__int64 __fastcall CFSFolder::_GetMountingPointInfo(CFSFolder *this, const struct IDFOLDER *a2, char *a3)
{
  unsigned int v3; // esi
  int DriveNumberW; // eax
  const WCHAR *v8; // rax
  _BYTE v10[1184]; // [rsp+20h] [rbp-768h] BYREF
  WCHAR pszRoot[8]; // [rsp+4C0h] [rbp-2C8h] BYREF
  WCHAR szVolumeName[56]; // [rsp+4D0h] [rbp-2B8h] BYREF
  WCHAR pszPath[264]; // [rsp+540h] [rbp-248h] BYREF

  v3 = 0;
  *(_WORD *)a3 = 0;
  if ( (*((_WORD *)a2 + 6) & 0x400) != 0
    && (*(int (__fastcall **)(char *, const struct IDFOLDER *, WCHAR *, __int64))(*((_QWORD *)this + 39) + 72LL))(
         (char *)this + 312,
         a2,
         pszPath,
         260LL) >= 0 )
  {
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v10, this, a2, a2);
    if ( CFileSysItemString::GetReparsePointTag((CFileSysItemString *)v10) != -1610612724 )
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      if ( DriveNumberW != -1 )
      {
        v8 = PathBuildRootW(pszRoot, DriveNumberW);
        if ( GetDriveTypeW(v8) != 4
          && PathCchAddBackslash(pszPath, 0x104uLL) >= 0
          && GetVolumeNameForVolumeMountPointW(pszPath, szVolumeName, 0x32u) )
        {
          v3 = 1;
          StringCchCopyW(a3, 260LL, (char *)pszPath);
        }
      }
    }
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v10);
  }
  return v3;
}
