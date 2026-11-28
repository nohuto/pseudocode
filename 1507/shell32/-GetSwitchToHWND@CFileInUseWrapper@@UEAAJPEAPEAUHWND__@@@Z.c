/*
 * XREFs of ?GetSwitchToHWND@CFileInUseWrapper@@UEAAJPEAPEAUHWND__@@@Z @ 0x1803BFF70
 * Callers:
 *     ?GetCapabilities@CFileInUseWrapper@@UEAAJPEAK@Z @ 0x1803BFE30 (-GetCapabilities@CFileInUseWrapper@@UEAAJPEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFileInUseWrapper::GetSwitchToHWND(CFileInUseWrapper *this, HWND *a2)
{
  int v3; // esi
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2))(
         *((_QWORD *)this + 2),
         &GUID_00000114_0000_0000_c000_000000000046,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v5 + 24LL))(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
