/*
 * XREFs of ?Init@CETWApiSet@?$CEtwProviderT@X@@AEAAXXZ @ 0x180155D0C
 * Callers:
 *     sub_1800021C0 @ 0x1800021C0 (sub_1800021C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

int CEtwProviderT<void>::CETWApiSet::Init()
{
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+20h] [rbp-18h] BYREF

  CEtwProviderT<void>::g_etwApi = 0LL;
  qword_1807175F8 = 0LL;
  qword_180717600 = 0LL;
  qword_180717608 = 0LL;
  phModule = 0LL;
  LODWORD(ProcAddress) = GetModuleHandleExW(1u, L"ntdll.dll", &phModule);
  if ( (_DWORD)ProcAddress )
  {
    if ( phModule )
    {
      CEtwProviderT<void>::g_etwApi = (LPWSTR)GetProcAddress(phModule, "EtwEventRegister");
      qword_1807175F8 = (LPWSTR)GetProcAddress(phModule, "EtwEventUnregister");
      qword_180717600 = (__int64)GetProcAddress(phModule, "EtwEventEnabled");
      ProcAddress = GetProcAddress(phModule, "EtwEventWrite");
      qword_180717608 = (__int64)ProcAddress;
      if ( !CEtwProviderT<void>::g_etwApi || !qword_1807175F8 || !qword_180717600 || !ProcAddress )
      {
        CEtwProviderT<void>::g_etwApi = 0LL;
        qword_1807175F8 = 0LL;
        qword_180717600 = 0LL;
        qword_180717608 = 0LL;
      }
    }
  }
  return (int)ProcAddress;
}
