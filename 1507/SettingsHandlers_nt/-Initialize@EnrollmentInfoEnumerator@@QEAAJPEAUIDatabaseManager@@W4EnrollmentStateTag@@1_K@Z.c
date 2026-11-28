/*
 * XREFs of ?Initialize@EnrollmentInfoEnumerator@@QEAAJPEAUIDatabaseManager@@W4EnrollmentStateTag@@1_K@Z @ 0x180249EDC
 * Callers:
 *     ?GetEnrollmentsOfState@EEDBManager@@UEAAJW4EnrollmentStateTag@@PEAPEAUIEnrollmentInfoEnumerator@@@Z @ 0x180246B30 (-GetEnrollmentsOfState@EEDBManager@@UEAAJW4EnrollmentStateTag@@PEAPEAUIEnrollmentInfoEnumerator@.c)
 *     ?GetEnrollmentsOfType@EEDBManager@@UEAAJW4EnrollmentEnrollType@@PEAPEAUIEnrollmentInfoEnumerator@@@Z @ 0x180246C60 (-GetEnrollmentsOfType@EEDBManager@@UEAAJW4EnrollmentEnrollType@@PEAPEAUIEnrollmentInfoEnumerator.c)
 *     ?GetEnrollmentsOfTypes@EEDBManager@@UEAAJ_KPEAPEAUIEnrollmentInfoEnumerator@@@Z @ 0x180246D90 (-GetEnrollmentsOfTypes@EEDBManager@@UEAAJ_KPEAPEAUIEnrollmentInfoEnumerator@@@Z.c)
 * Callees:
 *     ?GetAllEnrollmentIDsFiltered@EnrollmentInfoEnumerator@@AEAAJPEAKPEAPEAPEAGW4EnrollmentStateTag@@2_K@Z @ 0x180249A8C (-GetAllEnrollmentIDsFiltered@EnrollmentInfoEnumerator@@AEAAJPEAKPEAPEAPEAGW4EnrollmentStateTag@@.c)
 */

__int64 __fastcall EnrollmentInfoEnumerator::Initialize(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  __int64 result; // rax
  __int64 v7; // [rsp+28h] [rbp-20h]
  BSTR *v8; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0;
  v8 = 0LL;
  if ( !a2 )
    return 2147942487LL;
  v7 = a5;
  *(_QWORD *)(a1 + 24) = a2;
  result = EnrollmentInfoEnumerator::GetAllEnrollmentIDsFiltered(a1, &v9, &v8, a3, a4, v7);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a1 + 40) = v9;
    *(_QWORD *)(a1 + 48) = v8;
  }
  return result;
}
