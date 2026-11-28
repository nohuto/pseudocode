/*
 * XREFs of _lambda_5a12ce77cac226cc097894d01f19b331_::operator() @ 0x180179C70
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5a12ce77cac226cc097894d01f19b331___::Run @ 0x180183400 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5a12ce77cac226cc097894d01f19b331___--Run.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001D6AC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001D6AC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18011BE60 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     McTemplateU0qzqqz_EventWriteTransfer @ 0x180185F04 (McTemplateU0qzqqz_EventWriteTransfer.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801869F4 (McTemplateU0zzq_EventWriteTransfer.c)
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z @ 0x18018E754 (-GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18018F6A4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z @ 0x180192850 (-SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x180195168 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801957E8 (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x180199B68 (-SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall lambda_5a12ce77cac226cc097894d01f19b331_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  struct IObjectArray *v4; // r8
  const unsigned __int16 *v5; // rdx
  LoggerHelpers *v6; // rcx
  int QSFromSuggestionAtIndex; // eax
  int v8; // ecx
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
  unsigned int v22; // r9d
  const unsigned __int16 *v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int16 **v26; // r9
  int v27; // esi
  int v28; // eax
  int v29; // ecx
  unsigned __int16 **v30; // [rsp+28h] [rbp-E0h]
  unsigned __int16 **v31; // [rsp+28h] [rbp-E0h]
  unsigned int v32; // [rsp+30h] [rbp-D8h]
  unsigned int v33[2]; // [rsp+30h] [rbp-D8h]
  unsigned __int16 *v34; // [rsp+50h] [rbp-B8h]
  unsigned int v35[2]; // [rsp+68h] [rbp-A0h] BYREF
  XMLSerializer *v36; // [rsp+70h] [rbp-98h] BYREF
  __int64 v37; // [rsp+78h] [rbp-90h]
  __int64 v38; // [rsp+80h] [rbp-88h]
  unsigned __int16 *v39; // [rsp+88h] [rbp-80h] BYREF
  __int64 v40; // [rsp+90h] [rbp-78h]
  __int64 v41; // [rsp+98h] [rbp-70h]
  __int64 v42; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-60h]
  __int64 v44; // [rsp+B0h] [rbp-58h]
  unsigned __int16 *v45; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v46; // [rsp+C0h] [rbp-48h]
  __int64 v47; // [rsp+C8h] [rbp-40h]
  unsigned __int16 *v48; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v49; // [rsp+D8h] [rbp-30h]
  __int64 v50; // [rsp+E0h] [rbp-28h]
  unsigned __int16 *v51; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v52; // [rsp+F0h] [rbp-18h]
  __int64 v53; // [rsp+F8h] [rbp-10h]
  unsigned __int16 *v54[3]; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int16 *v55; // [rsp+118h] [rbp+10h] BYREF
  __int64 v56; // [rsp+120h] [rbp+18h]
  __int64 v57; // [rsp+128h] [rbp+20h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogSuggestionEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v55);
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
  v4 = (struct IObjectArray *)*((unsigned int *)a1 + 20);
  v5 = (const unsigned __int16 *)a1[5];
  v6 = (LoggerHelpers *)a1[1];
  v52 = -1LL;
  v53 = -1LL;
  QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(v6, v5, v4, (unsigned int)&v51, v30);
  v10 = v51;
  CookieValue = QSFromSuggestionAtIndex;
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    v48 = 0LL;
    v49 = 0LL;
    v50 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
    v12 = (struct IObjectArray *)*((unsigned int *)a1 + 20);
    v13 = (const unsigned __int16 *)a1[5];
    v14 = (LoggerHelpers *)a1[1];
    v49 = -1LL;
    v50 = -1LL;
    CookieValue = LoggerHelpers::EncodeSuggestionsInSKFormat(v14, v13, v12, (unsigned int)&v48, v31);
    if ( CookieValue >= 0 )
    {
      v15 = a1[5];
      v35[0] = 0;
      CookieValue = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, v35);
      if ( CookieValue >= 0 )
      {
        v16 = *a1;
        v45 = 0LL;
        v46 = 0LL;
        v47 = 0LL;
        v17 = *(_QWORD *)(v16 + 264);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
        v46 = -1LL;
        v47 = -1LL;
        CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                        (_QWORD *)(v17 + 88),
                        &v45);
        if ( CookieValue >= 0 )
        {
          v18 = *a1;
          v42 = 0LL;
          v43 = 0LL;
          v44 = 0LL;
          v19 = *(_QWORD *)(v18 + 264);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
          v43 = -1LL;
          v44 = -1LL;
          CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                          (_QWORD *)(v19 + 64),
                          &v42);
          if ( CookieValue >= 0 )
          {
            memset(v54, 0, sizeof(v54));
            CookieValue = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                            (__int64)v54,
                            L"%s",
                            v42);
            if ( CookieValue >= 0 )
            {
              v20 = *a1;
              v39 = 0LL;
              v40 = 0LL;
              v41 = 0LL;
              v21 = *(CJsonSerializer **)(v20 + 504);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
              v22 = *((_DWORD *)a1 + 20);
              v23 = (const unsigned __int16 *)a1[6];
              v34 = (unsigned __int16 *)a1[11];
              v32 = *((_DWORD *)a1 + 21);
              v40 = -1LL;
              v41 = -1LL;
              CookieValue = CJsonSerializer::SerializeSuggestionClick(
                              v21,
                              v10,
                              v23,
                              v22,
                              v35[0],
                              v32,
                              v48,
                              v45,
                              v54[0],
                              v34,
                              &v39);
              if ( CookieValue >= 0 )
              {
                v36 = 0LL;
                v37 = 0LL;
                v38 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
                v37 = -1LL;
                v38 = -1LL;
                CookieValue = CConnectedSearchTransport::GetCookieValue(v25, v24, L"MUID", &v36);
                if ( CookieValue >= 0 )
                {
                  v55 = 0LL;
                  v56 = 0LL;
                  v57 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
                  v56 = -1LL;
                  v57 = -1LL;
                  CookieValue = XMLSerializer::SerializeLocalSuggestion(v36, v39, (const unsigned __int16 *)&v55, v26);
                  if ( CookieValue >= 0 )
                  {
                    v33[0] = 0;
                    v27 = (int)v55;
                    v28 = CConnectedSearchTransport::_HttpRequest(
                            *(_QWORD *)(*a1 + 264),
                            0LL,
                            L"POST",
                            0LL,
                            v55,
                            *(_QWORD *)v33,
                            0LL,
                            0LL);
                    CookieValue = v28;
                    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                      McTemplateU0zzq_EventWriteTransfer(
                        v29,
                        (unsigned int)&ConnectedSearch_UploadPayload,
                        v27,
                        (unsigned int)&pszDefault,
                        v28);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v54);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzqqz_EventWriteTransfer(
      v8,
      (unsigned int)&ConnectedSearch_LogSuggestionEventProcessingComplete,
      CookieValue,
      a1[6],
      *((_DWORD *)a1 + 20),
      *((_DWORD *)a1 + 21),
      (__int64)v10);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogSuggestionEventBGExit,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v55);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v51);
}
