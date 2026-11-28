/*
 * XREFs of ?CreateEnrollmentCommon@EEDBManager@@AEAAJU_GUID@@W4EnrollmentStateTag@@W4EnrollmentEnrollType@@PEAPEAUHKEY__@@@Z @ 0x180245BE4
 * Callers:
 *     ?CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUAADEnrollInfoTag@@W4EnrollmentEnrollType@@@Z @ 0x180245640 (-CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUAADEnrollInfoTag@@W4EnrollmentEnrollType.c)
 *     ?CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUBeginScopeInfoTag@@W4EnrollmentEnrollType@@@Z @ 0x1802457F0 (-CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUBeginScopeInfoTag@@W4EnrollmentEnrollTyp.c)
 *     ?CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUMDMEnrollInfoTag@@W4EnrollmentEnrollType@@@Z @ 0x1802458F0 (-CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUMDMEnrollInfoTag@@W4EnrollmentEnrollType.c)
 *     ?CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUMobileOperatorInfoTag@@W4EnrollmentEnrollType@@@Z @ 0x180245A60 (-CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUMobileOperatorInfoTag@@W4EnrollmentEnrol.c)
 *     ?CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAW4EnrollmentEnrollType@@W43@@Z @ 0x180245B30 (-CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAW4EnrollmentEnrollType@@W43@@Z.c)
 *     ?ReflectEnrollment@EEDBManager@@UEAAJU_GUID@@W4EnrollmentEnrollType@@PEAUMDMEnrollInfoTag@@@Z @ 0x1802476E0 (-ReflectEnrollment@EEDBManager@@UEAAJU_GUID@@W4EnrollmentEnrollType@@PEAUMDMEnrollInfoTag@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?EEDBTrimGuidBracket@@YAJPEBGPEAG@Z @ 0x180245E88 (-EEDBTrimGuidBracket@@YAJPEBGPEAG@Z.c)
 */

__int64 __fastcall EEDBManager::CreateEnrollmentCommon(__int64 a1, const GUID *a2, int a3, int a4, HKEY *phkResult)
{
  int v6; // edi
  HKEY v7; // rax
  LSTATUS Key; // eax
  bool v9; // cc
  BYTE Data[8]; // [rsp+50h] [rbp-B0h] BYREF
  BYTE v12[8]; // [rsp+58h] [rbp-A8h] BYREF
  OLECHAR sz[40]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v14[40]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR SubKey[264]; // [rsp+100h] [rbp+0h] BYREF

  *(_DWORD *)Data = a3;
  *(_DWORD *)v12 = a4;
  SubKey[0] = 0;
  v14[0] = 0;
  sz[0] = 0;
  if ( StringFromGUID2(a2, sz, 39) == 39 )
  {
    v6 = EEDBTrimGuidBracket((const unsigned __int16 *)sz, v14);
    if ( v6 >= 0 )
    {
      v6 = StringCchPrintfW((unsigned __int16 *)SubKey, 260LL, L"%s\\%s", L"Software\\Microsoft\\Enrollments", v14);
      if ( v6 >= 0 )
      {
        if ( (v7 = (HKEY)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 352LL))(a1),
              Key = RegCreateKeyExW(v7, SubKey, 0, 0LL, 0, 0x2011Fu, 0LL, phkResult, 0LL),
              v9 = Key <= 0,
              Key)
          || *(_DWORD *)Data != 5
          && (Key = RegSetValueExW(*phkResult, L"EnrollmentState", 0, 4u, Data, 4u), v9 = Key <= 0, Key)
          || (Key = RegSetValueExW(*phkResult, L"EnrollmentType", 0, 4u, v12, 4u), v9 = Key <= 0, Key) )
        {
          if ( v9 )
            return (unsigned int)Key;
          else
            return (unsigned __int16)Key | 0x80070000;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v6;
}
