/*
 * XREFs of ?LoadPersistedTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180024FF4
 * Callers:
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18001E5AC (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1800076F0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18001E26C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAAAEA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18002596C (--A-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_KU-$hash@V-$ba.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180027C24 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::LoadPersistedTelemetryFeatures(
        Microsoft::Diagnostics::CSettingsManager *this)
{
  unsigned __int32 v2; // eax
  unsigned int v3; // edi
  wil *v4; // rcx
  LSTATUS v5; // eax
  LSTATUS v6; // ebx
  signed int LastError; // eax
  unsigned __int64 v8; // rcx
  __int64 result; // rax
  unsigned __int32 v10; // eax
  unsigned int v11; // edi
  LSTATUS v12; // eax
  LSTATUS v13; // ebx
  signed int v14; // eax
  unsigned __int64 v15; // rcx
  DWORD v16; // edi
  WCHAR *v17; // r8
  unsigned __int32 v18; // ebx
  unsigned int v19; // edi
  LSTATUS v20; // eax
  LSTATUS v21; // ebx
  signed int v22; // eax
  unsigned __int64 v23; // rcx
  LSTATUS v24; // eax
  LSTATUS v25; // ebx
  signed int v26; // eax
  unsigned __int64 v27; // rcx
  LPWSTR *v28; // rax
  _QWORD *v29; // rax
  unsigned int phkResult; // [rsp+20h] [rbp-C8h]
  unsigned int phkResulta; // [rsp+20h] [rbp-C8h]
  unsigned int phkResultb; // [rsp+20h] [rbp-C8h]
  DWORD cbMaxValueNameLen; // [rsp+60h] [rbp-88h] BYREF
  DWORD cchValueName; // [rsp+64h] [rbp-84h] BYREF
  void **v35; // [rsp+68h] [rbp-80h]
  HKEY hKey; // [rsp+70h] [rbp-78h] BYREF
  DWORD cbData; // [rsp+78h] [rbp-70h] BYREF
  DWORD Type; // [rsp+7Ch] [rbp-6Ch] BYREF
  BYTE Data[8]; // [rsp+80h] [rbp-68h] BYREF
  char *v40; // [rsp+88h] [rbp-60h]
  char v41; // [rsp+90h] [rbp-58h]
  __int64 v42; // [rsp+98h] [rbp-50h]
  LPWSTR lpValueName[2]; // [rsp+A0h] [rbp-48h] BYREF
  unsigned __int64 v44; // [rsp+B0h] [rbp-38h]
  unsigned __int64 v45; // [rsp+B8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v42 = -2LL;
  try
  {
    v35 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    hKey = 0LL;
    v2 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TelemetryNamespaces",
           0,
           0x20019u,
           &hKey);
    if ( v2 )
    {
      v3 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x609,
             (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
             (const char *)v2,
             phkResult);
      v35 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
      v4 = (wil *)hKey;
      if ( hKey )
      {
        v5 = RegCloseKey(hKey);
        v6 = v5;
        if ( v5 )
          SetLastError(v5);
        if ( v6 )
        {
          LastError = GetLastError();
          v8 = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            v8 = (unsigned int)LastError;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v8);
          __debugbreak();
        }
      }
      result = v3;
    }
    else
    {
      cbMaxValueNameLen = 0;
      v10 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cbMaxValueNameLen, 0LL, 0LL, 0LL);
      if ( v10 )
      {
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x619,
                (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                (const char *)v10,
                phkResulta);
        v35 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
        v4 = (wil *)hKey;
        if ( hKey )
        {
          v12 = RegCloseKey(hKey);
          v13 = v12;
          if ( v12 )
            SetLastError(v12);
          if ( v13 )
          {
            v14 = GetLastError();
            v15 = (unsigned __int16)v14 | 0x80070000;
            if ( v14 <= 0 )
              v15 = (unsigned int)v14;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v15);
            __debugbreak();
          }
        }
        result = v11;
      }
      else
      {
        ++cbMaxValueNameLen;
        v16 = 0;
        while ( 1 )
        {
          std::wstring::wstring((__int64)lpValueName, cbMaxValueNameLen);
          cchValueName = cbMaxValueNameLen;
          Type = 11;
          *(_QWORD *)Data = 0LL;
          cbData = 8;
          v17 = (WCHAR *)lpValueName;
          if ( v45 >= 8 )
            v17 = lpValueName[0];
          v18 = RegEnumValueW(hKey, v16, v17, &cchValueName, 0LL, &Type, Data, &cbData);
          if ( v18 )
            break;
          if ( Type == 11 && cbData == 8 )
          {
            if ( cchValueName > v44 )
            {
              std::wstring::append(lpValueName, cchValueName - v44, 0);
            }
            else
            {
              v44 = cchValueName;
              v28 = lpValueName;
              if ( v45 >= 8 )
                v28 = (LPWSTR *)lpValueName[0];
              *((_WORD *)v28 + cchValueName) = 0;
            }
            v40 = (char *)this + 216;
            EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
            v41 = 1;
            v29 = (_QWORD *)std::unordered_map<std::wstring,unsigned __int64>::operator[](
                              (char *)this + 72,
                              lpValueName);
            *v29 = *(_QWORD *)Data;
            ++v16;
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
          }
          if ( v45 >= 8 )
            operator delete(lpValueName[0]);
        }
        if ( v45 >= 8 )
          operator delete(lpValueName[0]);
        if ( v18 == 259 )
        {
          v35 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
          v4 = (wil *)hKey;
          if ( hKey )
          {
            v24 = RegCloseKey(hKey);
            v25 = v24;
            if ( v24 )
              SetLastError(v24);
            if ( v25 )
            {
              v26 = GetLastError();
              v27 = (unsigned __int16)v26 | 0x80070000;
              if ( v26 <= 0 )
                v27 = (unsigned int)v26;
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v27);
              __debugbreak();
            }
          }
          result = 0LL;
        }
        else
        {
          v19 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x646,
                  (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                  (const char *)v18,
                  phkResultb);
          v35 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
          v4 = (wil *)hKey;
          if ( hKey )
          {
            v20 = RegCloseKey(hKey);
            v21 = v20;
            if ( v20 )
              SetLastError(v20);
            if ( v21 )
            {
              v22 = GetLastError();
              v23 = (unsigned __int16)v22 | 0x80070000;
              if ( v22 <= 0 )
                v23 = (unsigned int)v22;
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v23);
              __debugbreak();
            }
          }
          result = v19;
        }
      }
    }
  }
  catch ( ... )
  {
    cchValueName = wil::ResultFromCaughtException(v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64B,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
      (const char *)cchValueName);
    return cchValueName;
  }
  return result;
}
