/*
 * XREFs of ?GetErrorContext@EEDBManager@@UEAAJU_GUID@@PEAPEAG@Z @ 0x180246EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800B8D18 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?GetEnrollmentString@EEDBManager@@AEAAJU_GUID@@PEBGPEAPEAG@Z @ 0x18024689C (-GetEnrollmentString@EEDBManager@@AEAAJU_GUID@@PEBGPEAPEAG@Z.c)
 *     ?OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z @ 0x180247438 (-OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EEDBManager::GetErrorContext(EEDBManager *this, struct _GUID *a2, unsigned __int16 **a3)
{
  HKEY *v6; // rax
  int EnrollmentString; // ebx
  struct _GUID v9; // [rsp+40h] [rbp-28h] BYREF
  struct _GUID v10; // [rsp+50h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+10h] BYREF

  hKey = 0LL;
  v9 = *a2;
  v6 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
  EnrollmentString = EEDBManager::OpenEnrollmentKey(this, &v9, 0x20019u, (const unsigned __int16 *)&stru_1802D5C40, v6);
  if ( EnrollmentString >= 0 )
  {
    v10 = *a2;
    EnrollmentString = EEDBManager::GetEnrollmentString(this, &v10, L"LifecycleNotificationErrorContext", a3);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)EnrollmentString;
}
