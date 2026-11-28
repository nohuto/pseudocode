/*
 * XREFs of ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18021EB4C
 * Callers:
 *     _lambda_054a96e0603080664d2441197414ab7c_::operator() @ 0x180209914 (_lambda_054a96e0603080664d2441197414ab7c_--operator().c)
 *     _lambda_0642992f103545ab0f8a3ac2e464a613_::operator() @ 0x180209B30 (_lambda_0642992f103545ab0f8a3ac2e464a613_--operator().c)
 *     _lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_::operator() @ 0x180209CE0 (_lambda_0d6cb8afdf812642c3d1f946d0dfbb2f_--operator().c)
 *     _lambda_533360237f165887d597dde5e6f81f2f_::operator() @ 0x18020A824 (_lambda_533360237f165887d597dde5e6f81f2f_--operator().c)
 *     _lambda_90d261c277f2c865a41e276c4a76d402_::operator() @ 0x18020AF1C (_lambda_90d261c277f2c865a41e276c4a76d402_--operator().c)
 *     _lambda_c074a1c024bf5a8e1dc6c5ff28df0fbf_::operator() @ 0x18020B34C (_lambda_c074a1c024bf5a8e1dc6c5ff28df0fbf_--operator().c)
 *     _lambda_d4d2ce741d815c234c0a1d7e1bd804d5_::operator() @ 0x18020B6C4 (_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_--operator().c)
 *     _lambda_6e503e3b1af8c1d56db115b6ba79745f_::operator() @ 0x180216070 (_lambda_6e503e3b1af8c1d56db115b6ba79745f_--operator().c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18021A93C (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1802265C0 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1802268B8 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?DeleteOnlineHistory@CSettingsManager@@QEAAJXZ @ 0x180229448 (-DeleteOnlineHistory@CSettingsManager@@QEAAJXZ.c)
 *     ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z @ 0x1802294D0 (-DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18002A078 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_qzz @ 0x180214D18 (Template_qzz.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18021DDE0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x18021DFE8 (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 *     ?ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ @ 0x18021E04C (-ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ.c)
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x18021E140 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 *     ?_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z @ 0x18021E278 (-_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x18021E344 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 *     ?_GetErrorLogger@CConnectedSearchTransport@@AEAAJPEAPEAUIConnectedSearchLogger@@@Z @ 0x18021E6EC (-_GetErrorLogger@CConnectedSearchTransport@@AEAAJPEAPEAUIConnectedSearchLogger@@@Z.c)
 *     ?_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z @ 0x18021E770 (-_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z.c)
 *     ?_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z @ 0x18021F008 (-_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z.c)
 */

