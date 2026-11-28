/*
 * XREFs of ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z @ 0x180153EC0
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x18015453C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800EBED4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18013AA1C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z @ 0x18015473C (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z.c)
 *     ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z @ 0x180155548 (-_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x180155C48 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ??$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEAE@Z @ 0x18016009C (--$SetStoragePolicy@AEAKAEAKAEAKAEAKAEAJEEAEAE@Shell32LoggingTelemetry@@SAXAEAK000AEAJ$$QEAE2AEA.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1801C4054 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z @ 0x180231D30 (-SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z.c)
 *     ?_GetOOBETime@CLowDiskSpaceUI@@AEAAJPEAU_FILETIME@@@Z @ 0x18027B250 (-_GetOOBETime@CLowDiskSpaceUI@@AEAAJPEAU_FILETIME@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z @ 0x1802EA410 (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4TOAST_TYPE@@@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_ExecuteStoragePolicies(
        CLowDiskSpaceUI *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        int *a4)
{
  int ShouldExecuteStoragePolicies; // esi
  DWORD v9; // r13d
  int v10; // ebx
  BOOL v11; // r12d
  LSTATUS ValueW; // eax
  signed int v13; // edi
  LSTATUS v14; // eax
  signed int v15; // r14d
  LSTATUS v16; // eax
  signed int v17; // r15d
  CLowDiskSpaceUI *v18; // rcx
  _SYSTEMTIME v19; // xmm0
  LSTATUS v20; // eax
  CLowDiskSpaceUI *v21; // rcx
  bool v22; // sf
  CLowDiskSpaceUI *v23; // rcx
  unsigned int v24; // r15d
  HKEY v25; // rcx
  int v26; // r14d
  int StoragePolicySettings; // eax
  unsigned int v28; // esi
  char v29; // si
  HKEY v30; // rcx
  DWORD v31; // eax
  CLowDiskSpaceUI *v32; // rcx
  CLowDiskSpaceUI *v33; // r14
  HKEY v34; // rcx
  char v35; // [rsp+50h] [rbp-69h] BYREF
  char v36; // [rsp+51h] [rbp-68h] BYREF
  _BYTE v37[6]; // [rsp+52h] [rbp-67h] BYREF
  CLowDiskSpaceUI *v38; // [rsp+58h] [rbp-61h]
  int v39; // [rsp+60h] [rbp-59h] BYREF
  int v40; // [rsp+64h] [rbp-55h] BYREF
  int *v41; // [rsp+68h] [rbp-51h]
  DWORD pcbData; // [rsp+70h] [rbp-49h] BYREF
  int v43; // [rsp+74h] [rbp-45h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-41h] BYREF
  unsigned int v45; // [rsp+80h] [rbp-39h] BYREF
  int v46; // [rsp+84h] [rbp-35h] BYREF
  int pvData; // [rsp+88h] [rbp-31h] BYREF
  DWORD v48; // [rsp+8Ch] [rbp-2Dh] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp-29h] BYREF
  int v50; // [rsp+98h] [rbp-21h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-19h] BYREF
  int v52; // [rsp+A8h] [rbp-11h]
  unsigned int v53; // [rsp+ACh] [rbp-Dh]
  __int64 v54; // [rsp+B0h] [rbp-9h]
  _SYSTEMTIME SystemTime; // [rsp+B8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v41 = a4;
  v38 = this;
  v45 = 0;
  pcbData = 0;
  pvData = 0;
  v50 = 0;
  v46 = 0;
  v35 = 0;
  SystemTime = 0LL;
  ShouldExecuteStoragePolicies = CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(this, a3, &v45, (int *)&pcbData);
  v40 = a3 >> 20;
  v39 = a2 >> 20;
  if ( !a4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x402,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v9 = pcbData;
  LOBYTE(v10) = 0;
  *a4 = 0;
  v11 = 0;
  v43 = ShouldExecuteStoragePolicies;
  if ( ShouldExecuteStoragePolicies < 0 )
    v11 = v9 == 0;
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
             L"OptinToastFired",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v13 = ValueW;
  if ( ValueW > 0 )
    v13 = (unsigned __int16)ValueW | 0x80070000;
  pcbData = 4;
  v14 = RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
          L"FirstLaunchToastFired",
          0x10u,
          0LL,
          &v50,
          &pcbData);
  v15 = v14;
  if ( v14 > 0 )
    v15 = (unsigned __int16)v14 | 0x80070000;
  pcbData = 4;
  v16 = RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
          L"OptOutButtonClicked",
          0x10u,
          0LL,
          &v46,
          &pcbData);
  v17 = v16;
  if ( v16 > 0 )
    v17 = (unsigned __int16)v16 | 0x80070000;
  GetSystemTime(&SystemTime);
  v18 = v38;
  if ( SystemTime.wDay != *((_WORD *)v38 + 33) )
  {
    v19 = SystemTime;
    *((_DWORD *)v38 + 19) = 0;
    *(_SYSTEMTIME *)((char *)v18 + 60) = v19;
  }
  if ( ShouldExecuteStoragePolicies >= 0 )
  {
    v43 = 0;
    CLowDiskSpaceUI::_GetIsMDMConfigured(v18, L"AllowStorageSenseGlobal", &v43);
    if ( !v43 )
    {
      v43 = 0;
      v48 = 4;
      hKey = 0LL;
      v20 = RegGetValueW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters",
              L"StorageSenseVersion",
              0x10u,
              0LL,
              &v43,
              &v48);
      v22 = v20 < 0;
      if ( v20 > 0 )
        v22 = 1;
      if ( !v22
        && (unsigned int)v43 >= 2
        && CLowDiskSpaceUI::_GetOOBETime(v21, (struct _FILETIME *)&hKey) >= 0
        && CLowDiskSpaceUI::_DurationFromNow(v23, (const struct _FILETIME *)&hKey) < 0xC92A69C000LL )
      {
        return 2147500037LL;
      }
    }
    v24 = v45;
    v53 = v45;
    SystemTimeAsFileTime = 0LL;
    v54 = 8LL;
    pcbData = 0;
    v51 = 24LL;
    v52 = 0;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v25 = HKEY_CURRENT_USER;
    hKey = 0LL;
    if ( aSoftwareMicros_172[0] )
    {
      if ( RegCreateKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
             0,
             0LL,
             0,
             2u,
             0LL,
             &hKey,
             0LL) )
      {
LABEL_28:
        v26 = TriggerStoragePolicies(&v51);
        v43 = v26;
        StoragePolicySettings = GetStoragePolicySettings(11LL, 0LL, &pcbData);
        v28 = StoragePolicySettings;
        if ( StoragePolicySettings < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x440,
            (int)"shell\\shell32\\lowdisk.cpp",
            (const char *)(unsigned int)StoragePolicySettings);
          return v28;
        }
        v29 = 2;
        if ( v26 >= 0 && (v53 >= v24 || pcbData) )
        {
          v11 = 1;
        }
        else
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          SHRegSetFILETIME(
            v30,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
            L"StoragePoliciesLastFailure",
            &SystemTimeAsFileTime);
          v10 = (v26 >> 31) + 2;
        }
        *v41 = 1;
        goto LABEL_58;
      }
      v25 = hKey;
    }
    else
    {
      hKey = HKEY_CURRENT_USER;
    }
    RegSetValueExW(v25, L"StoragePoliciesLastTrigger", 0, 3u, (const BYTE *)&SystemTimeAsFileTime, 8u);
    if ( hKey != HKEY_CURRENT_USER )
      RegCloseKey(hKey);
    goto LABEL_28;
  }
  if ( !v9 )
  {
    v29 = 0;
    goto LABEL_58;
  }
  v29 = 3;
  v45 = 0;
  if ( (v13 < 0 || !pvData)
    && (v15 < 0 || !v50)
    && (SHRegGetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
          L"StoragePoliciesNotified",
          &v45) < 0
     || v45 != 1)
    || v17 >= 0 && v46 )
  {
    goto LABEL_58;
  }
  hKey = 0LL;
  pcbData = 0;
  SystemTimeAsFileTime = 0LL;
  v48 = 8;
  v29 = 6;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"NumReminderToastNotify",
         &pcbData) < 0 )
    pcbData = 0;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion",
         L"InstallTime",
         0x40u,
         0LL,
         &SystemTimeAsFileTime,
         &v48) < 0
    || (int)SHRegGetFILETIME(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
              L"LastInstallTimeLowStorageNotify",
              (struct _FILETIME *)&hKey) < 0
    || CompareFileTime(&SystemTimeAsFileTime, (const FILETIME *)&hKey) <= 0 )
  {
    v31 = pcbData;
  }
  else
  {
    v31 = 0;
    pcbData = 0;
  }
  v35 = v31;
  if ( v31 >= 3
    || (int)SHRegGetFILETIME(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
              L"LastInstallTimeLowStorageNotify",
              (struct _FILETIME *)&hKey) >= 0
    && CLowDiskSpaceUI::_DurationFromNow(v32, (const struct _FILETIME *)&hKey) <= 0x25B7F3D4000LL )
  {
LABEL_58:
    v33 = v38;
    if ( !v11 && *((int *)v38 + 19) >= 50 )
      return 0LL;
    goto LABEL_60;
  }
  v33 = v38;
  v29 = 7;
  v43 = CLowDiskSpaceUI::_DoStorageSenseToast(v38, 2LL);
  v10 = (v43 >> 31) & 7;
  if ( v43 >= 0 )
  {
    GetSystemTimeAsFileTime((LPFILETIME)&hKey);
    SHRegSetFILETIME(
      v34,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"LastInstallTimeLowStorageNotify",
      (const struct _FILETIME *)&hKey);
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"NumReminderToastNotify",
      ++pcbData);
  }
LABEL_60:
  ++*((_DWORD *)v33 + 19);
  v36 = v29;
  v37[0] = v10;
  Shell32LoggingTelemetry::SetStoragePolicy<unsigned long &,unsigned long &,unsigned long &,unsigned long &,long &,unsigned char,unsigned char,unsigned char &>(
    (unsigned int)&pvData,
    (unsigned int)&v46,
    (unsigned int)&v40,
    (unsigned int)&v39,
    (__int64)&v43,
    (__int64)v37,
    (__int64)&v36,
    (__int64)&v35);
  return 0LL;
}
