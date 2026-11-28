/*
 * XREFs of sub_1802344B0 @ 0x1802344B0
 * Callers:
 *     ?CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z @ 0x18023400C (-CloseWindowsDialog@@YAKPEAUHWND__@@HK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT sub_1802344B0()
{
  HRESULT result; // eax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-18h] BYREF

  result = CoCreateInstance(
             &CLSID_AuthUISessionControl,
             0LL,
             1u,
             &GUID_3d941c1a_a204_4435_a8a1_d91ed05896a5,
             (LPVOID *)SecuritySet);
  if ( result >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(*(_QWORD *)SecuritySet, 0LL);
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return result;
}
