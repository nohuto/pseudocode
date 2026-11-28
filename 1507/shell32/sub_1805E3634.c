/*
 * XREFs of sub_1805E3634 @ 0x1805E3634
 * Callers:
 *     ?CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUAADEnrollInfoTag@@W4EnrollmentEnrollType@@@Z @ 0x1805E0A80 (-CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUAADEnrollInfoTag@@W4EnrollmentEnrollType.c)
 *     ?CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUMDMEnrollInfoTag@@W4EnrollmentEnrollType@@@Z @ 0x1805E0D30 (-CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUMDMEnrollInfoTag@@W4EnrollmentEnrollType.c)
 *     ?CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUMobileOperatorInfoTag@@W4EnrollmentEnrollType@@@Z @ 0x1805E0EA0 (-CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUMobileOperatorInfoTag@@W4EnrollmentEnrol.c)
 *     ?ReflectEnrollment@EEDBManager@@UEAAJU_GUID@@W4EnrollmentEnrollType@@PEAUMDMEnrollInfoTag@@@Z @ 0x1805E2B20 (-ReflectEnrollment@EEDBManager@@UEAAJU_GUID@@W4EnrollmentEnrollType@@PEAUMDMEnrollInfoTag@@@Z.c)
 *     ?SetEnrollmentAadResourceUrl@EEDBManager@@UEAAJU_GUID@@PEAG@Z @ 0x1805E2E40 (-SetEnrollmentAadResourceUrl@EEDBManager@@UEAAJU_GUID@@PEAG@Z.c)
 *     ?SetEnrollmentDiscoveryService@EEDBManager@@UEAAJU_GUID@@PEBG@Z @ 0x1805E2EE0 (-SetEnrollmentDiscoveryService@EEDBManager@@UEAAJU_GUID@@PEBG@Z.c)
 *     ?SetEnrollmentSID@EEDBManager@@UEAAJU_GUID@@PEAG@Z @ 0x1805E2FD0 (-SetEnrollmentSID@EEDBManager@@UEAAJU_GUID@@PEAG@Z.c)
 *     ?SetEnrollmentUPN@EEDBManager@@UEAAJU_GUID@@PEAG@Z @ 0x1805E3070 (-SetEnrollmentUPN@EEDBManager@@UEAAJU_GUID@@PEAG@Z.c)
 *     ?SetErrorContext@EEDBManager@@UEAAJU_GUID@@PEBG@Z @ 0x1805E3110 (-SetErrorContext@EEDBManager@@UEAAJU_GUID@@PEBG@Z.c)
 *     ?SetProviderID@EEDBManager@@UEAAJU_GUID@@PEBG@Z @ 0x1805E32E0 (-SetProviderID@EEDBManager@@UEAAJU_GUID@@PEBG@Z.c)
 * Callees:
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x180598144 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall sub_1805E3634(HKEY hKey, LPCWSTR lpValueName, unsigned __int16 *a3)
{
  int v7; // ebx
  unsigned __int64 cbData; // rcx
  LSTATUS v9; // eax
  unsigned __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  if ( !a3 )
    return 0LL;
  v7 = StringCbLengthW(a3, 0xFFFFFFFEuLL, &v10);
  if ( v7 >= 0 )
  {
    cbData = v10 + 2;
    if ( v10 + 2 < v10 || cbData > 0xFFFFFFFF )
    {
      return (unsigned int)-2147024362;
    }
    else
    {
      v7 = 0;
      v9 = RegSetValueExW(hKey, lpValueName, 0, 1u, (const BYTE *)a3, cbData);
      if ( v9 )
      {
        if ( v9 > 0 )
          return (unsigned __int16)v9 | 0x80070000;
        else
          return (unsigned int)v9;
      }
    }
  }
  return (unsigned int)v7;
}
