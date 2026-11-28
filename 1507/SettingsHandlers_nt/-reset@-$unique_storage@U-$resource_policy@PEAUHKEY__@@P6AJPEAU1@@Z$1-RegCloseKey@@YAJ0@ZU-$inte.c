/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800C7250
 * Callers:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800B8D18 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?GetEnrollmentByKey@EEDBManager@@UEAAJU_GUID@@PEAPEAVEnrollment@@@Z @ 0x1802461E0 (-GetEnrollmentByKey@EEDBManager@@UEAAJU_GUID@@PEAPEAVEnrollment@@@Z.c)
 *     ?SetEnrollState@EEDBManager@@UEAAJU_GUID@@W4EnrollmentStateTag@@@Z @ 0x180247790 (-SetEnrollState@EEDBManager@@UEAAJU_GUID@@W4EnrollmentStateTag@@@Z.c)
 *     ?UpdateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@@Z @ 0x180247F50 (-UpdateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@@Z.c)
 *     ?GetActivityContextFromStore@DefaultActivityContextStore@@UEAAJAEBU_GUID@@PEAPEAVActivityContext@@@Z @ 0x1802484F0 (-GetActivityContextFromStore@DefaultActivityContextStore@@UEAAJAEBU_GUID@@PEAPEAVActivityContext.c)
 *     ?MarkActivitiesContextForCleanup@DefaultActivityContextStore@@UEAAJXZ @ 0x1802486D0 (-MarkActivitiesContextForCleanup@DefaultActivityContextStore@@UEAAJXZ.c)
 *     ?StoreContext@DefaultActivityContextStore@@UEAAJAEAVActivityContext@@@Z @ 0x1802489D0 (-StoreContext@DefaultActivityContextStore@@UEAAJAEAVActivityContext@@@Z.c)
 *     ?GetAllEnrollmentIDsFiltered@EnrollmentInfoEnumerator@@AEAAJPEAKPEAPEAPEAGW4EnrollmentStateTag@@2_K@Z @ 0x180249A8C (-GetAllEnrollmentIDsFiltered@EnrollmentInfoEnumerator@@AEAAJPEAKPEAPEAPEAGW4EnrollmentStateTag@@.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        HKEY *a1,
        HKEY a2)
{
  HKEY v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    RegCloseKey(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
