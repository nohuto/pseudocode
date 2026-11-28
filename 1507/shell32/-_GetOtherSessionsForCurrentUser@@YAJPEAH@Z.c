/*
 * XREFs of ?_GetOtherSessionsForCurrentUser@@YAJPEAH@Z @ 0x180598DF4
 * Callers:
 *     ?_WriteStateStoreAccessKey@@YAJXZ @ 0x18014DCC4 (-_WriteStateStoreAccessKey@@YAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1803CCEA4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1803CCEA4.c)
 *     ?_GetCredentialsForSessionId@@YAJKPEAPEAG0@Z @ 0x180598A6C (-_GetCredentialsForSessionId@@YAJKPEAPEAG0@Z.c)
 */

__int64 __fastcall _GetOtherSessionsForCurrentUser(int *a1)
{
  int v2; // esi
  DWORD CurrentProcessId; // eax
  signed int Error; // eax
  int v5; // ebx
  int CredentialsForSessionId; // eax
  signed int v7; // eax
  DWORD v8; // edx
  DWORD i; // edi
  int v10; // eax
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+38h] [rbp-59h] BYREF
  DWORD pSessionId; // [rsp+40h] [rbp-51h] BYREF
  DWORD pCount; // [rsp+44h] [rbp-4Dh] BYREF
  int v15; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int16 *v16; // [rsp+50h] [rbp-41h] BYREF
  __int64 v17; // [rsp+58h] [rbp-39h]
  __int64 v18; // [rsp+60h] [rbp-31h]
  unsigned __int16 *v19; // [rsp+68h] [rbp-29h] BYREF
  __int64 v20; // [rsp+70h] [rbp-21h]
  __int64 v21; // [rsp+78h] [rbp-19h]
  unsigned __int16 *v22; // [rsp+80h] [rbp-11h] BYREF
  __int64 v23; // [rsp+88h] [rbp-9h]
  __int64 v24; // [rsp+90h] [rbp-1h]
  unsigned __int16 *v25; // [rsp+98h] [rbp+7h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+Fh]
  __int64 v27; // [rsp+A8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  *a1 = 0;
  v2 = 0;
  CurrentProcessId = GetCurrentProcessId();
  if ( ProcessIdToSessionId(CurrentProcessId, &pSessionId) )
    goto LABEL_5;
  Error = ResultFromKnownLastError();
  v5 = Error;
  if ( Error < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2053LL,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)Error);
  if ( v5 >= 0 )
  {
LABEL_5:
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v26 = -1LL;
    v27 = -1LL;
    CredentialsForSessionId = _GetCredentialsForSessionId(pSessionId, &v25, &v22);
    v5 = CredentialsForSessionId;
    if ( CredentialsForSessionId < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2058LL,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)CredentialsForSessionId);
    if ( v5 < 0 )
      goto LABEL_27;
    if ( WTSEnumerateSessionsW(0LL, 0, 1u, &ppSessionInfo, &pCount) )
    {
      v5 = 0;
    }
    else
    {
      v7 = ResultFromKnownLastError();
      v5 = v7;
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2063LL,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v7);
      if ( v5 < 0 )
        goto LABEL_27;
    }
    v8 = pCount;
    for ( i = 0; i < v8; ++i )
    {
      if ( v5 < 0 )
        break;
      if ( ppSessionInfo[i].SessionId != pSessionId )
      {
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        v17 = -1LL;
        v18 = -1LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        v20 = -1LL;
        v21 = -1LL;
        v10 = _GetCredentialsForSessionId(ppSessionInfo[i].SessionId, &v19, &v16);
        v5 = v10;
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2072LL,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v10);
        if ( v5 >= 0
          && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&v25,
               (const WCHAR **)&v19) == 2
          && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&v22,
               (const WCHAR **)&v16) == 2
          && (unsigned __int8)WinStationQueryInformationW(0LL, ppSessionInfo[i].SessionId, 39LL, &v15)
          && v15 != 7 )
        {
          ++v2;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        v8 = pCount;
      }
    }
    WTSFreeMemory(ppSessionInfo);
LABEL_27:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    if ( v5 >= 0 )
      *a1 = v2;
  }
  return (unsigned int)v5;
}
