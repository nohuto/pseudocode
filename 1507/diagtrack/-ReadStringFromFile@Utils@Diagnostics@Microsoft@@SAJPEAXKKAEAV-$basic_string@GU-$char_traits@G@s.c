/*
 * XREFs of ?ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEAXKKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000E0A8
 * Callers:
 *     ?ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000DFE0 (-ReadStringFromFile@Utils@Diagnostics@Microsoft@@SAJPEBGKKAEAV-$basic_string@GU-$char_traits@G@s.c)
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180032AC0 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1800076F0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x180018590 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x18001DAFC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18001DBCC (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18001E26C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::ReadStringFromFile(HANDLE hFile, unsigned int a2, DWORD a3, void *a4)
{
  DWORD v5; // edi
  DWORD FileSize; // eax
  wil *v9; // rcx
  __int64 result; // rax
  wil::details *v11; // rcx
  LPVOID *v12; // rdx
  wil::details *v13; // rcx
  unsigned int LastErrorFailHr; // ebx
  LPVOID *v15; // rax
  LPVOID *v16; // r8
  unsigned int cchWideChar; // edi
  WCHAR *v18; // rdx
  LPVOID *v19; // r8
  unsigned int v20; // eax
  const char *v21; // r9
  unsigned int LastErrorPreRelease; // edi
  __int64 v23; // rdx
  LPWSTR *v24; // rax
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-88h] BYREF
  LARGE_INTEGER liDistanceToMove; // [rsp+38h] [rbp-80h]
  __int64 v27; // [rsp+40h] [rbp-78h]
  LPVOID lpBuffer[2]; // [rsp+48h] [rbp-70h] BYREF
  int cbMultiByte[2]; // [rsp+58h] [rbp-60h]
  unsigned __int64 v30; // [rsp+60h] [rbp-58h]
  LPWSTR lpWideCharStr[2]; // [rsp+68h] [rbp-50h] BYREF
  unsigned __int64 v32; // [rsp+78h] [rbp-40h]
  unsigned __int64 v33; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v27 = -2LL;
  v5 = a3;
  try
  {
    if ( a3 != -1 )
      goto LABEL_51;
    FileSize = GetFileSize(hFile, 0LL);
    v5 = FileSize;
    if ( FileSize == -1 )
      return 13LL;
    if ( FileSize )
    {
LABEL_51:
      if ( !a2 || (liDistanceToMove.QuadPart = a2, SetFilePointerEx(hFile, (LARGE_INTEGER)a2, 0LL, 0)) )
      {
        std::string::string(lpBuffer, v5);
        v12 = lpBuffer;
        if ( v30 >= 0x10 )
          v12 = (LPVOID *)lpBuffer[0];
        if ( ReadFile(hFile, v12, v5, &NumberOfBytesRead, 0LL) )
        {
          if ( (unsigned __int64)NumberOfBytesRead > *(_QWORD *)cbMultiByte )
          {
            std::string::append(lpBuffer, NumberOfBytesRead - *(_QWORD *)cbMultiByte, 0LL);
          }
          else
          {
            *(_QWORD *)cbMultiByte = NumberOfBytesRead;
            v15 = lpBuffer;
            if ( v30 >= 0x10 )
              v15 = (LPVOID *)lpBuffer[0];
            *((_BYTE *)v15 + NumberOfBytesRead) = 0;
          }
          v16 = lpBuffer;
          if ( v30 >= 0x10 )
            v16 = (LPVOID *)lpBuffer[0];
          cchWideChar = MultiByteToWideChar(0xFDE9u, 0, (LPCCH)v16, cbMultiByte[0], 0LL, 0);
          std::wstring::wstring(lpWideCharStr, cchWideChar);
          v18 = (WCHAR *)lpWideCharStr;
          if ( v33 >= 8 )
            v18 = lpWideCharStr[0];
          v19 = lpBuffer;
          if ( v30 >= 0x10 )
            v19 = (LPVOID *)lpBuffer[0];
          v20 = MultiByteToWideChar(0xFDE9u, 0, (LPCCH)v19, cbMultiByte[0], v18, cchWideChar);
          if ( v20 )
          {
            v23 = v20;
            if ( v20 > v32 )
            {
              std::wstring::append(lpWideCharStr, v20 - v32, 0);
            }
            else
            {
              v32 = v20;
              v24 = lpWideCharStr;
              if ( v33 >= 8 )
                v24 = (LPWSTR *)lpWideCharStr[0];
              *((_WORD *)v24 + v23) = 0;
            }
            std::wstring::operator=(a4, lpWideCharStr);
            if ( v33 >= 8 )
              operator delete(lpWideCharStr[0]);
            v33 = 7LL;
            v32 = 0LL;
            LOWORD(lpWideCharStr[0]) = 0;
            if ( v30 >= 0x10 )
              operator delete(lpBuffer[0]);
            result = 0LL;
          }
          else
          {
            LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                    retaddr,
                                    (void *)0x530,
                                    (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                                    v21);
            if ( v33 >= 8 )
              operator delete(lpWideCharStr[0]);
            v33 = 7LL;
            v32 = 0LL;
            LOWORD(lpWideCharStr[0]) = 0;
            if ( v30 >= 0x10 )
              operator delete(lpBuffer[0]);
            result = LastErrorPreRelease;
          }
        }
        else
        {
          LastErrorFailHr = wil::details::GetLastErrorFailHr(v13);
          if ( v30 >= 0x10 )
            operator delete(lpBuffer[0]);
          result = LastErrorFailHr;
        }
      }
      else
      {
        result = wil::details::GetLastErrorFailHr(v11);
      }
    }
    else
    {
      std::wstring::assign((void **)a4, (char *)&psz, 0LL);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v9);
  }
  return result;
}
