/*
 * XREFs of ?_GetSpaceHelper@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAT_ULARGE_INTEGER@@33@Z @ 0x180403200
 * Callers:
 *     ?_GetCapacity@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1803FE910 (-_GetCapacity@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetFreeSpace@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1803FF920 (-_GetFreeSpace@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPercentFull@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180402610 (-_GetPercentFull@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x180061210 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetMountingPointInfo@CFSFolder@@IEAAHPEFBUIDFOLDER@@PEAGK@Z @ 0x180401524 (-_GetMountingPointInfo@CFSFolder@@IEAAHPEFBUIDFOLDER@@PEAGK@Z.c)
 */

__int64 __fastcall CFSFolder::_GetSpaceHelper(
        struct CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        union _ULARGE_INTEGER *a4,
        union _ULARGE_INTEGER *lpTotalNumberOfBytes,
        union _ULARGE_INTEGER *lpTotalNumberOfFreeBytes)
{
  unsigned __int16 *v10; // rcx
  __int64 result; // rax
  WCHAR DirectoryName[264]; // [rsp+20h] [rbp-468h] BYREF
  char v13[528]; // [rsp+230h] [rbp-258h] BYREF

  if ( (unsigned int)CFSFolder::_GetMountingPointInfo(this, a3, v13) )
  {
    v10 = (unsigned __int16 *)v13;
    return !GetDiskFreeSpaceExW(v10, a4, lpTotalNumberOfBytes, lpTotalNumberOfFreeBytes) ? 0x80004005 : 0;
  }
  if ( (((*((_BYTE *)a3 + 2) & 0x37) - 49) & 0xFB) != 0 )
    result = CFSFolder::_GetPath(this, DirectoryName);
  else
    result = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, WCHAR *, __int64))(*((_QWORD *)this + 39)
                                                                                               + 72LL))(
               (char *)this + 312,
               a2,
               DirectoryName,
               260LL);
  if ( (int)result >= 0 )
  {
    v10 = DirectoryName;
    return !GetDiskFreeSpaceExW(v10, a4, lpTotalNumberOfBytes, lpTotalNumberOfFreeBytes) ? 0x80004005 : 0;
  }
  return result;
}
