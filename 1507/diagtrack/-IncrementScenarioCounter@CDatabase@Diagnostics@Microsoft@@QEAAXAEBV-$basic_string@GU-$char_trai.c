/*
 * XREFs of ?IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ScenarioCounter@23@@Z @ 0x18002C96C
 * Callers:
 *     ?IncrementReportsByType@CScenarioDef@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@@Z @ 0x180051CA0 (-IncrementReportsByType@CScenarioDef@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@@Z.c)
 *     ?IncrementEscalationsByType@CScenarioDef@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@@Z @ 0x180051D20 (-IncrementEscalationsByType@CScenarioDef@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@@Z.c)
 *     ?Setup@CScenarioDef@Diagnostics@Microsoft@@UEAAJXZ @ 0x180053ED0 (-Setup@CScenarioDef@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?GetScenarioCounter@CDatabase@Diagnostics@Microsoft@@AEAAIPEAUHKEY__@@PEBG@Z @ 0x18002C8E8 (-GetScenarioCounter@CDatabase@Diagnostics@Microsoft@@AEAAIPEAUHKEY__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CDatabase::IncrementScenarioCounter(__int64 a1, const WCHAR *a2, int a3)
{
  LSTATUS Key; // eax
  unsigned __int64 v5; // r9
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  unsigned int v10; // eax
  unsigned __int64 v11; // r8
  unsigned __int16 *v12; // rdx
  Microsoft::Diagnostics::CDatabase *v13; // rcx
  const WCHAR *v14; // r8
  const WCHAR *v15; // rdx
  LSTATUS v16; // eax
  LSTATUS v17; // eax
  signed int LastError; // eax
  unsigned __int64 v19; // rcx
  BYTE Data[8]; // [rsp+58h] [rbp-9h] BYREF
  void **v21; // [rsp+60h] [rbp-1h]
  HKEY hKey[2]; // [rsp+68h] [rbp+7h] BYREF
  LPCWSTR lpValueName[2]; // [rsp+78h] [rbp+17h] BYREF
  __int64 v24; // [rsp+88h] [rbp+27h]
  unsigned __int64 v25; // [rsp+90h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v21 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  hKey[0] = 0LL;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  Key = RegCreateKeyExW(*(HKEY *)(a1 + 8), a2, 0, 0LL, 0, 0xF003Fu, 0LL, hKey, 0LL);
  v5 = (unsigned __int16)Key | 0x80070000;
  if ( Key <= 0 )
    v5 = (unsigned int)Key;
  if ( (v5 & 0x80000000) != 0LL )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      171LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\database.cpp",
      (const char *)v5);
    __debugbreak();
  }
  v25 = 7LL;
  v24 = 0LL;
  LOWORD(lpValueName[0]) = 0;
  if ( a3 )
  {
    v6 = a3 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( v9 != 1 )
            {
              v10 = wil::verify_hresult<long>(0x80070057);
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                196LL,
                (__int64)"base\\diagnosis\\diagtrack\\engine\\database.cpp",
                (const char *)v10);
              __debugbreak();
            }
            v11 = 22LL;
            v12 = L"FailureEscalationCount";
          }
          else
          {
            v11 = 25LL;
            v12 = L"CompletionEscalationCount";
          }
        }
        else
        {
          v11 = 18LL;
          v12 = L"FailureReportCount";
        }
      }
      else
      {
        v11 = 17LL;
        v12 = L"CancelReportCount";
      }
    }
    else
    {
      v11 = 21LL;
      v12 = L"CompletionReportCount";
    }
  }
  else
  {
    v11 = 10LL;
    v12 = L"SetupCount";
  }
  std::wstring::assign((void **)lpValueName, (char *)v12, v11);
  v14 = (const WCHAR *)lpValueName;
  if ( v25 >= 8 )
    v14 = lpValueName[0];
  *(_DWORD *)Data = Microsoft::Diagnostics::CDatabase::GetScenarioCounter(v13, hKey[0], v14) + 1;
  v15 = (const WCHAR *)lpValueName;
  if ( v25 >= 8 )
    v15 = lpValueName[0];
  v16 = RegSetValueExW(hKey[0], v15, 0, 4u, Data, 4u);
  if ( v16 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      210LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\database.cpp",
      (const char *)(unsigned int)v16);
  if ( v25 >= 8 )
    operator delete((void *)lpValueName[0]);
  v25 = 7LL;
  v24 = 0LL;
  LOWORD(lpValueName[0]) = 0;
  v21 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  if ( hKey[0] )
  {
    v17 = RegCloseKey(hKey[0]);
    if ( v17 )
    {
      SetLastError(v17);
      LastError = GetLastError();
      v19 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v19 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v19);
      __debugbreak();
    }
  }
}
