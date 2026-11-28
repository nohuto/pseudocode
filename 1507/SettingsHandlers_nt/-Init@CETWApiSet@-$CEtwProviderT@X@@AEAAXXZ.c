/*
 * XREFs of ?Init@CETWApiSet@?$CEtwProviderT@X@@AEAAXXZ @ 0x18000AAC0
 * Callers:
 *     _dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__ @ 0x1800014E0 (_dynamic_initializer_for__CEtwProviderT_void_--g_etwApi__.c)
 * Callees:
 *     <none>
 */

int CEtwProviderT<void>::CETWApiSet::Init()
{
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+30h] [rbp+8h] BYREF

  CEtwProviderT<void>::g_etwApi = 0LL;
  qword_180375708 = 0LL;
  qword_180375710 = 0LL;
  qword_180375718 = 0LL;
  phModule = 0LL;
  LODWORD(ProcAddress) = GetModuleHandleExW(1u, L"ntdll.dll", &phModule);
  if ( (_DWORD)ProcAddress )
  {
    if ( phModule )
    {
      CEtwProviderT<void>::g_etwApi = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))GetProcAddress(
                                                                                                phModule,
                                                                                                "EtwEventRegister");
      qword_180375708 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(phModule, "EtwEventUnregister");
      qword_180375710 = (__int64)GetProcAddress(phModule, "EtwEventEnabled");
      ProcAddress = GetProcAddress(phModule, "EtwEventWrite");
      qword_180375718 = (__int64)ProcAddress;
      if ( !CEtwProviderT<void>::g_etwApi || !qword_180375708 || !qword_180375710 || !ProcAddress )
      {
        CEtwProviderT<void>::g_etwApi = 0LL;
        qword_180375708 = 0LL;
        qword_180375710 = 0LL;
        qword_180375718 = 0LL;
      }
    }
  }
  return (int)ProcAddress;
}
