/*
 * XREFs of ?_CanShowWindowsOldUI@CLowDiskSpaceUI@@AEAAHXZ @ 0x18021C0B4
 * Callers:
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x180069D84 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x18021D2D8 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     SHRegGetFILETIME @ 0x180557FC8 (SHRegGetFILETIME.c)
 *     SHRegSetFILETIME @ 0x1805580C8 (SHRegSetFILETIME.c)
 */

_BOOL8 __fastcall CLowDiskSpaceUI::_CanShowWindowsOldUI(CLowDiskSpaceUI *this)
{
  CLowDiskSpaceUI *v2; // rcx
  CLowDiskSpaceUI *v3; // rcx
  __int64 v5; // rcx
  CLowDiskSpaceUI *v6; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  FILETIME FileTime2; // [rsp+50h] [rbp-B0h] BYREF
  FILETIME FileTime1; // [rsp+58h] [rbp-A8h] BYREF
  struct _FILETIME v11; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v13[526]; // [rsp+72h] [rbp-8Eh] BYREF

  pcbData = 8;
  pszPath = 0;
  memset_0(v13, 0, 0x206uLL);
  if ( !*((_DWORD *)this + 10)
    || (int)StringCchPrintfW(&pszPath, 260LL, L"%c:\\Windows.old", *((unsigned __int16 *)this + 6)) < 0
    || !PathFileExistsW(&pszPath)
    || RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion",
         L"InstallTime",
         0x40u,
         0LL,
         &FileTime1,
         &pcbData) < 0
    || CLowDiskSpaceUI::_DurationFromNow(v2, &FileTime1) < 0x10C388D000LL )
  {
    return 0LL;
  }
  if ( (int)SHRegGetFILETIME(
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
              L"FirstInstallTimeLowStorageNotify",
              &FileTime2) < 0
    || CompareFileTime(&FileTime1, &FileTime2) > 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    SHRegSetFILETIME(
      v5,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"FirstInstallTimeLowStorageNotify",
      &SystemTimeAsFileTime);
  }
  else if ( CLowDiskSpaceUI::_DurationFromNow(v3, &FileTime2) > 0x58028E44000LL )
  {
    return 0LL;
  }
  return (int)SHRegGetFILETIME(
                -2147483647LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                L"LastInstallTimeLowStorageNotify",
                &v11) < 0
      || CLowDiskSpaceUI::_DurationFromNow(v6, &v11) > 0xC92A69C000LL;
}
