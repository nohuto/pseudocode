/*
 * XREFs of ?PersistTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800253F4
 * Callers:
 *     ??1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001EB78 (--1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180027C24 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::PersistTelemetryFeatures(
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
  _RTL_CRITICAL_SECTION *v16; // rsi
  __int64 **v17; // rdi
  __int64 *i; // rbx
  const WCHAR *v19; // rdx
  unsigned __int32 v20; // eax
  unsigned int v21; // edi
  LSTATUS v22; // eax
  LSTATUS v23; // ebx
  signed int v24; // eax
  unsigned __int64 v25; // rcx
  LSTATUS v26; // eax
  LSTATUS v27; // ebx
  signed int v28; // eax
  unsigned __int64 v29; // rcx
  unsigned int lpData; // [rsp+20h] [rbp-68h]
  unsigned int lpDataa; // [rsp+20h] [rbp-68h]
  HKEY hKey; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v34; // [rsp+98h] [rbp+10h]

  try
  {
    hKey = 0LL;
    v2 = RegCreateKeyExW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TelemetryNamespaces",
           0,
           0LL,
           0,
           0xF003Fu,
           0LL,
           &hKey,
           0LL);
    if ( v2 )
    {
      v3 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x671,
             (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
             (const char *)v2,
             lpData);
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
      v10 = RegDeleteTreeW(hKey, 0LL);
      if ( v10 )
      {
        v11 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x673,
                (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                (const char *)v10,
                lpData);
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
        v16 = (_RTL_CRITICAL_SECTION *)((char *)this + 216);
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
        v17 = (__int64 **)*((_QWORD *)this + 9);
        for ( i = *v17; i != (__int64 *)v17; i = (__int64 *)*i )
        {
          if ( (unsigned __int64)i[5] < 8 )
            v19 = (const WCHAR *)(i + 2);
          else
            v19 = (const WCHAR *)i[2];
          v20 = RegSetValueExW(hKey, v19, 0, 0xBu, (const BYTE *)i + 48, 8u);
          if ( v20 )
          {
            v21 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x67D,
                    (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                    (const char *)v20,
                    lpDataa);
            LeaveCriticalSection(v16);
            v4 = (wil *)hKey;
            if ( hKey )
            {
              v22 = RegCloseKey(hKey);
              v23 = v22;
              if ( v22 )
                SetLastError(v22);
              if ( v23 )
              {
                v24 = GetLastError();
                v25 = (unsigned __int16)v24 | 0x80070000;
                if ( v24 <= 0 )
                  v25 = (unsigned int)v24;
                Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v25);
                __debugbreak();
              }
            }
            return v21;
          }
        }
        LeaveCriticalSection(v16);
        v4 = (wil *)hKey;
        if ( hKey )
        {
          v26 = RegCloseKey(hKey);
          v27 = v26;
          if ( v26 )
            SetLastError(v26);
          if ( v27 )
          {
            v28 = GetLastError();
            v29 = (unsigned __int16)v28 | 0x80070000;
            if ( v28 <= 0 )
              v29 = (unsigned int)v28;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v29);
            __debugbreak();
          }
        }
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    v34 = wil::ResultFromCaughtException(v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x682,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
      (const char *)v34);
    return v34;
  }
  return result;
}
