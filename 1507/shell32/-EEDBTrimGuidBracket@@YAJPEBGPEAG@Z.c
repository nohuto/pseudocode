/*
 * XREFs of ?EEDBTrimGuidBracket@@YAJPEBGPEAG@Z @ 0x1805E12C8
 * Callers:
 *     ?CreateEnrollmentCommon@EEDBManager@@AEAAJU_GUID@@W4EnrollmentStateTag@@W4EnrollmentEnrollType@@PEAPEAUHKEY__@@@Z @ 0x1805E1024 (-CreateEnrollmentCommon@EEDBManager@@AEAAJU_GUID@@W4EnrollmentStateTag@@W4EnrollmentEnrollType@@.c)
 *     ?DeleteEnrollment@EEDBManager@@UEAAJU_GUID@@@Z @ 0x1805E11C0 (-DeleteEnrollment@EEDBManager@@UEAAJU_GUID@@@Z.c)
 *     ?GetEnrollmentByKey@EEDBManager@@UEAAJU_GUID@@PEAPEAVEnrollment@@@Z @ 0x1805E1620 (-GetEnrollmentByKey@EEDBManager@@UEAAJU_GUID@@PEAPEAVEnrollment@@@Z.c)
 *     ?OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z @ 0x1805E2878 (-OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?SetEnrollState@EEDBManager@@UEAAJU_GUID@@W4EnrollmentStateTag@@@Z @ 0x1805E2CC0 (-SetEnrollState@EEDBManager@@UEAAJU_GUID@@W4EnrollmentStateTag@@@Z.c)
 *     ?UpdateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@@Z @ 0x1805E3480 (-UpdateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@@Z.c)
 *     ?DeleteContext@DefaultActivityContextStore@@UEAAJAEAVActivityContext@@@Z @ 0x1805E36E0 (-DeleteContext@DefaultActivityContextStore@@UEAAJAEAVActivityContext@@@Z.c)
 *     ?GetActivityContextFromStore@DefaultActivityContextStore@@UEAAJAEBU_GUID@@PEAPEAVActivityContext@@@Z @ 0x1805E3A30 (-GetActivityContextFromStore@DefaultActivityContextStore@@UEAAJAEBU_GUID@@PEAPEAVActivityContext.c)
 *     ?StoreContext@DefaultActivityContextStore@@UEAAJAEAVActivityContext@@@Z @ 0x1805E3F30 (-StoreContext@DefaultActivityContextStore@@UEAAJAEAVActivityContext@@@Z.c)
 *     ?set_Key@Enrollment@@QEAAJAEBU_GUID@@@Z @ 0x1805E49C4 (-set_Key@Enrollment@@QEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18010E090 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall EEDBTrimGuidBracket(const unsigned __int16 *a1, char *a2)
{
  int v3; // ecx
  __int64 v4; // r11
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  if ( !a1 || !a2 )
    return (unsigned int)-2147024809;
  v3 = StringCchLengthW(a1, 0x27uLL, &v6);
  if ( v3 < 0 )
    return (unsigned int)v3;
  if ( v6 - 2 > 0x24 )
    return (unsigned int)-2147418113;
  v3 = StringCchCopyW(a2, 39LL, (char *)(v4 + 2));
  if ( v3 >= 0 )
  {
    v3 = StringCchLengthW((const unsigned __int16 *)a2, 0x27uLL, &v6);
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