__int64 CConnectedSearchTransport::_HttpRequest(
        CConnectedSearchTransport *a1,
        unsigned int a2,
        const WCHAR *a3,
        char *a4,
        const wchar_t *a5,
        char a6,
        __int64 a7,
        ...)
{
  struct IStream **v7; // r15
  __int64 v8; // rbx
  char *v9; // rsi
  RTL_SRWLOCK *v10; // r12
  struct IStream *v11; // rdi
  __int64 v12; // rax
  void *v13; // rbx
  DWORD dwFlags; // r13d
  int Error; // r14d
  __int64 v16; // rsi
  const wchar_t *v17; // r12
  void *v18; // rbx
  const WCHAR *v19; // rdx
  __int64 v20; // rax
  CConnectedSearchTransport *v21; // rcx
  unsigned __int16 v22; // ax
  CConnectedSearchTransport *v23; // rcx
  const unsigned __int16 *v24; // r8
  CConnectedSearchTransport *v25; // rcx
  void *v26; // rcx
  __int64 v27; // r15
  int Url; // eax
  __int64 v30; // [rsp+48h] [rbp-51h]
  LPVOID lpOptional; // [rsp+50h] [rbp-49h] BYREF
  struct IStream *v32; // [rsp+58h] [rbp-41h] BYREF
  LPCWSTR lpszObjectName; // [rsp+60h] [rbp-39h] BYREF
  __int64 v34; // [rsp+68h] [rbp-31h]
  __int64 v35; // [rsp+70h] [rbp-29h]
  unsigned __int16 *v36; // [rsp+78h] [rbp-21h] BYREF
  __int64 v37; // [rsp+80h] [rbp-19h]
  __int64 v38; // [rsp+88h] [rbp-11h]
  int Buffer; // [rsp+F0h] [rbp+57h] BYREF
  LPCWSTR lpszVerb; // [rsp+F8h] [rbp+5Fh]
  char *v42; // [rsp+100h] [rbp+67h]
  struct IStream **dwBufferLength; // [rsp+120h] [rbp+87h] BYREF
  va_list dwBufferLengtha; // [rsp+120h] [rbp+87h]
  va_list va1; // [rsp+128h] [rbp+8Fh] BYREF

  va_start(va1, a7);
  va_start(dwBufferLengtha, a7);
  dwBufferLength = va_arg(va1, struct IStream **);
  v42 = a4;
  lpszVerb = a3;
  v7 = dwBufferLength;
  v8 = a2;
  v9 = a4;
  v10 = (RTL_SRWLOCK *)a1;
  if ( dwBufferLength )
    *dwBufferLength = 0LL;
  lpszObjectName = 0LL;
  v34 = 0LL;
  v11 = 0LL;
  v35 = 0LL;
  v32 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszObjectName);
  lpszObjectName = 0LL;
  v34 = -1LL;
  v35 = -1LL;
  v12 = 200 * v8;
  v13 = 0LL;
  dwFlags = 0;
  v30 = v12;
  Error = CConnectedSearchTransport::CConnectedEndpoint::_EnsureInitialized((CConnectedSearchTransport::CConnectedEndpoint *)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v12 + 40));
  if ( Error >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(
      (__int64)&CConnectedSearchTransport::s_rgEndpointRegMap + v30 + 72,
      (__int64)dwBufferLengtha);
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
              (__int64 *)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v30 + 120),
              &lpszObjectName);
    if ( Error >= 0 )
    {
      v13 = *(struct CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION near **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap
                                                                                  + v30
                                                                                  + 80);
      dwFlags = *(_DWORD *)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v30 + 88);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock((RTL_SRWLOCK **)dwBufferLengtha);
  }
  if ( Error < 0 )
    goto LABEL_46;
  if ( v9 )
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              &lpszObjectName,
              v9);
  lpOptional = 0LL;
  LODWORD(v16) = 0;
  if ( Error >= 0 )
  {
    v17 = a5;
    if ( a5 )
    {
      Error = SHUnicodeToAnsiCPAlloc(65001LL, a5, &lpOptional);
      if ( Error < 0 )
      {
LABEL_42:
        v10 = (RTL_SRWLOCK *)a1;
        goto LABEL_44;
      }
      v16 = -1LL;
      do
        ++v16;
      while ( *((_BYTE *)lpOptional + v16) );
    }
    v18 = HttpOpenRequestW(
            v13,
            lpszVerb,
            lpszObjectName,
            0LL,
            0LL,
            (LPCWSTR *)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v30 + 16),
            dwFlags,
            0LL);
    if ( v18 )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
      v10 = (RTL_SRWLOCK *)a1;
      goto LABEL_44;
    }
    Error = CConnectedSearchTransport::_AddSQMIDHeader(a1, v18);
    if ( Error >= 0 )
    {
      v19 = *(const WCHAR **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v30 + 8);
      v20 = -1LL;
      do
        ++v20;
      while ( v19[v20] );
      if ( HttpSendRequestW(v18, v19, v20, lpOptional, v16) || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        Buffer = 200;
        LODWORD(dwBufferLength) = 4;
        if ( HttpQueryInfoW(v18, 0x20000013u, &Buffer, (LPDWORD)dwBufferLengtha, 0LL) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            goto LABEL_41;
        }
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          Template_qzz(
            (__int64)&CConnectedSearchTransport::s_rgEndpointRegMap,
            &ConnectedSearch_SentUploadRequest,
            Buffer,
            *(const wchar_t **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v30 + 8),
            v17);
        v22 = Buffer;
        if ( Buffer == 200 )
        {
          if ( v7 )
          {
            Error = CConnectedSearchTransport::_LoadResponseIntoStream(v21, v18, v7);
            if ( Error >= 0 )
            {
              v36 = 0LL;
              v37 = 0LL;
              v38 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
              v37 = -1LL;
              v38 = -1LL;
              if ( (int)CConnectedSearchTransport::_GetHeaderValue(v23, v18, v24, &v36) >= 0 && v36 && *v36 )
                CConnectedSearchTransport::SetPreferDomain(a1, v36);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
            }
          }
          goto LABEL_41;
        }
        if ( Buffer != 204 )
          goto LABEL_40;
        if ( CompareStringOrdinal(L"POST", -1, lpszVerb, -1, 1) != 2 )
        {
          v22 = Buffer;
LABEL_40:
          Error = v22 | 0x80190000;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
          CConnectedSearchTransport::_LoadResponseIntoStream(v25, v18, &v32);
          v11 = v32;
        }
      }
    }
LABEL_41:
    InternetCloseHandle(v18);
    goto LABEL_42;
  }
LABEL_44:
  v26 = lpOptional;
  lpOptional = 0LL;
  CoTaskMemFree(v26);
  if ( Error >= 0 )
    goto LABEL_58;
  v9 = v42;
LABEL_46:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_HTTPRequestFailure, Error);
  CConnectedSearchTransport::ResetPreferDomain(v10);
  dwBufferLength = 0LL;
  if ( (a6 & 1) == 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)dwBufferLengtha);
    if ( (int)CConnectedSearchTransport::_GetErrorLogger(
                (CConnectedSearchTransport *)v10,
                (struct IConnectedSearchLogger **)dwBufferLengtha) >= 0 )
    {
      v27 = a7;
      if ( a7 )
      {
        v36 = 0LL;
        v37 = 0LL;
        v38 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
        v37 = -1LL;
        v38 = -1LL;
        Url = CConnectedSearchTransport::CConnectedEndpoint::GetUrl(
                (CConnectedSearchTransport::CConnectedEndpoint *)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap
                                                                + v30
                                                                + 40),
                &v36);
        if ( Url >= 0 )
        {
          if ( v9 )
            Url = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v36, v9);
          if ( Url >= 0 )
            ((void (__fastcall *)(struct IStream **, __int64, unsigned __int16 *, _QWORD, struct IStream *))(*dwBufferLength)[14].__vftable)(
              dwBufferLength,
              v27,
              v36,
              (unsigned int)Error,
              v11);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)dwBufferLengtha);
LABEL_58:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszObjectName);
  return (unsigned int)Error;
}
