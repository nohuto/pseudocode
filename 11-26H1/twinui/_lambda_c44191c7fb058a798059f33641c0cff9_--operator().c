/*
 * XREFs of _lambda_c44191c7fb058a798059f33641c0cff9_::operator() @ 0x18017B42C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c44191c7fb058a798059f33641c0cff9___::Run @ 0x1801834F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c44191c7fb058a798059f33641c0cff9___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     McTemplateU0qzzqzzq_EventWriteTransfer @ 0x180186690 (McTemplateU0qzzqzzq_EventWriteTransfer.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801869F4 (McTemplateU0zzq_EventWriteTransfer.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18018F6A4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801912A8 (-SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewp.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x180194B3C (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_c44191c7fb058a798059f33641c0cff9_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // edx
  int v10; // ecx
  int v11; // ebx
  __int64 v12; // r8
  const unsigned __int16 *v13; // rdx
  QueryStringSerializer *v14; // rcx
  int v15; // eax
  int v16; // ecx
  unsigned __int16 **v17; // [rsp+28h] [rbp-19h]
  unsigned __int16 **v18; // [rsp+30h] [rbp-11h]
  unsigned __int16 *v19; // [rsp+58h] [rbp+17h] BYREF
  __int64 v20; // [rsp+60h] [rbp+1Fh]
  __int64 v21; // [rsp+68h] [rbp+27h]
  unsigned __int16 v22[4]; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 v23; // [rsp+78h] [rbp+37h]
  __int64 v24; // [rsp+80h] [rbp+3Fh]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogLocalClickEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  v4 = *a1;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v5 = *(_QWORD *)(v4 + 504);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v6 = *((unsigned int *)a1 + 24);
  v7 = a1[9];
  v8 = *((unsigned int *)a1 + 20);
  v18 = &v19;
  v17 = (unsigned __int16 **)a1[11];
  v20 = -1LL;
  v21 = -1LL;
  v11 = CJsonSerializer::SerializeClickEventProperties(v5, v8, v7, v6);
  if ( v11 >= 0 )
  {
    *(_QWORD *)v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
    v13 = (const unsigned __int16 *)a1[5];
    v14 = (QueryStringSerializer *)a1[1];
    v23 = -1LL;
    v24 = -1LL;
    v11 = QueryStringSerializer::SerializeGPing(v14, v13, v19, v22, v17);
    if ( v11 >= 0 )
    {
      LODWORD(v18) = 0;
      v15 = CConnectedSearchTransport::_HttpRequest(
              *(_QWORD *)(*a1 + 264),
              1LL,
              L"GET",
              *(_QWORD *)v22,
              0LL,
              v18,
              a1[1],
              0LL);
      v11 = v15;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq_EventWriteTransfer(
          v16,
          (unsigned int)&ConnectedSearch_UploadPayload,
          (unsigned int)&pszDefault,
          *(_DWORD *)v22,
          v15);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzzqzzq_EventWriteTransfer(v10, v9, v11, a1[1], a1[5], *((_DWORD *)a1 + 20));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogLocalClickEventBGExit,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
}
