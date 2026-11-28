/*
 * XREFs of ?EEDBTrimGuidBracket@@YAJPEBGPEAG@Z @ 0x180245E88
 * Callers:
 *     ?CreateEnrollmentCommon@EEDBManager@@AEAAJU_GUID@@W4EnrollmentStateTag@@W4EnrollmentEnrollType@@PEAPEAUHKEY__@@@Z @ 0x180245BE4 (-CreateEnrollmentCommon@EEDBManager@@AEAAJU_GUID@@W4EnrollmentStateTag@@W4EnrollmentEnrollType@@.c)
 *     ?DeleteEnrollment@EEDBManager@@UEAAJU_GUID@@@Z @ 0x180245D80 (-DeleteEnrollment@EEDBManager@@UEAAJU_GUID@@@Z.c)
 *     ?GetEnrollmentByKey@EEDBManager@@UEAAJU_GUID@@PEAPEAVEnrollment@@@Z @ 0x1802461E0 (-GetEnrollmentByKey@EEDBManager@@UEAAJU_GUID@@PEAPEAVEnrollment@@@Z.c)
 *     ?OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z @ 0x180247438 (-OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?SetEnrollState@EEDBManager@@UEAAJU_GUID@@W4EnrollmentStateTag@@@Z @ 0x180247790 (-SetEnrollState@EEDBManager@@UEAAJU_GUID@@W4EnrollmentStateTag@@@Z.c)
 *     ?UpdateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@@Z @ 0x180247F50 (-UpdateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@@Z.c)
 *     ?DeleteContext@DefaultActivityContextStore@@UEAAJAEAVActivityContext@@@Z @ 0x1802481A0 (-DeleteContext@DefaultActivityContextStore@@UEAAJAEAVActivityContext@@@Z.c)
 *     ?GetActivityContextFromStore@DefaultActivityContextStore@@UEAAJAEBU_GUID@@PEAPEAVActivityContext@@@Z @ 0x1802484F0 (-GetActivityContextFromStore@DefaultActivityContextStore@@UEAAJAEBU_GUID@@PEAPEAVActivityContext.c)
 *     ?StoreContext@DefaultActivityContextStore@@UEAAJAEAVActivityContext@@@Z @ 0x1802489D0 (-StoreContext@DefaultActivityContextStore@@UEAAJAEAVActivityContext@@@Z.c)
 *     ?set_Key@Enrollment@@QEAAJAEBU_GUID@@@Z @ 0x180249524 (-set_Key@Enrollment@@QEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18003E960 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall EEDBTrimGuidBracket(const unsigned __int16 *a1, char *a2)
{
  int v3; // ecx
  __int64 v4; // r11
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  if ( !a1 || !a2 )
    return (unsigned int)-2147024809;
  v3 = StringCchLengthW(a1, 39LL, &v6);
  if ( v3 < 0 )
    return (unsigned int)v3;
  if ( v6 - 2 > 0x24 )
    return (unsigned int)-2147418113;
  v3 = StringCchCopyW(a2, 39LL, (char *)(v4 + 2));
  if ( v3 >= 0 )
  {
    v3 = StringCchLengthW((const unsigned __int16 *)a2, 39LL, &v6);
    if ( v3 >= 0 )
    {
      if ( v6 - 2 <= 0x24 )
      {
        *(_WORD *)&a2[2 * v6 - 2] = 0;
        return (unsigned int)v3;
      }
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)v3;
}
