/*
 * XREFs of ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x18059E1E4
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18059E5D0 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ??0?$CAutoHandle@PEAX@@QEAA@PEAX@Z @ 0x1800230B0 (--0-$CAutoHandle@PEAX@@QEAA@PEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetPackageSidStringFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1805491E4 (-GetPackageSidStringFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     GetVersionDataFromVersionResource @ 0x18059DD08 (GetVersionDataFromVersionResource.c)
 *     GetVersionStringFromAppContainerProcess @ 0x18059DE28 (GetVersionStringFromAppContainerProcess.c)
 */

__int64 __fastcall AppInfo::_InitFromHWND(AppInfo *this)
{
  DWORD v2; // r8d
  int Error; // edi
  HANDLE v4; // rax
  HANDLE v5; // rbx
  CallerIdentity *v6; // rcx
  unsigned __int16 **v7; // r8
  int TokenInformation; // [rsp+60h] [rbp+8h] BYREF
  DWORD ReturnLength; // [rsp+68h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+70h] [rbp+18h] BYREF
  HANDLE ProcessHandle; // [rsp+78h] [rbp+20h] BYREF

  GetWindowThreadProcessId(*((HWND *)this + 3), (LPDWORD)this + 10);
  v2 = *((_DWORD *)this + 10);
  if ( v2 )
  {
    v4 = OpenProcess(0x1000u, 0, v2);
    CAutoHandle<void *>::CAutoHandle<void *>(&ProcessHandle, (__int64)v4);
    v5 = ProcessHandle;
    if ( !ProcessHandle )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_17;
    }
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&TokenHandle);
    if ( !OpenProcessToken(v5, 8u, &TokenHandle) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_16:
        CAutoHandle<void *>::~CAutoHandle<void *>(&TokenHandle);
LABEL_17:
        CAutoHandle<void *>::~CAutoHandle<void *>(&ProcessHandle);
        return (unsigned int)Error;
      }
    }
    if ( GetTokenInformation(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_11;
    }
    *((_DWORD *)this + 56) = TokenInformation != 0;
LABEL_11:
    if ( *((_DWORD *)this + 56) )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 200);
      v6 = (CallerIdentity *)TokenHandle;
      *((_QWORD *)this + 26) = -1LL;
      *((_QWORD *)this + 27) = -1LL;
      Error = CallerIdentity::GetPackageSidStringFromProcessToken(v6, (LPWSTR *)this + 25, v7);
      if ( Error >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
        *((_QWORD *)this + 7) = -1LL;
        *((_QWORD *)this + 8) = -1LL;
        Error = GetVersionStringFromAppContainerProcess(v5, (wchar_t **)this + 6);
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
      Error = GetVersionDataFromVersionResource(v5, (_QWORD *)this + 6, (_QWORD *)this + 16);
    }
    goto LABEL_16;
  }
  return (unsigned int)-2147467259;
}
