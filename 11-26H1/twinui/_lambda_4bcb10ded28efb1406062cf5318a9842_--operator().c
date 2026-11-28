/*
 * XREFs of _lambda_4bcb10ded28efb1406062cf5318a9842_::operator() @ 0x180179A74
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4bcb10ded28efb1406062cf5318a9842___::Run @ 0x1801833F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4bcb10ded28efb1406062cf5318a9842___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     McTemplateU0qzzq_EventWriteTransfer @ 0x1801865A4 (McTemplateU0qzzq_EventWriteTransfer.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801869F4 (McTemplateU0zzq_EventWriteTransfer.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18018F6A4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PEAPEAG@Z @ 0x18019146C (-SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_MET.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x180194B3C (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_4bcb10ded28efb1406062cf5318a9842_::operator()(__int64 *a1, __int64 a2, __int64 a3)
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
  unsigned __int16 **v17; // [rsp+20h] [rbp-60h]
  __int64 v18; // [rsp+28h] [rbp-58h]
  unsigned __int16 *v19; // [rsp+40h] [rbp-40h] BYREF
  __int64 v20; // [rsp+48h] [rbp-38h]
  __int64 v21; // [rsp+50h] [rbp-30h]
  unsigned __int16 v22[4]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v23; // [rsp+60h] [rbp-20h]
  __int64 v24; // [rsp+68h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogDetailArrowClickBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  v4 = *a1;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v5 = *(_QWORD *)(v4 + 504);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v6 = a1[10];
  v7 = *((unsigned int *)a1 + 22);
  v8 = *((unsigned int *)a1 + 18);
  v18 = a1[12];
  LODWORD(v17) = *((_DWORD *)a1 + 26);
  v20 = -1LL;
  v21 = -1LL;
  v11 = CJsonSerializer::SerializeDetailArrowClickProperties(v5, v8, v7, v6);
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
    McTemplateU0qzzq_EventWriteTransfer(v10, v9, v11, a1[1], a1[5], *((_DWORD *)a1 + 18));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogDetailArrowClickBGExit,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
}
