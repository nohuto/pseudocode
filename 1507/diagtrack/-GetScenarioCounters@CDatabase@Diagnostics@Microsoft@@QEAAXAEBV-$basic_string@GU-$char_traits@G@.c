/*
 * XREFs of ?GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAH11111@Z @ 0x18002C718
 * Callers:
 *     ?LoadState@CScenarioDef@Diagnostics@Microsoft@@AEAAJXZ @ 0x180051C3C (-LoadState@CScenarioDef@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Setup@CScenarioDef@Diagnostics@Microsoft@@UEAAJXZ @ 0x180053ED0 (-Setup@CScenarioDef@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?GetScenarioCounter@CDatabase@Diagnostics@Microsoft@@AEAAIPEAUHKEY__@@PEBG@Z @ 0x18002C8E8 (-GetScenarioCounter@CDatabase@Diagnostics@Microsoft@@AEAAIPEAUHKEY__@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
LSTATUS __fastcall Microsoft::Diagnostics::CDatabase::GetScenarioCounters(
        __int64 a1,
        const WCHAR *a2,
        LSTATUS *a3,
        LSTATUS *a4,
        LSTATUS *a5,
        LSTATUS *a6,
        LSTATUS *a7,
        LSTATUS *a8)
{
  LSTATUS result; // eax
  Microsoft::Diagnostics::CDatabase *v11; // rcx
  LSTATUS v12; // ebx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  signed int LastError; // eax
  unsigned __int64 v16; // rcx
  HKEY hKey; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  hKey = 0LL;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  result = RegOpenKeyExW(*(HKEY *)(a1 + 8), a2, 0, 0x20019u, &hKey);
  v12 = result;
  if ( result && result != 2 && result != 1018 )
  {
    v13 = (unsigned __int16)result | 0x80070000;
    if ( result <= 0 )
      v13 = result;
    v14 = wil::verify_hresult<long>(v13);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      105LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\database.cpp",
      (const char *)v14);
    __debugbreak();
  }
  if ( a3 )
  {
    if ( result )
      result = 0;
    else
      result = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(v11, hKey, L"SetupCount");
    *a3 = result;
  }
  if ( a4 )
  {
    if ( v12 )
      result = 0;
    else
      result = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(v11, hKey, L"CompletionReportCount");
    *a4 = result;
  }
  if ( a5 )
  {
    if ( v12 )
      result = 0;
    else
      result = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(v11, hKey, L"CancelReportCount");
    *a5 = result;
  }
  if ( a6 )
  {
    if ( v12 )
      result = 0;
    else
      result = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(v11, hKey, L"FailureReportCount");
    *a6 = result;
  }
  if ( a7 )
  {
    if ( v12 )
      result = 0;
    else
      result = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(v11, hKey, L"CompletionEscalationCount");
    *a7 = result;
  }
  if ( a8 )
  {
    if ( v12 )
      result = 0;
    else
      result = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(v11, hKey, L"FailureEscalationCount");
    *a8 = result;
  }
  if ( hKey )
  {
    result = RegCloseKey(hKey);
    if ( result )
    {
      SetLastError(result);
      LastError = GetLastError();
      v16 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v16 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v16);
      __debugbreak();
    }
  }
  return result;
}
