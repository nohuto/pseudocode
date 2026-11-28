/*
 * XREFs of _lambda_bcbb7e4b6593598590769be8d81de487_::operator() @ 0x18017AEC8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487___::Run @ 0x1801834C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     McTemplateU0qzztz_EventWriteTransfer @ 0x1801867B0 (McTemplateU0qzztz_EventWriteTransfer.c)
 *     McTemplateU0zzq_EventWriteTransfer @ 0x1801869F4 (McTemplateU0zzq_EventWriteTransfer.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18018F6A4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z @ 0x1801921A4 (-SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z.c)
 *     ?SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x180194C3C (-SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_bcbb7e4b6593598590769be8d81de487_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r9
  __int128 v7; // xmm1
  __int64 v8; // r8
  __int64 v9; // rdx
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  char v12; // al
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  unsigned __int16 *v15; // rsi
  int v16; // edx
  int v17; // ecx
  int v18; // ebx
  __int64 v19; // r8
  const unsigned __int16 *v20; // rdx
  QueryStringSerializer *v21; // rcx
  int v22; // eax
  int v23; // ecx
  unsigned __int16 **v24; // [rsp+28h] [rbp-79h]
  _OWORD *v25; // [rsp+30h] [rbp-71h]
  unsigned __int16 *v26; // [rsp+48h] [rbp-59h] BYREF
  __int64 v27; // [rsp+50h] [rbp-51h]
  __int64 v28; // [rsp+58h] [rbp-49h]
  _OWORD v29[6]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v30; // [rsp+C8h] [rbp+27h]
  unsigned __int16 v31[4]; // [rsp+D8h] [rbp+37h] BYREF
  __int64 v32; // [rsp+E0h] [rbp+3Fh]
  __int64 v33; // [rsp+E8h] [rbp+47h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfPingEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v31);
  v4 = *a1;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v5 = *(_QWORD *)(v4 + 504);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  LOBYTE(v6) = *((_BYTE *)a1 + 74);
  v7 = *((_OWORD *)a1 + 6);
  LOBYTE(v8) = *((_BYTE *)a1 + 73);
  LOBYTE(v9) = *((_BYTE *)a1 + 72);
  v29[0] = *((_OWORD *)a1 + 5);
  v10 = *((_OWORD *)a1 + 7);
  v27 = -1LL;
  v28 = -1LL;
  v29[1] = v7;
  v11 = *((_OWORD *)a1 + 8);
  v25 = v29;
  v12 = *((_BYTE *)a1 + 75);
  v29[2] = v10;
  v13 = *((_OWORD *)a1 + 9);
  LOBYTE(v24) = v12;
  v29[3] = v11;
  v14 = *((_OWORD *)a1 + 10);
  v29[4] = v13;
  v30 = a1[22];
  v29[5] = v14;
  v15 = (unsigned __int16 *)&pszDefault;
  v18 = CJsonSerializer::SerializePerfPing(v5, v9, v8, v6);
  if ( v18 >= 0 )
  {
    *(_QWORD *)v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
    v20 = (const unsigned __int16 *)a1[5];
    v21 = (QueryStringSerializer *)a1[1];
    v32 = -1LL;
    v33 = -1LL;
    v18 = QueryStringSerializer::SerializePerfPing(v21, v20, v26, v31, v24);
    if ( v18 >= 0 )
    {
      LODWORD(v25) = 0;
      v22 = CConnectedSearchTransport::_HttpRequest(
              *(_QWORD *)(*a1 + 264),
              2LL,
              L"GET",
              *(_QWORD *)v31,
              0LL,
              v25,
              a1[1],
              0LL);
      v18 = v22;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq_EventWriteTransfer(
          v23,
          (unsigned int)&ConnectedSearch_UploadPayload,
          (unsigned int)&pszDefault,
          *(_DWORD *)v31,
          v22);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    if ( v26 )
      v15 = v26;
    McTemplateU0qzztz_EventWriteTransfer(v17, v16, v18, a1[1], a1[5], *((_BYTE *)a1 + 72), (__int64)v15);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfPingEventBGExit,
      v19,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v31);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
}
