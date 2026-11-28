/*
 * XREFs of ?OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z @ 0x1805E2878
 * Callers:
 *     ?GetEnrollmentAltitude@EEDBManager@@UEAAJU_GUID@@PEAK@Z @ 0x1805E1460 (-GetEnrollmentAltitude@EEDBManager@@UEAAJU_GUID@@PEAK@Z.c)
 *     ?GetEnrollmentAuthPolicy@EEDBManager@@UEAAJU_GUID@@PEAW4MDMAuthPolicy@@@Z @ 0x1805E1540 (-GetEnrollmentAuthPolicy@EEDBManager@@UEAAJU_GUID@@PEAW4MDMAuthPolicy@@@Z.c)
 *     ?GetEnrollmentString@EEDBManager@@AEAAJU_GUID@@PEBGPEAPEAG@Z @ 0x1805E1CDC (-GetEnrollmentString@EEDBManager@@AEAAJU_GUID@@PEBGPEAPEAG@Z.c)
 *     ?GetEnrollmentType@EEDBManager@@UEAAJU_GUID@@PEAW4EnrollmentEnrollType@@@Z @ 0x1805E1E60 (-GetEnrollmentType@EEDBManager@@UEAAJU_GUID@@PEAW4EnrollmentEnrollType@@@Z.c)
 *     ?GetErrorContext@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z @ 0x1805E2300 (-GetErrorContext@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z.c)
 *     ?GetInternalError@EEDBManager@@UEAAJU_GUID@@PEAJ@Z @ 0x1805E23C0 (-GetInternalError@EEDBManager@@UEAAJU_GUID@@PEAJ@Z.c)
 *     ?GetNotificationStatus@EEDBManager@@UEAAJU_GUID@@PEAW4EnrollmentLifecycleNotificationType@@PEAJPEAK@Z @ 0x1805E24B0 (-GetNotificationStatus@EEDBManager@@UEAAJU_GUID@@PEAW4EnrollmentLifecycleNotificationType@@PEAJP.c)
 *     ?MoveTraceID@EEDBManager@@UEAAJU_GUID@@@Z @ 0x1805E2710 (-MoveTraceID@EEDBManager@@UEAAJU_GUID@@@Z.c)
 *     ?SetEnrollmentAadResourceUrl@EEDBManager@@UEAAJU_GUID@@PEAG@Z @ 0x1805E2E40 (-SetEnrollmentAadResourceUrl@EEDBManager@@UEAAJU_GUID@@PEAG@Z.c)
 *     ?SetEnrollmentDiscoveryService@EEDBManager@@UEAAJU_GUID@@PEBG@Z @ 0x1805E2EE0 (-SetEnrollmentDiscoveryService@EEDBManager@@UEAAJU_GUID@@PEBG@Z.c)
 *     ?SetEnrollmentSID@EEDBManager@@UEAAJU_GUID@@PEAG@Z @ 0x1805E2FD0 (-SetEnrollmentSID@EEDBManager@@UEAAJU_GUID@@PEAG@Z.c)
 *     ?SetEnrollmentUPN@EEDBManager@@UEAAJU_GUID@@PEAG@Z @ 0x1805E3070 (-SetEnrollmentUPN@EEDBManager@@UEAAJU_GUID@@PEAG@Z.c)
 *     ?SetErrorContext@EEDBManager@@UEAAJU_GUID@@PEBG@Z @ 0x1805E3110 (-SetErrorContext@EEDBManager@@UEAAJU_GUID@@PEBG@Z.c)
 *     ?SetNotificationStatus@EEDBManager@@UEAAJPEAXU_GUID@@W4EnrollmentLifecycleNotificationType@@JK@Z @ 0x1805E31B0 (-SetNotificationStatus@EEDBManager@@UEAAJPEAXU_GUID@@W4EnrollmentLifecycleNotificationType@@JK@Z.c)
 *     ?SetProviderID@EEDBManager@@UEAAJU_GUID@@PEBG@Z @ 0x1805E32E0 (-SetProviderID@EEDBManager@@UEAAJU_GUID@@PEBG@Z.c)
 *     ?SetRenewStateAndErrorCode@EEDBManager@@UEAAJU_GUID@@KJ@Z @ 0x1805E3380 (-SetRenewStateAndErrorCode@EEDBManager@@UEAAJU_GUID@@KJ@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?EEDBTrimGuidBracket@@YAJPEBGPEAG@Z @ 0x1805E12C8 (-EEDBTrimGuidBracket@@YAJPEBGPEAG@Z.c)
 */

__int64 __fastcall EEDBManager::OpenEnrollmentKey(
        EEDBManager *this,
        struct _GUID *a2,
        int a3,
        const unsigned __int16 *a4,
        HKEY *phkResult)
{
  int v8; // edi
  int v9; // eax
  REGSAM samDesired; // r15d
  HKEY v11; // rax
  LSTATUS Key; // eax
  HKEY v13; // rax
  char v15[80]; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR sz[40]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+F0h] [rbp-10h] BYREF

  SubKey[0] = 0;
  *(_WORD *)v15 = 0;
  sz[0] = 0;
  if ( StringFromGUID2(a2, sz, 39) != 39 )
    return (unsigned int)-2147418113;
  v8 = EEDBTrimGuidBracket(sz, v15);
  if ( v8 >= 0 )
  {
    v9 = a4
       ? StringCchPrintfW(SubKey, 260LL, L"%s\\%s\\%s", L"Software\\Microsoft\\Enrollments", a4, v15)
       : StringCchPrintfW(SubKey, 260LL, L"%s\\%s", L"Software\\Microsoft\\Enrollments", v15);
    v8 = v9;
    if ( v9 >= 0 )
    {
      samDesired = a3 | 0x100;
      v11 = (HKEY)(*(__int64 (__fastcall **)(EEDBManager *))(*(_QWORD *)this + 352LL))(this);
      Key = RegOpenKeyExW(v11, SubKey, 0, samDesired, phkResult);
      if ( Key == 2 )
      {
        if ( !a4 )
          return (unsigned __int16)Key | 0x80070000;
        v13 = (HKEY)(*(__int64 (__fastcall **)(EEDBManager *))(*(_QWORD *)this + 352LL))(this);
        Key = RegCreateKeyExW(v13, SubKey, 0, 0LL, 0, samDesired, 0LL, phkResult, 0LL);
      }
      if ( !Key )
        return (unsigned int)v8;
      if ( Key <= 0 )
        return (unsigned int)Key;
      return (unsigned __int16)Key | 0x80070000;
    }
  }
  return (unsigned int)v8;
}
