/*
 * XREFs of SHGetPrivateProfileStringEx @ 0x1804E4B24
 * Callers:
 *     SHGetSetFolderSetting @ 0x1801E9F5C (SHGetSetFolderSetting.c)
 *     SHGetPrivateProfileString @ 0x1804E4A80 (SHGetPrivateProfileString.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SHGetPrivateProfileStringEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int16 *a5,
        unsigned __int64 a6,
        char *pv)
{
  int v7; // ebx

  v7 = (*(__int64 (__fastcall **)(char *, __int64, __int64, __int64, int, char **))(*(_QWORD *)pv + 48LL))(
         pv,
         a1,
         a2,
         a3,
         a4,
         &pv);
  if ( v7 >= 0 )
  {
    v7 = StringCchCopyW((char *)a5, (unsigned int)a6, pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
