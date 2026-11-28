/*
 * XREFs of _lambda_2db3897e18f161b6a2109038c2a61c3c_::operator() @ 0x180179688
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2db3897e18f161b6a2109038c2a61c3c___::Run @ 0x180183310 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2db3897e18f161b6a2109038c2a61c3c___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzzqzzq_EventWriteTransfer @ 0x180186690 (McTemplateU0qzzqzzq_EventWriteTransfer.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801869F4 (McTemplateU0zzq_EventWriteTransfer.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18018F6A4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801912A8 (-SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewp.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x180194B3C (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x180195BA8 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 */

void __fastcall lambda_2db3897e18f161b6a2109038c2a61c3c_::operator()(__int64 *a1)
{
  const unsigned __int16 *v2; // rdx
  LoggerHelpers *v3; // rcx
  int TelemetryIdFromSuggestionItem; // eax
  int v5; // edx
  int v6; // ecx
  unsigned __int16 *v7; // rsi
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rdx
  QueryStringSerializer *v14; // rcx
  int v15; // eax
  int v16; // ecx
  unsigned __int16 **v17; // [rsp+28h] [rbp-39h]
  unsigned __int16 **v18; // [rsp+28h] [rbp-39h]
  unsigned __int16 **v19; // [rsp+30h] [rbp-31h]
  unsigned __int16 v20[4]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v21; // [rsp+60h] [rbp-1h]
  __int64 v22; // [rsp+68h] [rbp+7h]
  unsigned __int16 *v23; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+78h] [rbp+17h]
  __int64 v25; // [rsp+80h] [rbp+1Fh]
  unsigned __int16 *v26; // [rsp+88h] [rbp+27h] BYREF
  __int64 v27; // [rsp+90h] [rbp+2Fh]
  __int64 v28; // [rsp+98h] [rbp+37h]

  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  v2 = (const unsigned __int16 *)a1[9];
  v3 = (LoggerHelpers *)a1[1];
  v27 = -1LL;
  v28 = -1LL;
  TelemetryIdFromSuggestionItem = LoggerHelpers::GetTelemetryIdFromSuggestionItem(
                                    v3,
                                    v2,
                                    (struct IItem *)&v26,
                                    0LL,
                                    (enum LoggerHelpers::SuggestionType *)v17);
  v7 = v26;
  v8 = TelemetryIdFromSuggestionItem;
  if ( TelemetryIdFromSuggestionItem >= 0 )
  {
    v9 = *a1;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v10 = *(_QWORD *)(v9 + 504);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v11 = *((unsigned int *)a1 + 26);
    v12 = a1[10];
    v13 = *((unsigned int *)a1 + 22);
    v19 = &v23;
    v18 = (unsigned __int16 **)a1[12];
    v24 = -1LL;
    v25 = -1LL;
    v8 = CJsonSerializer::SerializeClickEventProperties(v10, v13, v12, v11);
    if ( v8 >= 0 )
    {
      *(_QWORD *)v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
      v14 = (QueryStringSerializer *)a1[5];
      v21 = -1LL;
      v22 = -1LL;
      v8 = QueryStringSerializer::SerializeGPing(v14, v7, v23, v20, v18);
      if ( v8 >= 0 )
      {
        LODWORD(v19) = 0;
        v15 = CConnectedSearchTransport::_HttpRequest(
                *(_QWORD *)(*a1 + 264),
                1LL,
                L"GET",
                *(_QWORD *)v20,
                0LL,
                v19,
                a1[5],
                0LL);
        v8 = v15;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0zzq_EventWriteTransfer(
            v16,
            (unsigned int)&ConnectedSearch_UploadPayload,
            (unsigned int)&pszDefault,
            *(_DWORD *)v20,
            v15);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzzqzzq_EventWriteTransfer(v6, v5, v8, a1[5], (__int64)v7, *((_DWORD *)a1 + 22));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
}
