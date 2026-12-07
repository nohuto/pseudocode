/*
 * XREFs of _lambda_5a12ce77cac226cc097894d01f19b331_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a12ce77cac226cc097894d01f19b331___::Run
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z
 *     ?SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qzqqz_EventWriteTransfer
 *     McTemplateU0zzq_EventWriteTransfer
 */

void __fastcall lambda_5a12ce77cac226cc097894d01f19b331_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  struct IObjectArray *v4; // r8
  const unsigned __int16 *v5; // rdx
  LoggerHelpers *v6; // rcx
  int QSFromSuggestionAtIndex; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int16 *v10; // r14
  int CookieValue; // ebx
  struct IObjectArray *v12; // r8
  const unsigned __int16 *v13; // rdx
  LoggerHelpers *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rax
  CJsonSerializer *v21; // rbx
  int v22; // r9d
  const unsigned __int16 *v23; // r8
  DWORD v24; // edx
  INTERNET_COOKIE2 *v25; // rcx
  unsigned __int16 **v26; // r9
  const wchar_t *Ptr; // rsi
  int v28; // eax
  __int64 v29; // rcx
  unsigned int v30; // [rsp+30h] [rbp-D8h]
  unsigned __int16 *v31; // [rsp+50h] [rbp-B8h]
  unsigned int v32[2]; // [rsp+68h] [rbp-A0h] BYREF
  XMLSerializer *v33; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34; // [rsp+78h] [rbp-90h]
  __int64 v35; // [rsp+80h] [rbp-88h]
  unsigned __int16 *v36; // [rsp+88h] [rbp-80h] BYREF
  __int64 v37; // [rsp+90h] [rbp-78h]
  __int64 v38; // [rsp+98h] [rbp-70h]
  __int64 v39; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-60h]
  __int64 v41; // [rsp+B0h] [rbp-58h]
  unsigned __int16 *v42; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v43; // [rsp+C0h] [rbp-48h]
  __int64 v44; // [rsp+C8h] [rbp-40h]
  unsigned __int16 *v45; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v46; // [rsp+D8h] [rbp-30h]
  __int64 v47; // [rsp+E0h] [rbp-28h]
  unsigned __int16 *v48; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v49; // [rsp+F0h] [rbp-18h]
  __int64 v50; // [rsp+F8h] [rbp-10h]
  unsigned __int16 *v51[3]; // [rsp+100h] [rbp-8h] BYREF
  _EVENT_DATA_DESCRIPTOR v52; // [rsp+118h] [rbp+10h] BYREF
  __int64 v53; // [rsp+128h] [rbp+20h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogSuggestionEventBGEnter,
      a3,
      1u,
      &v52);
  }
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
  v4 = (struct IObjectArray *)*((unsigned int *)a1 + 20);
  v5 = (const unsigned __int16 *)a1[5];
  v6 = (LoggerHelpers *)a1[1];
  v49 = -1LL;
  v50 = -1LL;
  QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(v6, v5, v4, &v48);
  v10 = v48;
  CookieValue = QSFromSuggestionAtIndex;
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
    v12 = (struct IObjectArray *)*((unsigned int *)a1 + 20);
    v13 = (const unsigned __int16 *)a1[5];
    v14 = (LoggerHelpers *)a1[1];
    v46 = -1LL;
    v47 = -1LL;
    CookieValue = LoggerHelpers::EncodeSuggestionsInSKFormat(v14, v13, v12, &v45);
    if ( CookieValue >= 0 )
    {
      v15 = a1[5];
      v32[0] = 0;
      CookieValue = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, v32);
      if ( CookieValue >= 0 )
      {
        v16 = *a1;
        v42 = 0LL;
        v43 = 0LL;
        v44 = 0LL;
        v17 = *(_QWORD *)(v16 + 264);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
        v43 = -1LL;
        v44 = -1LL;
        CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                        (__int64 *)(v17 + 88),
                        &v42);
        if ( CookieValue >= 0 )
        {
          v18 = *a1;
          v39 = 0LL;
          v40 = 0LL;
          v41 = 0LL;
          v19 = *(_QWORD *)(v18 + 264);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
          v40 = -1LL;
          v41 = -1LL;
          CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                          (__int64 *)(v19 + 64),
                          &v39);
          if ( CookieValue >= 0 )
          {
            memset(v51, 0, sizeof(v51));
            CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                            v51,
                            L"%s",
                            v39);
            if ( CookieValue >= 0 )
            {
              v20 = *a1;
              v36 = 0LL;
              v37 = 0LL;
              v38 = 0LL;
              v21 = *(CJsonSerializer **)(v20 + 504);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
              v22 = *((_DWORD *)a1 + 20);
              v23 = (const unsigned __int16 *)a1[6];
              v31 = (unsigned __int16 *)a1[11];
              v30 = *((_DWORD *)a1 + 21);
              v37 = -1LL;
              v38 = -1LL;
              CookieValue = CJsonSerializer::SerializeSuggestionClick(
                              v21,
                              v10,
                              v23,
                              v22,
                              v32[0],
                              v30,
                              v45,
                              v42,
                              v51[0],
                              v31,
                              &v36);
              if ( CookieValue >= 0 )
              {
                v33 = 0LL;
                v34 = 0LL;
                v35 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
                v34 = -1LL;
                v35 = -1LL;
                CookieValue = CConnectedSearchTransport::GetCookieValue(v25, v24, L"MUID", &v33);
                if ( CookieValue >= 0 )
                {
                  v52.Ptr = 0LL;
                  *(_QWORD *)&v52.Size = 0LL;
                  v53 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
                  *(_QWORD *)&v52.Size = -1LL;
                  v53 = -1LL;
                  CookieValue = XMLSerializer::SerializeLocalSuggestion(
                                  (const WCHAR *)v33,
                                  v36,
                                  (struct Windows::Data::Xml::Dom::IXmlDocument *)&v52,
                                  v26);
                  if ( CookieValue >= 0 )
                  {
                    Ptr = (const wchar_t *)v52.Ptr;
                    v28 = CConnectedSearchTransport::_HttpRequest(
                            *(RTL_SRWLOCK **)(*a1 + 264),
                            0,
                            L"POST",
                            0LL,
                            (const wchar_t *)v52.Ptr,
                            0,
                            0LL,
                            0LL);
                    CookieValue = v28;
                    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                    {
                      McTemplateU0zzq_EventWriteTransfer(v29, &ConnectedSearch_UploadPayload, Ptr, &pszDefault, v28);
                    }
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v51);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzqqz_EventWriteTransfer(
      v8,
      &ConnectedSearch_LogSuggestionEventProcessingComplete,
      CookieValue,
      (const wchar_t *)a1[6],
      *((_DWORD *)a1 + 20),
      *((_DWORD *)a1 + 21),
      v10);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogSuggestionEventBGExit,
      v9,
      1u,
      &v52);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
}
