/*
 * XREFs of _lambda_d4d2ce741d815c234c0a1d7e1bd804d5_::operator() @ 0x18020B6C4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180212290 (-Run@-$CTaskWrapper@V_lambda_d4d2ce741d815c234c0a1d7e1bd804d5_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_qzzqzzq @ 0x180214ED8 (Template_qzzqzzq.c)
 *     Template_zzq @ 0x180215230 (Template_zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18021EB4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x180221744 (-SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewp.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x180224D7C (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_d4d2ce741d815c234c0a1d7e1bd804d5_::operator()(__int64 a1)
{
  _QWORD *v1; // rbp
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // edx
  int v8; // ecx
  int v9; // edi
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // rdx
  QueryStringSerializer *v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  char v15; // al
  unsigned __int16 **v16; // [rsp+50h] [rbp+50h]
  _QWORD *v17; // [rsp+58h] [rbp+58h]
  _BYTE v18[48]; // [rsp+C0h] [rbp+C0h] BYREF

  v1 = (_QWORD *)((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogLocalClickEventBGEnter);
  *(_QWORD *)(((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
  *(_QWORD *)(((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
  *(_QWORD *)(((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v1 + 3));
  v3 = *(unsigned int *)(a1 + 96);
  v4 = *(_QWORD *)(a1 + 72);
  v17 = v1 + 3;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 456LL);
  v16 = *(unsigned __int16 ***)(a1 + 88);
  v6 = *(unsigned int *)(a1 + 80);
  *(_QWORD *)(((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = -1LL;
  *(_QWORD *)(((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = -1LL;
  v9 = CJsonSerializer::SerializeClickEventProperties(v5, v6, v4, v3);
  if ( v9 >= 0 )
  {
    *v1 = 0LL;
    *(_QWORD *)(((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
    *(_QWORD *)(((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFC0uLL);
    v10 = *(const unsigned __int16 **)(((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
    v11 = *(const unsigned __int16 **)(a1 + 40);
    v12 = *(QueryStringSerializer **)(a1 + 8);
    *(_QWORD *)(((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1LL;
    *(_QWORD *)(((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
    v9 = QueryStringSerializer::SerializeGPing(
           v12,
           v11,
           v10,
           (const unsigned __int16 *)((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFC0uLL),
           v16);
    if ( v9 >= 0 )
    {
      LODWORD(v17) = 0;
      v13 = CConnectedSearchTransport::_HttpRequest(
              *(_QWORD *)(*(_QWORD *)a1 + 216LL),
              1LL,
              L"GET",
              *v1,
              0LL,
              v17,
              *(_QWORD *)(a1 + 8),
              0LL);
      v9 = v13;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_zzq(v14, &ConnectedSearch_UploadPayload, &pszStr1, *v1, v13);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFC0uLL);
  }
  v15 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000) != 0 )
  {
    Template_qzzqzzq(v8, v7, v9, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 40), *(_DWORD *)(a1 + 80));
    v15 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v15 & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogLocalClickEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v1 + 3));
}
