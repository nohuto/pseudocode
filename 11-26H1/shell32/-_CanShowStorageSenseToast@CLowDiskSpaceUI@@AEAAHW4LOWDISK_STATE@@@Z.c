/*
 * XREFs of ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x180154B48
 * Callers:
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@_K0@Z @ 0x1801549B0 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@_K0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800EBED4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18013AA1C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z @ 0x180155548 (-_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z.c)
 *     LUAIsUserUACAdmin @ 0x180155668 (LUAIsUserUACAdmin.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x180155C48 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1801C4054 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z @ 0x180231D30 (-SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z.c)
 *     ?_GetOOBETime@CLowDiskSpaceUI@@AEAAJPEAU_FILETIME@@@Z @ 0x18027B250 (-_GetOOBETime@CLowDiskSpaceUI@@AEAAJPEAU_FILETIME@@@Z.c)
 *     ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ @ 0x18028938C (-IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??$As@UISyncRootManagerPriv@@@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISyncRootManagerPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802E7610 (--$As@UISyncRootManagerPriv@@@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$C.c)
 *     ?_GetIsFHConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x1802EC148 (-_GetIsFHConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z.c)
 *     ?_GetIsKFMEnrolled@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x1802EC214 (-_GetIsKFMEnrolled@CLowDiskSpaceUI@@AEAAJPEAH@Z.c)
 *     ?_GetIsWin7BackupConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x1802EC3D8 (-_GetIsWin7BackupConfigured@CLowDiskSpaceUI@@AEAAJPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CLowDiskSpaceUI::_CanShowStorageSenseToast(__int64 a1, int a2)
{
  unsigned int v4; // esi
  CLowDiskSpaceUI *v6; // rcx
  CLowDiskSpaceUI *v7; // rcx
  LSTATUS v8; // eax
  CLowDiskSpaceUI *v9; // rcx
  bool v10; // sf
  CLowDiskSpaceUI *v11; // rcx
  HKEY v12; // rcx
  LSTATUS ValueW; // eax
  CLowDiskSpaceUI *v14; // rcx
  bool v15; // sf
  LSTATUS v16; // eax
  bool v17; // sf
  struct _FILETIME v18; // rdi
  int (__fastcall *v19)(struct _FILETIME, DWORD *); // rbx
  unsigned int v20; // eax
  unsigned int i; // r14d
  __int64 v22; // rdi
  int (__fastcall *v23)(__int64, _QWORD, GUID *, struct _FILETIME *); // rbx
  struct _FILETIME v24; // rdi
  int (__fastcall *v25)(struct _FILETIME, void **); // rbx
  LPVOID v26; // rdi
  int (__fastcall *v27)(LPVOID, void *, _QWORD, void **); // rbx
  CLowDiskSpaceUI *v28; // rcx
  const unsigned __int16 *v29; // r8
  CLowDiskSpaceUI *v30; // rcx
  CLowDiskSpaceUI *v31; // rcx
  CLowDiskSpaceUI *v32; // rcx
  CLowDiskSpaceUI *v33; // rcx
  CLowDiskSpaceUI *v34; // rcx
  CLowDiskSpaceUI *v35; // rcx
  DWORD v36; // [rsp+40h] [rbp-C0h] BYREF
  int pvData; // [rsp+44h] [rbp-BCh] BYREF
  DWORD v38; // [rsp+48h] [rbp-B8h] BYREF
  int v39; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD v40[2]; // [rsp+50h] [rbp-B0h] BYREF
  FILETIME FileTime2; // [rsp+58h] [rbp-A8h] BYREF
  struct _FILETIME v42; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v43; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v44; // [rsp+6Ch] [rbp-94h] BYREF
  struct _FILETIME v45; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v46; // [rsp+78h] [rbp-88h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v48; // [rsp+88h] [rbp-78h] BYREF
  int v49; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned int v50; // [rsp+90h] [rbp-70h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+98h] [rbp-68h] BYREF
  DWORD pcbData; // [rsp+A0h] [rbp-60h] BYREF
  FILETIME FileTime1; // [rsp+A8h] [rbp-58h] BYREF
  void *v54; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-48h]
  __int64 v56; // [rsp+C0h] [rbp-40h]
  void *v57; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v58; // [rsp+D0h] [rbp-30h]
  __int64 v59; // [rsp+D8h] [rbp-28h]
  WCHAR pszPath[264]; // [rsp+E0h] [rbp-20h] BYREF

  FileTime1 = 0LL;
  FileTime2 = 0LL;
  pcbData = 8;
  v46 = 0;
  v44 = 0;
  v43 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  pvData = 0;
  if ( a2 == 6 )
  {
    LUAIsUserUACAdmin(&pvData);
    if ( !pvData )
      return 0LL;
    memset_0(pszPath, 0, 0x208uLL);
    if ( !*(_DWORD *)(a1 + 40)
      || (int)StringCchPrintfW(pszPath, 0x104uLL, L"%c:\\Windows.old", *(unsigned __int16 *)(a1 + 12)) < 0
      || !PathFileExistsW(pszPath) )
    {
      return 0LL;
    }
    v4 = 1;
    goto LABEL_13;
  }
  v4 = 1;
  switch ( a2 )
  {
    case 5:
      pvData = 0;
      if ( (int)CLowDiskSpaceUI::_GetIsMDMConfigured((CLowDiskSpaceUI *)a1, L"AllowStorageSenseGlobal", &pvData) >= 0
        && pvData )
      {
        return 0LL;
      }
      v36 = 0;
      if ( (int)GetStoragePolicySettings(0LL, 0LL, &v36) >= 0 && v36 == 1 )
        return 0LL;
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
             L"StoragePoliciesNotified",
             &v43) >= 0
        && v43 == 1
        || (int)SHRegGetFILETIME(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                  L"LastInstallTimeLowStorageNotify",
                  &FileTime2) >= 0
        && CLowDiskSpaceUI::_DurationFromNow(v28, &FileTime2) < 0xC92A69C000LL )
      {
        return 0LL;
      }
      v29 = L"OptinToastFired";
      goto LABEL_70;
    case 12:
      v36 = 0;
      if ( (int)CLowDiskSpaceUI::_GetIsMDMConfigured((CLowDiskSpaceUI *)a1, L"AllowStorageSenseGlobal", (int *)&v36) >= 0
        && v36 )
      {
        return 0LL;
      }
      v42 = 0LL;
      if ( CLowDiskSpaceUI::_GetOOBETime(v30, &v42) >= 0
        && CLowDiskSpaceUI::_DurationFromNow(v31, &v42) < 0xC92A69C000LL )
      {
        return 0LL;
      }
      pvData = 0;
      if ( (int)GetStoragePolicySettings(0LL, 0LL, &pvData) < 0
        || !pvData
        || SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
             L"StoragePoliciesNotified",
             &v43) >= 0
        && v43 == 1 )
      {
        return 0LL;
      }
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
             L"StoragePoliciesChanged",
             &v48) >= 0
        && v48 == 1 )
      {
        return 0LL;
      }
      v29 = L"FirstLaunchToastFired";
LABEL_70:
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
             v29,
             &v44) >= 0
        && v44 )
      {
        return 0LL;
      }
      return v4;
    case 8:
      v36 = 0;
      if ( (int)CLowDiskSpaceUI::_GetIsMDMConfigured(
                  (CLowDiskSpaceUI *)a1,
                  L"ConfigStorageSenseCloudContentDehydrationThreshold",
                  (int *)&v36) < 0
        || !v36 )
      {
        v39 = 0;
        if ( (int)GetStoragePolicySettings(0LL, 0LL, &v39) >= 0 )
        {
          if ( v39 )
          {
            v36 = 8;
            ValueW = RegGetValueW(
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                       L"LastInstallTimeLowStorageNotify",
                       8u,
                       0LL,
                       &FileTime2,
                       &v36);
            v15 = ValueW < 0;
            if ( ValueW > 0 )
              v15 = 1;
            if ( v15 || v36 != 8 )
            {
              FileTime2 = 0LL;
              goto LABEL_37;
            }
            if ( CLowDiskSpaceUI::_DurationFromNow(v14, &FileTime2) >= 0xC92A69C000LL )
            {
LABEL_37:
              v38 = 4;
              v16 = RegGetValueW(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                      L"CloudfilePolicyConsent",
                      0x10u,
                      0LL,
                      &v49,
                      &v38);
              v17 = v16 < 0;
              if ( v16 > 0 )
                v17 = 1;
              if ( (v17 || !v49)
                && (SHRegGetDWORD(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                      L"CloudConsentToastCount",
                      &v50) < 0
                 || v50 < 3) )
              {
                ppv = 0LL;
                v42 = 0LL;
                *(_QWORD *)v40 = 0LL;
                v45 = 0LL;
                v54 = 0LL;
                v55 = 0LL;
                v56 = 0LL;
                v57 = 0LL;
                v58 = 0LL;
                v59 = 0LL;
                pvData = 0;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                if ( CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &ppv) >= 0
                  && (int)Microsoft::WRL::ComPtr<ISyncRootManager>::As<ISyncRootManagerPriv>(&ppv, &v42) >= 0 )
                {
                  v18 = v42;
                  v19 = *(int (__fastcall **)(struct _FILETIME, DWORD *))(**(_QWORD **)&v42 + 24LL);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v40);
                  if ( ((__int64 (__fastcall *)(_QWORD, _QWORD))v19)(v18, v40) >= 0
                    && (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)v40 + 24LL))(*(_QWORD *)v40, &pvData) >= 0 )
                  {
                    v20 = pvData;
                    if ( pvData )
                    {
                      for ( i = 0; i < v20; ++i )
                      {
                        v22 = *(_QWORD *)v40;
                        v23 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct _FILETIME *))(**(_QWORD **)v40 + 32LL);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
                        if ( v23(v22, i, &GUID_ca01c124_2769_4576_bf12_8a54ee671a86, &v45) >= 0 )
                        {
                          v24 = v45;
                          v25 = *(int (__fastcall **)(struct _FILETIME, void **))(**(_QWORD **)&v45 + 24LL);
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v54);
                          v55 = -1LL;
                          v56 = -1LL;
                          if ( ((__int64 (__fastcall *)(_QWORD, _QWORD))v25)(v24, &v54) >= 0 )
                          {
                            v26 = ppv;
                            v27 = *(int (__fastcall **)(LPVOID, void *, _QWORD, void **))(*(_QWORD *)ppv + 136LL);
                            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v57);
                            v58 = -1LL;
                            v59 = -1LL;
                            if ( v27(v26, v54, 0LL, &v57) >= 0 )
                            {
                              v36 = 0;
                              if ( (int)GetStoragePolicySettings(1LL, v54, &v36) >= 0 && v36 )
                              {
                                v4 = 0;
LABEL_56:
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v57);
                                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v54);
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v40);
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
                                return v4;
                              }
                              SystemTimeAsFileTime = 0LL;
                              v38 = 0;
                              if ( (int)CfGetSyncRootInfoByPath(v57, 0LL, &SystemTimeAsFileTime, 8LL, &v38) >= 0 )
                                goto LABEL_56;
                            }
                          }
                        }
                        v20 = pvData;
                      }
                    }
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v57);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v54);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v40);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
              }
            }
          }
        }
      }
      return 0LL;
    case 9:
      pvData = 0;
      v40[0] = 4;
      v8 = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
             L"TestBackupReminderToast",
             0x10u,
             0LL,
             &pvData,
             v40);
      v10 = v8 < 0;
      if ( v8 > 0 )
        v10 = 1;
      if ( v10 || !pvData || !(unsigned int)CLowDiskSpaceUI::IsBackupReminderEnabled(v9) && pvData != 2 )
        return 0LL;
      v42 = 0LL;
      if ( (int)SHRegGetFILETIME(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                  L"FirstProfileSeenTime",
                  &v42) < 0 )
      {
        SystemTimeAsFileTime = 0LL;
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        SHRegSetFILETIME(
          v12,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
          L"FirstProfileSeenTime",
          &SystemTimeAsFileTime);
        return 0LL;
      }
      if ( CLowDiskSpaceUI::_DurationFromNow(v11, &v42) < 0x8F0D1800 )
        return 0LL;
      v39 = 0;
      v36 = 0;
      v40[0] = 0;
      if ( (int)CLowDiskSpaceUI::_GetIsFHConfigured((CLowDiskSpaceUI *)0x8F0D1800LL, &v39) >= 0 )
      {
        if ( v39 )
          return 0LL;
      }
      if ( (int)CLowDiskSpaceUI::_GetIsWin7BackupConfigured(v32, (int *)&v36) >= 0 && v36 )
        return 0LL;
      if ( (int)CLowDiskSpaceUI::_GetIsKFMEnrolled(v33, (int *)v40) >= 0 && v40[0] )
        return 0LL;
      v38 = 0;
      if ( SHRegGetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
             L"BackupReminderToastCount",
             &v38) >= 0
        && v38 >= 3 )
      {
        return 0LL;
      }
      if ( (int)SHRegGetFILETIME(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                  L"LastInstallTimeLowStorageNotify",
                  &FileTime2) >= 0 )
        CLowDiskSpaceUI::_DurationFromNow(v34, &FileTime2);
      v45 = 0LL;
      if ( (int)SHRegGetFILETIME(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                  L"LastTimeBackupReminderNotify",
                  &v45) >= 0
        && CLowDiskSpaceUI::_DurationFromNow(v35, &v45) < 0x47868C00 )
      {
        return 0LL;
      }
      return v4;
  }
LABEL_13:
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion",
         L"InstallTime",
         0x40u,
         0LL,
         &FileTime1,
         &pcbData) < 0
    || CLowDiskSpaceUI::_DurationFromNow(v6, &FileTime1) < 0x10C388D000LL )
  {
    return 0LL;
  }
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"NumWinOldLowStorageNotify",
         &v46) < 0 )
    goto LABEL_86;
  if ( (int)SHRegGetFILETIME(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
              L"LastInstallTimeLowStorageNotify",
              &FileTime2) < 0 )
    goto LABEL_20;
  if ( CLowDiskSpaceUI::_DurationFromNow(v7, &FileTime2) < 0xC92A69C000LL )
    return 0LL;
  if ( CompareFileTime(&FileTime1, &FileTime2) > 0 )
  {
LABEL_86:
    v46 = 0;
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
      L"NumWinOldLowStorageNotify",
      0);
  }
  else
  {
LABEL_20:
    if ( a2 != 7 && v46 >= 3 )
      return 0;
  }
  return v4;
}
