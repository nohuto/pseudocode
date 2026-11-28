/*
 * XREFs of ?ReflectEnrollment@EEDBManager@@UEAAJU_GUID@@W4EnrollmentEnrollType@@PEAUMDMEnrollInfoTag@@@Z @ 0x1802476E0
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800B8D18 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?CreateEnrollmentCommon@EEDBManager@@AEAAJU_GUID@@W4EnrollmentStateTag@@W4EnrollmentEnrollType@@PEAPEAUHKEY__@@@Z @ 0x180245BE4 (-CreateEnrollmentCommon@EEDBManager@@AEAAJU_GUID@@W4EnrollmentStateTag@@W4EnrollmentEnrollType@@.c)
 *     WriteStringToRegistry @ 0x180248104 (WriteStringToRegistry.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EEDBManager::ReflectEnrollment(__int64 a1, GUID *a2, int a3, __int64 a4)
{
  HKEY *v7; // rax
  int v8; // ebx
  GUID v10; // [rsp+40h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  hKey = 0LL;
  v10 = *a2;
  v7 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
  v8 = EEDBManager::CreateEnrollmentCommon(a1, &v10, 1, a3, v7);
  if ( v8 >= 0 )
    v8 = WriteStringToRegistry(hKey, L"SID", *(unsigned __int16 **)(a4 + 56));
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v8;
}
