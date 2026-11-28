/*
 * XREFs of ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x18021C384
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x18021C830 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     SHGetFileInfoW_0 @ 0x1800C0FE0 (SHGetFileInfoW_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_DoWindowsOldUIToast@CLowDiskSpaceUI@@AEAAJXZ @ 0x18021C90C (-_DoWindowsOldUIToast@CLowDiskSpaceUI@@AEAAJXZ.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x18021D2D8 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x18021D3D0 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_StateData@CLowDiskSpaceUI@@AEAAPEBUSTATE_DATA@@W4LOWDISK_STATE@@@Z @ 0x18021D540 (-_StateData@CLowDiskSpaceUI@@AEAAPEBUSTATE_DATA@@W4LOWDISK_STATE@@@Z.c)
 *     GetDiskCleanupPath @ 0x18021D5E8 (GetDiskCleanupPath.c)
 *     LaunchDiskCleanup @ 0x18021D654 (LaunchDiskCleanup.c)
 *     SHRegGetFILETIME @ 0x180557FC8 (SHRegGetFILETIME.c)
 *     SHRegSetFILETIME @ 0x1805580C8 (SHRegSetFILETIME.c)
 */

void __fastcall CLowDiskSpaceUI::_DoNotificationUI(CLowDiskSpaceUI *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  CLowDiskSpaceUI *v4; // rcx
  unsigned int v5; // edi
  unsigned int i; // ebx
  __int64 v7; // rcx
  _FILETIME *p_SystemTimeAsFileTime; // r9
  const wchar_t *v9; // r8
  int FILETIME; // eax
  CLowDiskSpaceUI *v11; // rcx
  int v12; // eax
  CLowDiskSpaceUI *v13; // rcx
  LSTATUS DWORDW; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  int *v17; // rax
  int *v18; // r13
  UINT v19; // r9d
  int DiskCleanupPath; // r12d
  UINT v21; // edx
  int v22; // ebx
  unsigned int DriveNumberW; // eax
  __int64 v24; // rcx
  SHFILEINFOW psfi; // [rsp+38h] [rbp-D0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+2F8h] [rbp+1F0h] BYREF
  _FILETIME v27; // [rsp+300h] [rbp+1F8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+308h] [rbp+200h] BYREF
  WCHAR Buffer[256]; // [rsp+388h] [rbp+280h] BYREF
  unsigned __int16 v30[256]; // [rsp+588h] [rbp+480h] BYREF

  *((_DWORD *)this + 9) = 0;
  CoInitializeEx(0LL, 6u);
  if ( *((_DWORD *)this + 10) )
  {
    if ( *((_DWORD *)this + 8) == 5 )
    {
      v3 = CLowDiskSpaceUI::_StateData(v2, 5LL);
      if ( v3 )
        v5 = *(_DWORD *)(v3 + 28);
      else
        v5 = 3;
      for ( i = 0; i < v5; ++i )
      {
        if ( (int)CLowDiskSpaceUI::_DoWindowsOldUIToast(v4) >= 0 )
          break;
      }
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      p_SystemTimeAsFileTime = &SystemTimeAsFileTime;
      v9 = L"LastInstallTimeLowStorageNotify";
      goto LABEL_14;
    }
    FILETIME = SHRegGetFILETIME(
                 -2147483647LL,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                 L"LastSilentDiskCleanupTime",
                 &SystemTimeAsFileTime);
    v11 = (CLowDiskSpaceUI *)(FILETIME + 0x80000000);
    if ( (int)v11 < 0 || FILETIME == -2147024894 )
    {
      if ( CLowDiskSpaceUI::_DurationFromNow(v11, &SystemTimeAsFileTime) > 0xC92A69C000LL )
      {
        CLowDiskSpaceUI::_RunCleanupMaintenanceTaskAndWait((CLowDiskSpaceUI *)0xC92A69C000LL);
        GetSystemTimeAsFileTime(&v27);
        p_SystemTimeAsFileTime = &v27;
        v9 = L"LastSilentDiskCleanupTime";
LABEL_14:
        SHRegSetFILETIME(
          v7,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          v9,
          p_SystemTimeAsFileTime);
        goto LABEL_36;
      }
      v12 = SHRegGetFILETIME(
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
              L"LastDialogDisplayTime",
              (char *)this + 52);
      v13 = (CLowDiskSpaceUI *)(v12 + 0x80000000);
      if ( (((unsigned int)v13 & 0x80000000) != 0 || v12 == -2147024894)
        && CLowDiskSpaceUI::_DurationFromNow(v13, (const struct _FILETIME *)((char *)this + 52)) > 0xC92A69C000LL )
      {
        DWORDW = SHRegGetDWORDW(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                   L"DialogDisplayCount",
                   (char *)this + 60);
        if ( ((DWORDW + 0x80000000) & 0x80000000) != 0 || DWORDW == -2147024894 )
        {
          if ( *((_DWORD *)this + 15) < 3u )
          {
            pExecInfo.cbSize = 112;
            pExecInfo.lpFile = L"%SystemRoot%\\System32\\CloudNotifications.exe";
            pExecInfo.fMask = 1536;
            pExecInfo.lpParameters = L"/lowstorage";
            pExecInfo.hwnd = 0LL;
            pExecInfo.lpVerb = 0LL;
            pExecInfo.lpDirectory = 0LL;
            pExecInfo.nShow = 1;
            pExecInfo.hInstApp = 0LL;
            memset_0(&pExecInfo.lpIDList, 0, 0x30uLL);
            ShellExecuteExW(&pExecInfo);
            ++*((_DWORD *)this + 15);
            GetSystemTimeAsFileTime((LPFILETIME)((char *)this + 52));
            SHRegSetFILETIME(
              v15,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
              L"LastDialogDisplayTime",
              (char *)this + 52);
            SHRegSetDWORDW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
              L"DialogDisplayCount",
              *((_DWORD *)this + 15));
            goto LABEL_36;
          }
          v16 = 12778LL;
LABEL_35:
          WinSqmIncrementDWORD(0LL, v16, 1LL);
        }
      }
    }
  }
  else
  {
    v17 = (int *)CLowDiskSpaceUI::_StateData(v2, *((unsigned int *)this + 8));
    v18 = v17;
    if ( v17 && *v17 <= 2 )
    {
      if ( CoCreateInstance(
             &CLSID_UserNotification,
             0LL,
             5u,
             &GUID_ba9711ba_5893_4787_a7e1_41277151550b,
             (LPVOID *)&SystemTimeAsFileTime) >= 0 )
      {
        psfi.hIcon = 0LL;
        memset_0(&psfi.iIcon, 0, 0x2B0uLL);
        SHGetFileInfoW_0((LPCWSTR)this + 6, 0x10u, &psfi, v19, 0x331u);
        DiskCleanupPath = GetDiskCleanupPath(0LL, 0LL);
        LoadStringW(g_hinst, 0x2604u, (LPWSTR)&pExecInfo, 64);
        v21 = 9731;
        if ( !DiskCleanupPath )
          v21 = 9736;
        LoadStringW(g_hinst, v21, Buffer, 256);
        StringCchPrintfW(v30, 256LL, Buffer, psfi.szDisplayName);
        (*(void (__fastcall **)(_FILETIME, HICON, SHELLEXECUTEINFOW *))(**(_QWORD **)&SystemTimeAsFileTime + 40LL))(
          SystemTimeAsFileTime,
          psfi.hIcon,
          &pExecInfo);
        (*(void (__fastcall **)(_FILETIME, _QWORD, _QWORD, _QWORD))(**(_QWORD **)&SystemTimeAsFileTime + 32LL))(
          SystemTimeAsFileTime,
          (unsigned int)(1000 * v18[5]),
          (unsigned int)(1000 * v18[6]),
          (unsigned int)v18[7]);
        (*(void (__fastcall **)(_FILETIME, SHELLEXECUTEINFOW *, unsigned __int16 *, __int64))(**(_QWORD **)&SystemTimeAsFileTime
                                                                                            + 24LL))(
          SystemTimeAsFileTime,
          &pExecInfo,
          v30,
          1LL);
        v22 = (*(__int64 (__fastcall **)(_FILETIME, CLowDiskSpaceUI *, __int64))(**(_QWORD **)&SystemTimeAsFileTime
                                                                               + 48LL))(
                SystemTimeAsFileTime,
                this,
                1000LL);
        if ( psfi.hIcon )
          DestroyIcon(psfi.hIcon);
        if ( !v22 && DiskCleanupPath )
        {
          DriveNumberW = PathGetDriveNumberW((LPCWSTR)this + 6);
          LaunchDiskCleanup(v24, DriveNumberW, 8LL);
        }
        (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&SystemTimeAsFileTime + 16LL))(SystemTimeAsFileTime);
      }
      v16 = 12779LL;
      goto LABEL_35;
    }
  }
LABEL_36:
  CoUninitialize();
}
