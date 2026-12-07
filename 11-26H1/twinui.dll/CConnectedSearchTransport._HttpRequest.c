/*
 * XREFs of ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ
 *     ?DeleteOnlineHistory@CSettingsManager@@QEAAJXZ
 *     ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z
 *     _lambda_1b34dd164eb668ba11ea321e306d9388_::operator()
 *     _lambda_2db3897e18f161b6a2109038c2a61c3c_::operator()
 *     _lambda_4bcb10ded28efb1406062cf5318a9842_::operator()
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::operator()
 *     _lambda_6488f53b978baa2638293158811027ee_::operator()
 *     _lambda_9e95779234f678582c27d3c2640c6fa8_::operator()
 *     _lambda_bcbb7e4b6593598590769be8d81de487_::operator()
 *     _lambda_c44191c7fb058a798059f33641c0cff9_::operator()
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z
 *     ?_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z
 *     ?GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAXPEAKPEAPEAG@Z
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0q_EventWriteTransfer
 *     McTemplateU0qzz_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchTransport::_HttpRequest(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        const WCHAR *a3,
        char *a4,
        const wchar_t *a5,
        char a6,
        __int64 a7,
        HINTERNET hConnect)
{
  struct IStream **v8; // r14
  __int64 v9; // rbx
  __int64 v13; // rsi
  int ConnectionDetails; // ebx
  __int64 v15; // rsi
  const wchar_t *v16; // r12
  void *v17; // rdi
  __int64 v18; // r8
  const WCHAR *v19; // rdx
  CConnectedSearchTransport *v20; // rcx
  unsigned __int16 v21; // ax
  CConnectedSearchTransport *v22; // rcx
  const unsigned __int16 *v23; // r8
  CConnectedSearchTransport *v24; // rcx
  int v25; // edi
  __int64 (__fastcall ***Ptr)(_QWORD, GUID *, HINTERNET *); // rcx
  __int64 v27; // rdi
  LPVOID lpOptional; // [rsp+40h] [rbp-49h] BYREF
  __int64 v30; // [rsp+48h] [rbp-41h] BYREF
  struct IStream *v31; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int16 *v32; // [rsp+58h] [rbp-31h] BYREF
  __int64 v33; // [rsp+60h] [rbp-29h]
  __int64 v34; // [rsp+68h] [rbp-21h]
  LPCWSTR lpszObjectName; // [rsp+70h] [rbp-19h] BYREF
  __int64 v36; // [rsp+78h] [rbp-11h]
  __int64 v37; // [rsp+80h] [rbp-9h]
  DWORD Buffer; // [rsp+D8h] [rbp+4Fh] BYREF
  LPCWCH lpString2; // [rsp+E0h] [rbp+57h]

  lpString2 = a3;
  v8 = (struct IStream **)hConnect;
  v9 = a2;
  if ( hConnect )
  {
    *(_QWORD *)hConnect = 0LL;
  }
  hConnect = 0LL;
  lpszObjectName = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v31 = 0LL;
  Buffer = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszObjectName);
  v13 = 200 * v9;
  v36 = -1LL;
  v37 = -1LL;
  v30 = 200 * v9;
  ConnectionDetails = CConnectedSearchTransport::CConnectedEndpoint::GetConnectionDetails(
                        (CConnectedSearchTransport::CConnectedEndpoint *)(&CConnectedSearchTransport::s_rgEndpointRegMap
                                                                        + 25 * v9
                                                                        + 5),
                        &hConnect,
                        &Buffer,
                        (unsigned __int16 **)&lpszObjectName);
  if ( ConnectionDetails < 0 )
  {
    goto LABEL_38;
  }
  if ( a4 )
  {
    ConnectionDetails = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                          &lpszObjectName,
                          a4);
  }
  lpOptional = 0LL;
  LODWORD(v15) = 0;
  if ( ConnectionDetails >= 0 )
  {
    v16 = a5;
    if ( !a5 )
    {
      goto LABEL_11;
    }
    ConnectionDetails = SHUnicodeToAnsiCPAlloc(65001LL, (__int64)a5, (__int64)&lpOptional);
    if ( ConnectionDetails >= 0 )
    {
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( *((_BYTE *)lpOptional + v15) );
LABEL_11:
      v17 = HttpOpenRequestW(
              hConnect,
              a3,
              lpszObjectName,
              0LL,
              0LL,
              (LPCWSTR *)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v30 + 16),
              Buffer,
              0LL);
      if ( !v17 )
      {
        ConnectionDetails = ResultFromKnownLastError();
        if ( ConnectionDetails < 0 )
        {
          goto LABEL_36;
        }
      }
      ConnectionDetails = CConnectedSearchTransport::_AddSQMIDHeader((CConnectedSearchTransport *)a1, v17);
      if ( ConnectionDetails < 0 )
      {
        goto LABEL_35;
      }
      v18 = -1LL;
      v19 = *(const WCHAR **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v30 + 8);
      do
      {
        ++v18;
      }
      while ( v19[v18] );
      if ( !HttpSendRequestW(v17, v19, v18, lpOptional, v15) )
      {
        ConnectionDetails = ResultFromKnownLastError();
        if ( ConnectionDetails < 0 )
        {
          goto LABEL_35;
        }
      }
      Buffer = 200;
      LODWORD(hConnect) = 4;
      if ( HttpQueryInfoW(v17, 0x20000013u, &Buffer, (LPDWORD)&hConnect, 0LL) )
      {
        ConnectionDetails = 0;
      }
      else
      {
        ConnectionDetails = ResultFromKnownLastError();
        if ( ConnectionDetails < 0 )
        {
          goto LABEL_35;
        }
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McTemplateU0qzz_EventWriteTransfer(
          (__int64)&CConnectedSearchTransport::s_rgEndpointRegMap,
          &ConnectedSearch_SentUploadRequest,
          Buffer,
          *(const wchar_t **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v30 + 8),
          v16);
      }
      v21 = Buffer;
      if ( Buffer == 200 )
      {
        if ( v8 )
        {
          ConnectionDetails = CConnectedSearchTransport::_LoadResponseIntoStream(v20, v17, v8);
          if ( ConnectionDetails >= 0 )
          {
            v32 = 0LL;
            v33 = 0LL;
            v34 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
            v33 = -1LL;
            v34 = -1LL;
            if ( (int)CConnectedSearchTransport::_GetHeaderValue(v22, v17, v23, &v32) >= 0 && v32 && *v32 )
            {
              CConnectedSearchTransport::SetPreferDomain(a1, v32);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
          }
        }
        goto LABEL_35;
      }
      if ( Buffer != 204 )
      {
        goto LABEL_34;
      }
      if ( CompareStringOrdinal(L"POST", -1, lpString2, -1, 1) != 2 )
      {
        v21 = Buffer;
LABEL_34:
        ConnectionDetails = v21 | 0x80190000;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        CConnectedSearchTransport::_LoadResponseIntoStream(v24, v17, &v31);
      }
LABEL_35:
      InternetCloseHandle(v17);
    }
  }
LABEL_36:
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&lpOptional);
  if ( ConnectionDetails >= 0 )
  {
    goto LABEL_51;
  }
  v13 = v30;
LABEL_38:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_HTTPRequestFailure,
      (unsigned int)ConnectionDetails);
  }
  CConnectedSearchTransport::ResetPreferDomain(a1);
  hConnect = 0LL;
  if ( (a6 & 1) == 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&hConnect);
    hConnect = 0LL;
    v25 = -2147023728;
    Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v30, a1 + 18);
    Ptr = (__int64 (__fastcall ***)(_QWORD, GUID *, HINTERNET *))a1[19].Ptr;
    if ( Ptr )
    {
      v25 = (**Ptr)(Ptr, &GUID_cdd7f6c3_a648_4fbf_b844_68d78dae9d95, &hConnect);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v30);
    if ( v25 >= 0 )
    {
      v27 = a7;
      if ( a7 )
      {
        v32 = 0LL;
        v33 = 0LL;
        v34 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        v33 = -1LL;
        v34 = -1LL;
        if ( (int)CConnectedSearchTransport::CConnectedEndpoint::GetUrl(
                    (CConnectedSearchTransport::CConnectedEndpoint *)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap
                                                                    + v13
                                                                    + 40),
                    &v32) >= 0
          && (!a4
           || (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v32, a4) >= 0) )
        {
          (*(void (__fastcall **)(HINTERNET, __int64, unsigned __int16 *, _QWORD, struct IStream *))(*(_QWORD *)hConnect + 112LL))(
            hConnect,
            v27,
            v32,
            (unsigned int)ConnectionDetails,
            v31);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&hConnect);
LABEL_51:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszObjectName);
  return (unsigned int)ConnectionDetails;
}
