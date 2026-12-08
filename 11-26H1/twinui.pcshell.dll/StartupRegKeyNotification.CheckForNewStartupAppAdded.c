/*
 * XREFs of ?CheckForNewStartupAppAdded@StartupRegKeyNotification@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??0STARTUPAPPINFO@@QEAA@$$QEAU0@@Z
 *     ??1STARTUPAPPINFO@@QEAA@XZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateNotificationMap@StartupAppMonitor@@SAJUSTARTUPAPPINFO@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=10
void __fastcall StartupRegKeyNotification::CheckForNewStartupAppAdded(StartupRegKeyNotification *this, char a2)
{
  LPWSTR *v4; // rax
  unsigned __int64 v5; // rdx
  LPBYTE *v6; // rax
  DWORD i; // edi
  BYTE *v8; // rax
  WCHAR *v9; // r8
  unsigned __int64 v10; // rax
  LPWSTR *v11; // rcx
  unsigned __int64 v12; // rax
  void *v13; // rcx
  const WCHAR *v14; // rdx
  const WCHAR *v15; // rdx
  unsigned __int32 v16; // eax
  const WCHAR *v17; // rdx
  unsigned __int32 v18; // eax
  const WCHAR *v19; // rdx
  unsigned __int64 *v20; // rax
  int updated; // eax
  const WCHAR *v22; // rdx
  unsigned __int32 v23; // eax
  unsigned int lpcSubKeys; // [rsp+20h] [rbp-E0h]
  int lpcSubKeysa; // [rsp+20h] [rbp-E0h]
  unsigned int lpcSubKeysb; // [rsp+20h] [rbp-E0h]
  DWORD cbMaxValueNameLen; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cchValueName; // [rsp+64h] [rbp-9Ch] BYREF
  DWORD cbMaxValueLen; // [rsp+68h] [rbp-98h] BYREF
  DWORD cbData; // [rsp+6Ch] [rbp-94h] BYREF
  DWORD Type; // [rsp+70h] [rbp-90h] BYREF
  BYTE Data[4]; // [rsp+74h] [rbp-8Ch] BYREF
  BYTE v33[8]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v34[24]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v35; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v36[4]; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v37[32]; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v38[32]; // [rsp+188h] [rbp+88h] BYREF
  _BYTE v39[32]; // [rsp+1A8h] [rbp+A8h] BYREF
  int v40; // [rsp+1C8h] [rbp+C8h]
  int v41; // [rsp+1CCh] [rbp+CCh]
  RTL_SRWLOCK v42; // [rsp+1D0h] [rbp+D0h] BYREF
  LPWSTR v43[5]; // [rsp+1D8h] [rbp+D8h] BYREF
  LPWSTR lpValueName[2]; // [rsp+200h] [rbp+100h] BYREF
  unsigned __int64 v45; // [rsp+210h] [rbp+110h]
  unsigned __int64 v46; // [rsp+218h] [rbp+118h]
  LPCWSTR Src[2]; // [rsp+220h] [rbp+120h] BYREF
  __int128 v48; // [rsp+230h] [rbp+130h]
  LPBYTE lpData[2]; // [rsp+240h] [rbp+140h] BYREF
  unsigned __int64 v50; // [rsp+250h] [rbp+150h]
  unsigned __int64 v51; // [rsp+258h] [rbp+158h]
  _QWORD v52[4]; // [rsp+260h] [rbp+160h] BYREF
  _QWORD v53[4]; // [rsp+280h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  cbMaxValueNameLen = 0;
  cbMaxValueLen = 0;
  if ( RegQueryInfoKeyW(
         *((HKEY *)this + 8),
         0LL,
         0LL,
         0LL,
         0LL,
         0LL,
         0LL,
         0LL,
         &cbMaxValueNameLen,
         &cbMaxValueLen,
         0LL,
         0LL) >= 0 )
  {
    cchValueName = ++cbMaxValueNameLen;
    std::wstring::wstring((__int64)lpValueName);
    if ( cchValueName > v45 )
    {
      std::wstring::append((char **)lpValueName, cchValueName - v45, 0);
    }
    else
    {
      v45 = cchValueName;
      v4 = lpValueName;
      if ( v46 > 7 )
      {
        v4 = (LPWSTR *)lpValueName[0];
      }
      *((_WORD *)v4 + cchValueName) = 0;
    }
    cbData = cbMaxValueLen;
    std::wstring::wstring((__int64)lpData);
    v5 = (unsigned __int64)cbData >> 1;
    if ( v5 > v50 )
    {
      std::wstring::append((char **)lpData, v5 - v50, 0);
    }
    else
    {
      v50 = (unsigned __int64)cbData >> 1;
      v6 = lpData;
      if ( v51 > 7 )
      {
        v6 = (LPBYTE *)lpData[0];
      }
      *((_WORD *)v6 + v5) = 0;
    }
    Type = 0;
    for ( i = 0; ; ++i )
    {
      v8 = (BYTE *)lpData;
      if ( v51 > 7 )
      {
        v8 = lpData[0];
      }
      v9 = (WCHAR *)lpValueName;
      if ( v46 > 7 )
      {
        v9 = lpValueName[0];
      }
      if ( RegEnumValueW(*((HKEY *)this + 8), i, v9, &cchValueName, 0LL, &Type, v8, &cbData) )
      {
        break;
      }
      if ( Type - 1 <= 1 )
      {
        *(_OWORD *)Src = 0LL;
        v48 = 0LL;
        v10 = std::_WChar_traits<wchar_t>::length((__int64)L"StartupTNoti");
        std::wstring::_Construct<1,unsigned short const *>((char **)Src, L"StartupTNoti", v10);
        v11 = lpValueName;
        if ( v46 > 7 )
        {
          v11 = (LPWSTR *)lpValueName[0];
        }
        v12 = std::_WChar_traits<wchar_t>::length((__int64)v11);
        std::wstring::append(Src, v13, v12);
        v14 = (const WCHAR *)lpValueName;
        if ( v46 > 7 )
        {
          v14 = lpValueName[0];
        }
        if ( !RegQueryValueExW(*((HKEY *)this + 1), v14, 0LL, 0LL, 0LL, 0LL) )
        {
          v15 = (const WCHAR *)lpValueName;
          if ( v46 > 7 )
          {
            v15 = lpValueName[0];
          }
          v16 = RegDeleteValueW(*((HKEY *)this + 1), v15);
          if ( v16 )
          {
            wil::details::in1diag3::_Log_Win32(
              retaddr,
              182LL,
              (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
              (const char *)v16);
          }
          *(_DWORD *)Data = *((_DWORD *)this + 14);
          v17 = (const WCHAR *)Src;
          if ( *((_QWORD *)&v48 + 1) > 7uLL )
          {
            v17 = Src[0];
          }
          v18 = RegSetValueExW(*((HKEY *)this + 1), v17, 0, 4u, Data, 4u);
          if ( v18 )
          {
            wil::details::in1diag3::_Throw_Win32(
              retaddr,
              185LL,
              (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
              (const char *)v18,
              lpcSubKeys);
          }
        }
        v19 = (const WCHAR *)Src;
        if ( *((_QWORD *)&v48 + 1) > 7uLL )
        {
          v19 = Src[0];
        }
        if ( RegQueryValueExW(*((HKEY *)this + 1), v19, 0LL, 0LL, 0LL, 0LL) == 2 )
        {
          if ( a2 )
          {
            std::wstring::wstring(v53, (__int64 **)lpValueName);
            std::wstring::wstring(v52, (__int64 **)lpData);
            v35 = *((_QWORD *)this + 9);
            std::wstring::wstring(v36, (__int64 **)this + 10);
            std::wstring::wstring((__int64)v37, (__int64)v53);
            std::wstring::wstring((__int64)v38, (__int64)Src);
            std::wstring::wstring((__int64)v39, (__int64)v52);
            v40 = *((_DWORD *)this + 14);
            v41 = 0;
            std::chrono::steady_clock::now(&v42);
            std::wstring::wstring(v43, (__int64 **)this + 3);
            v20 = (unsigned __int64 *)STARTUPAPPINFO::STARTUPAPPINFO(v34, &v35);
            updated = StartupAppMonitor::UpdateNotificationMap(v20);
            if ( updated < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                197LL,
                (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
                (const char *)(unsigned int)updated,
                lpcSubKeysa);
            }
            STARTUPAPPINFO::~STARTUPAPPINFO((STARTUPAPPINFO *)&v35);
            std::wstring::_Tidy_deallocate((__int64)v52);
            std::wstring::_Tidy_deallocate((__int64)v53);
          }
          else
          {
            *(_DWORD *)v33 = *((_DWORD *)this + 14);
            v22 = (const WCHAR *)Src;
            if ( *((_QWORD *)&v48 + 1) > 7uLL )
            {
              v22 = Src[0];
            }
            v23 = RegSetValueExW(*((HKEY *)this + 1), v22, 0, 4u, v33, 4u);
            if ( v23 )
            {
              wil::details::in1diag3::_Throw_Win32(
                retaddr,
                205LL,
                (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
                (const char *)v23,
                lpcSubKeysb);
            }
          }
        }
        std::wstring::_Tidy_deallocate((__int64)Src);
      }
      cchValueName = cbMaxValueNameLen;
      cbData = cbMaxValueLen;
    }
    std::wstring::_Tidy_deallocate((__int64)lpData);
    std::wstring::_Tidy_deallocate((__int64)lpValueName);
  }
}
