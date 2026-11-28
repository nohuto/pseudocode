/*
 * XREFs of ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x1803B1AF0
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1803B1F48 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001ECAC (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800A63E0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?GetPackageSidFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAX@Z @ 0x180390AE0 (-GetPackageSidFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAX@Z.c)
 *     GetVersionDataFromVersionResource @ 0x1803B1644 (GetVersionDataFromVersionResource.c)
 *     GetVersionStringFromAppContainerProcess @ 0x1803B1770 (GetVersionStringFromAppContainerProcess.c)
 */

__int64 __fastcall AppInfo::_InitFromHWND(AppInfo *this)
{
  DWORD v2; // r8d
  int Error; // edi
  void *v4; // rbx
  HANDLE v5; // rcx
  void **v6; // r8
  HANDLE v8; // [rsp+30h] [rbp-18h] BYREF
  int TokenInformation; // [rsp+80h] [rbp+38h] BYREF
  DWORD ReturnLength; // [rsp+88h] [rbp+40h] BYREF
  HANDLE TokenHandle; // [rsp+90h] [rbp+48h] BYREF
  PSID Sid; // [rsp+98h] [rbp+50h] BYREF

  GetWindowThreadProcessId(*((HWND *)this + 3), (LPDWORD)this + 10);
  v2 = *((_DWORD *)this + 10);
  if ( v2 )
  {
    v8 = OpenProcess(0x1000u, 0, v2);
    v4 = v8;
    if ( !v8 )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_22;
    }
    TokenHandle = 0LL;
    if ( !OpenProcessToken(v8, 8u, &TokenHandle) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_21:
        CAutoHandle<void *>::~CAutoHandle<void *>(&TokenHandle);
LABEL_22:
        CAutoHandle<void *>::~CAutoHandle<void *>(&v8);
        return (unsigned int)Error;
      }
    }
    ReturnLength = 0;
    TokenInformation = 0;
    if ( GetTokenInformation(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_11:
        if ( *((_DWORD *)this + 56) )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 200);
          v5 = TokenHandle;
          *((_QWORD *)this + 26) = -1LL;
          *((_QWORD *)this + 27) = -1LL;
          *((_QWORD *)this + 25) = 0LL;
          Sid = 0LL;
          Error = CallerIdentity::GetPackageSidFromProcessToken(v5, &Sid, v6);
          if ( Error >= 0 )
          {
            if ( ConvertSidToStringSidW(Sid, (LPWSTR *)this + 25) )
              Error = 0;
            else
              Error = ResultFromKnownLastError();
            LocalFree(Sid);
          }
          if ( Error >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
            *((_QWORD *)this + 7) = -1LL;
            *((_QWORD *)this + 8) = -1LL;
            Error = GetVersionStringFromAppContainerProcess(v4, (unsigned __int16 **)this + 6);
          }
        }
        if ( !*((_QWORD *)this + 6) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 128);
          *((_QWORD *)this + 17) = -1LL;
          *((_QWORD *)this + 18) = -1LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
          *((_QWORD *)this + 7) = -1LL;
          *((_QWORD *)this + 8) = -1LL;
          Error = GetVersionDataFromVersionResource(v4, (_QWORD *)this + 6, (_QWORD *)this + 16);
        }
        goto LABEL_21;
      }
    }
    *((_DWORD *)this + 56) = TokenInformation != 0;
    goto LABEL_11;
  }
  return (unsigned int)-2147467259;
}
