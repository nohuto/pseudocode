/*
 * XREFs of ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18018F6A4
 * Callers:
 *     _lambda_2db3897e18f161b6a2109038c2a61c3c_::operator() @ 0x180179688 (_lambda_2db3897e18f161b6a2109038c2a61c3c_--operator().c)
 *     _lambda_4bcb10ded28efb1406062cf5318a9842_::operator() @ 0x180179A74 (_lambda_4bcb10ded28efb1406062cf5318a9842_--operator().c)
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::operator() @ 0x180179C70 (_lambda_5a12ce77cac226cc097894d01f19b331_--operator().c)
 *     _lambda_6488f53b978baa2638293158811027ee_::operator() @ 0x18017A034 (_lambda_6488f53b978baa2638293158811027ee_--operator().c)
 *     _lambda_9e95779234f678582c27d3c2640c6fa8_::operator() @ 0x18017A84C (_lambda_9e95779234f678582c27d3c2640c6fa8_--operator().c)
 *     _lambda_bcbb7e4b6593598590769be8d81de487_::operator() @ 0x18017AEC8 (_lambda_bcbb7e4b6593598590769be8d81de487_--operator().c)
 *     _lambda_c44191c7fb058a798059f33641c0cff9_::operator() @ 0x18017B42C (_lambda_c44191c7fb058a798059f33641c0cff9_--operator().c)
 *     _lambda_1b34dd164eb668ba11ea321e306d9388_::operator() @ 0x180187298 (_lambda_1b34dd164eb668ba11ea321e306d9388_--operator().c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x18018B41C (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180197C48 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x180197FA4 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 *     ?DeleteOnlineHistory@CSettingsManager@@QEAAJXZ @ 0x18019A5EC (-DeleteOnlineHistory@CSettingsManager@@QEAAJXZ.c)
 *     ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z @ 0x18019A6A0 (-DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180081614 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800989C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180104A4C (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     McTemplateU0qzz_EventWriteTransfer @ 0x1801864CC (McTemplateU0qzz_EventWriteTransfer.c)
 *     ?GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAXPEAKPEAPEAG@Z @ 0x18018E6C0 (-GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAXPEAKPEAPEAG@Z.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x18018E8E8 (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 *     ?ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ @ 0x18018EA28 (-ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ.c)
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x18018EBA4 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 *     ?_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z @ 0x18018EC98 (-_AddSQMIDHeader@CConnectedSearchTransport@@AEAAJPEAX@Z.c)
 *     ?_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z @ 0x18018F240 (-_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z.c)
 *     ?_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z @ 0x18018FB1C (-_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rsi
  const wchar_t *v18; // r12
  void *v19; // rdi
  __int64 v20; // r8
  const WCHAR *v21; // rdx
  CConnectedSearchTransport *v22; // rcx
  unsigned __int16 v23; // ax
  CConnectedSearchTransport *v24; // rcx
  const unsigned __int16 *v25; // r8
  CConnectedSearchTransport *v26; // rcx
  int v27; // edi
  __int64 (__fastcall ***Ptr)(_QWORD, GUID *, HINTERNET *); // rcx
  __int64 v29; // rdi
  __int64 v30; // r8
  __int64 v31; // r9
  LPVOID lpOptional; // [rsp+40h] [rbp-49h] BYREF
  __int64 v34; // [rsp+48h] [rbp-41h] BYREF
  struct IStream *v35; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int16 *v36; // [rsp+58h] [rbp-31h] BYREF
  __int64 v37; // [rsp+60h] [rbp-29h]
  __int64 v38; // [rsp+68h] [rbp-21h]
  LPCWSTR lpszObjectName; // [rsp+70h] [rbp-19h] BYREF
  __int64 v40; // [rsp+78h] [rbp-11h]
  __int64 v41; // [rsp+80h] [rbp-9h]
  DWORD Buffer; // [rsp+D8h] [rbp+4Fh] BYREF
  LPCWCH lpString2; // [rsp+E0h] [rbp+57h]

  lpString2 = a3;
  v8 = (struct IStream **)hConnect;
  v9 = a2;
  if ( hConnect )
    *(_QWORD *)hConnect = 0LL;
  hConnect = 0LL;
  lpszObjectName = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v35 = 0LL;
  Buffer = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszObjectName);
  v13 = 200 * v9;
  v40 = -1LL;
  v41 = -1LL;
  v34 = 200 * v9;
  ConnectionDetails = CConnectedSearchTransport::CConnectedEndpoint::GetConnectionDetails(
                        (RTL_SRWLOCK *)&CConnectedSearchTransport::s_rgEndpointRegMap + 25 * v9 + 5,
                        &hConnect,
                        &Buffer,
                        (unsigned __int16 **)&lpszObjectName);
  if ( ConnectionDetails < 0 )
    goto LABEL_38;
  if ( a4 )
    ConnectionDetails = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                          &lpszObjectName,
                          a4,
                          v15,
                          v16);
  lpOptional = 0LL;
  LODWORD(v17) = 0;
  if ( ConnectionDetails >= 0 )
  {
    v18 = a5;
    if ( !a5 )
      goto LABEL_11;
    ConnectionDetails = SHUnicodeToAnsiCPAlloc(65001LL, a5, &lpOptional);
    if ( ConnectionDetails >= 0 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( *((_BYTE *)lpOptional + v17) );
LABEL_11:
      v19 = HttpOpenRequestW(
              hConnect,
              a3,
              lpszObjectName,
              0LL,
              0LL,
              (LPCWSTR *)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v34 + 16),
              Buffer,
              0LL);
      if ( !v19 )
      {
        ConnectionDetails = ResultFromKnownLastError();
        if ( ConnectionDetails < 0 )
          goto LABEL_36;
      }
      ConnectionDetails = CConnectedSearchTransport::_AddSQMIDHeader((CConnectedSearchTransport *)a1, v19);
      if ( ConnectionDetails < 0 )
        goto LABEL_35;
      v20 = -1LL;
      v21 = *(const WCHAR **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v34 + 8);
      do
        ++v20;
      while ( v21[v20] );
      if ( !HttpSendRequestW(v19, v21, v20, lpOptional, v17) )
      {
        ConnectionDetails = ResultFromKnownLastError();
        if ( ConnectionDetails < 0 )
          goto LABEL_35;
      }
      Buffer = 200;
      LODWORD(hConnect) = 4;
      if ( HttpQueryInfoW(v19, 0x20000013u, &Buffer, (LPDWORD)&hConnect, 0LL) )
      {
        ConnectionDetails = 0;
      }
      else
      {
        ConnectionDetails = ResultFromKnownLastError();
        if ( ConnectionDetails < 0 )
          goto LABEL_35;
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0qzz_EventWriteTransfer(
          (__int64)&CConnectedSearchTransport::s_rgEndpointRegMap,
          &ConnectedSearch_SentUploadRequest,
          Buffer,
          *(const wchar_t **)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v34 + 8),
          v18);
      v23 = Buffer;
      if ( Buffer == 200 )
      {
        if ( v8 )
        {
          ConnectionDetails = CConnectedSearchTransport::_LoadResponseIntoStream(v22, v19, v8);
          if ( ConnectionDetails >= 0 )
          {
            v36 = 0LL;
            v37 = 0LL;
            v38 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
            v37 = -1LL;
            v38 = -1LL;
            if ( (int)CConnectedSearchTransport::_GetHeaderValue(v24, v19, v25, &v36) >= 0 && v36 && *v36 )
              CConnectedSearchTransport::SetPreferDomain((CConnectedSearchTransport *)a1, v36);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
          }
        }
        goto LABEL_35;
      }
      if ( Buffer != 204 )
        goto LABEL_34;
      if ( CompareStringOrdinal(L"POST", -1, lpString2, -1, 1) != 2 )
      {
        v23 = Buffer;
LABEL_34:
        ConnectionDetails = v23 | 0x80190000;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
        CConnectedSearchTransport::_LoadResponseIntoStream(v26, v19, &v35);
      }
LABEL_35:
      InternetCloseHandle(v19);
    }
  }
LABEL_36:
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&lpOptional);
  if ( ConnectionDetails >= 0 )
    goto LABEL_51;
  v13 = v34;
LABEL_38:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_HTTPRequestFailure,
      (unsigned int)ConnectionDetails);
  CConnectedSearchTransport::ResetPreferDomain(a1);
  hConnect = 0LL;
  if ( (a6 & 1) == 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&hConnect);
    hConnect = 0LL;
    v27 = -2147023728;
    Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v34, a1 + 18);
    Ptr = (__int64 (__fastcall ***)(_QWORD, GUID *, HINTERNET *))a1[19].Ptr;
    if ( Ptr )
      v27 = (**Ptr)(Ptr, &GUID_cdd7f6c3_a648_4fbf_b844_68d78dae9d95, &hConnect);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&v34);
    if ( v27 >= 0 )
    {
      v29 = a7;
      if ( a7 )
      {
        v36 = 0LL;
        v37 = 0LL;
        v38 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
        v37 = -1LL;
        v38 = -1LL;
        if ( (int)CConnectedSearchTransport::CConnectedEndpoint::GetUrl(
                    (RTL_SRWLOCK *)((char *)&CConnectedSearchTransport::s_rgEndpointRegMap + v13 + 40),
                    &v36) >= 0
          && (!a4
           || (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                     &v36,
                     a4,
                     v30,
                     v31) >= 0) )
        {
          (*(void (__fastcall **)(HINTERNET, __int64, unsigned __int16 *, _QWORD, struct IStream *))(*(_QWORD *)hConnect + 112LL))(
            hConnect,
            v29,
            v36,
            (unsigned int)ConnectionDetails,
            v35);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&hConnect);
LABEL_51:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpszObjectName);
  return (unsigned int)ConnectionDetails;
}
