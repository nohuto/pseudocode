/*
 * XREFs of _lambda_c44191c7fb058a798059f33641c0cff9_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c44191c7fb058a798059f33641c0cff9___::Run
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qzzqzzq_EventWriteTransfer
 *     McTemplateU0zzq_EventWriteTransfer
 */

void __fastcall lambda_c44191c7fb058a798059f33641c0cff9_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  CJsonSerializer *v5; // rbx
  int v6; // r9d
  __int64 v7; // r8
  int v8; // edx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // r8
  const unsigned __int16 *v13; // rdx
  QueryStringSerializer *v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  unsigned __int16 **v17; // [rsp+28h] [rbp-19h]
  unsigned __int16 *v18; // [rsp+58h] [rbp+17h] BYREF
  __int64 v19; // [rsp+60h] [rbp+1Fh]
  __int64 v20; // [rsp+68h] [rbp+27h]
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 v22; // [rsp+80h] [rbp+3Fh]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogLocalClickEventBGEnter,
      a3,
      1u,
      &v21);
  }
  v4 = *a1;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v5 = *(CJsonSerializer **)(v4 + 504);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  v6 = *((_DWORD *)a1 + 24);
  v7 = a1[9];
  v8 = *((_DWORD *)a1 + 20);
  v17 = (unsigned __int16 **)a1[11];
  v19 = -1LL;
  v20 = -1LL;
  v11 = CJsonSerializer::SerializeClickEventProperties(v5, v8, v7, v6, (struct IViewportData *)v17, &v18);
  if ( v11 >= 0 )
  {
    v21.Ptr = 0LL;
    *(_QWORD *)&v21.Size = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    v13 = (const unsigned __int16 *)a1[5];
    v14 = (QueryStringSerializer *)a1[1];
    *(_QWORD *)&v21.Size = -1LL;
    v22 = -1LL;
    v11 = QueryStringSerializer::SerializeGPing(v14, v13, v18, (unsigned __int16 *)&v21);
    if ( v11 >= 0 )
    {
      v15 = CConnectedSearchTransport::_HttpRequest(
              *(RTL_SRWLOCK **)(*a1 + 264),
              1u,
              L"GET",
              (char *)v21.Ptr,
              0LL,
              0,
              a1[1],
              0LL);
      v11 = v15;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McTemplateU0zzq_EventWriteTransfer(
          v16,
          &ConnectedSearch_UploadPayload,
          &pszDefault,
          (const wchar_t *)v21.Ptr,
          v15);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzzqzzq_EventWriteTransfer(
      v10,
      v9,
      v11,
      (const wchar_t *)a1[1],
      (const wchar_t *)a1[5],
      *((_DWORD *)a1 + 20));
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogLocalClickEventBGExit,
      v12,
      1u,
      &v21);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
}
