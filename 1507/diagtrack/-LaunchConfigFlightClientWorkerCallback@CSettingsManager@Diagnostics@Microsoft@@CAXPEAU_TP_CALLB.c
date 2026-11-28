/*
 * XREFs of ?LaunchConfigFlightClientWorkerCallback@CSettingsManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180025770
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClientWorkerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_WORK a3)
{
  HMODULE Library; // rdi
  FARPROC ProcAddress; // rax
  signed int LastError; // eax
  unsigned __int64 v7; // rcx

  Library = LoadLibraryExW(L"ConfigurationClient.dll", 0LL, 0x800u);
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "RunConfigurationClient");
    if ( ProcAddress )
      ((void (__fastcall *)(_QWORD, _QWORD))ProcAddress)(0LL, 0LL);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(a2 + 488));
  a2[528] = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a2 + 488));
  if ( Library && !FreeLibrary(Library) )
  {
    LastError = GetLastError();
    v7 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v7 = (unsigned int)LastError;
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v7);
    __debugbreak();
  }
}
