/*
 * XREFs of ?CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAW4EnrollmentEnrollType@@W43@@Z @ 0x1805E0F70
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800BE820 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateEnrollmentCommon@EEDBManager@@AEAAJU_GUID@@W4EnrollmentStateTag@@W4EnrollmentEnrollType@@PEAPEAUHKEY__@@@Z @ 0x1805E1024 (-CreateEnrollmentCommon@EEDBManager@@AEAAJU_GUID@@W4EnrollmentStateTag@@W4EnrollmentEnrollType@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EEDBManager::CreateEnrollment(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v7; // ebx
  HKEY *v8; // rax
  HKEY hKey[2]; // [rsp+30h] [rbp-28h] BYREF
  __int128 v11; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+10h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[0] = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v12);
  if ( v7 >= 0 )
  {
    v11 = *(_OWORD *)(a2 + 28);
    v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(hKey);
    v7 = EEDBManager::CreateEnrollmentCommon(a1, &v11, v12, a4, v8);
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return (unsigned int)v7;
}
