/*
 * XREFs of ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VCHttpRequest@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0AEBV?$vector@EV?$allocator@E@std@@@5@I0W4NetworkCost@@PEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@AEAUUploaderStats@23@@Z @ 0x1800750A4
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@IW4NetworkCost@@PEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@0AEA_N@Z @ 0x180061C0C (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV-$basic_stri.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?FileTimeToMillisecond8601@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x180015088 (-FileTimeToMillisecond8601@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ??$_Resetp@VCHttpRequest@@@?$shared_ptr@VCHttpRequest@@@std@@AEAAXPEAVCHttpRequest@@@Z @ 0x18002702C (--$_Resetp@VCHttpRequest@@@-$shared_ptr@VCHttpRequest@@@std@@AEAAXPEAVCHttpRequest@@@Z.c)
 *     TemplateEventDescriptor @ 0x18004CC14 (TemplateEventDescriptor.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18005B734 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ?AddRequestHeader@CAsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@1@Z @ 0x180075574 (-AddRequestHeader@CAsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@GU-$char_traits.c)
 *     Template_qzsq @ 0x18007564C (Template_qzsq.c)
 *     ??0CHttpRequest@@QEAA@XZ @ 0x1800C5CAC (--0CHttpRequest@@QEAA@XZ.c)
 *     ?Init@CHttpRequest@@QEAAJPEAX@Z @ 0x1800C5FEC (-Init@CHttpRequest@@QEAAJPEAX@Z.c)
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x1800C8718 (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 *     ?OpenForReadOnly@CMemoryByteStream@@QEAAXPEBXK@Z @ 0x1800CE96C (-OpenForReadOnly@CMemoryByteStream@@QEAAXPEBXK@Z.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x1800CED38 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=9
__int64 *__fastcall Microsoft::Diagnostics::CAsimovHttpClient::UploadEventBuffer(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        char a8,
        void **a9,
        __int64 a10)
{
  CHttpRequest *v14; // rax
  CHttpRequest *v15; // rax
  int v16; // eax
  _FILETIME FileTimeAsULL; // rax
  wchar_t *v18; // rax
  unsigned int v19; // r9d
  const unsigned __int16 *v20; // rax
  const unsigned __int16 *v21; // r8
  const unsigned __int16 *v22; // rdx
  int Resource; // ebx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdi
  __int128 v29; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+60h] [rbp-A0h]
  int v31[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v32; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+78h] [rbp-88h]
  __int64 v34; // [rsp+80h] [rbp-80h]
  __int64 *v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v37[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v39; // [rsp+B0h] [rbp-50h]
  void *v40[3]; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v41; // [rsp+D0h] [rbp-30h]
  void *v42[3]; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v43; // [rsp+F0h] [rbp-10h]
  void *v44[3]; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int64 v45; // [rsp+110h] [rbp+10h]
  wchar_t String[4]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v47; // [rsp+128h] [rbp+28h]
  unsigned __int64 v48; // [rsp+130h] [rbp+30h]
  void *v49[3]; // [rsp+138h] [rbp+38h] BYREF
  unsigned __int64 v50; // [rsp+150h] [rbp+50h]
  wchar_t Buffer[4]; // [rsp+158h] [rbp+58h] BYREF
  __int64 v52; // [rsp+168h] [rbp+68h]
  unsigned __int64 v53; // [rsp+170h] [rbp+70h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v36 = -2LL;
  v35 = a2;
  v30 = 0;
  if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &AsimovUploader_UploadEventBuffer);
  v14 = (CHttpRequest *)operator new(0x3C0uLL);
  *(_QWORD *)&v29 = v14;
  if ( v14 )
    v15 = CHttpRequest::CHttpRequest(v14);
  else
    v15 = 0LL;
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<CHttpRequest>::_Resetp<CHttpRequest>(a2, v15);
  v30 = 1;
  v16 = CHttpRequest::Init((CHttpRequest *)*a2, *(void **)(a1 + 144));
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      103LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovhttpclient.cpp",
      (const char *)(unsigned int)v16);
    __debugbreak();
  }
  *(_QWORD *)(*a2 + 856) = a9;
  *(_QWORD *)v31 = &CMemoryByteStream::`vftable';
  v33 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  CMemoryByteStream::OpenForReadOnly((CMemoryByteStream *)v31, *(const void **)a5, *(_DWORD *)(a5 + 8) - *(_DWORD *)a5);
  v39 = 7LL;
  v38 = 0LL;
  LOWORD(v37[0]) = 0;
  std::wstring::assign((void **)v37, (void **)(a1 + 104), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  FileTimeAsULL = Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
  std::to_wstring((void **)String, *(_QWORD *)&FileTimeAsULL);
  v45 = 7LL;
  v44[2] = 0LL;
  LOWORD(v44[0]) = 0;
  std::wstring::assign(v44, (char *)L"X-UploadTime", 0xCuLL);
  v18 = Microsoft::Diagnostics::Utils::FileTimeToMillisecond8601(Buffer, String);
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v37, v44, v18);
  if ( v53 >= 8 )
    operator delete(*(void **)Buffer);
  v53 = 7LL;
  v52 = 0LL;
  Buffer[0] = 0;
  if ( v45 >= 8 )
    operator delete(v44[0]);
  if ( *(_QWORD *)(a7 + 16) )
  {
    v41 = 7LL;
    v40[2] = 0LL;
    LOWORD(v40[0]) = 0;
    std::wstring::assign(v40, (char *)L"X-AuthMsaDeviceTicket", 0x15uLL);
    Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v37, v40, a7);
    if ( v41 >= 8 )
      operator delete(v40[0]);
  }
  if ( *(_QWORD *)(a3 + 16) )
  {
    v50 = 7LL;
    v49[2] = 0LL;
    LOWORD(v49[0]) = 0;
    std::wstring::assign(v49, (char *)L"X-AuthXToken", 0xCuLL);
    Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v37, v49, a3);
    if ( v50 >= 8 )
      operator delete(v49[0]);
  }
  if ( *(_QWORD *)(a4 + 16) )
  {
    v43 = 7LL;
    v42[2] = 0LL;
    LOWORD(v42[0]) = 0;
    std::wstring::assign(v42, (char *)L"X-Tickets", 9uLL);
    Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v37, v42, a4);
    if ( v43 >= 8 )
      operator delete(v42[0]);
  }
  v19 = *(_DWORD *)(a1 + 96);
  if ( !a8 )
    v19 |= 0x80u;
  v20 = (const unsigned __int16 *)v37;
  if ( v39 >= 8 )
    v20 = v37[0];
  v21 = (const unsigned __int16 *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v21 = *(const unsigned __int16 **)v21;
  v22 = (const unsigned __int16 *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 56) >= 8uLL )
    v22 = *(const unsigned __int16 **)v22;
  Resource = CHttpRequest::UploadAndFetchResource(
               (CHttpRequest *)*a2,
               v22,
               v21,
               v19,
               (struct CByteStream *)v31,
               0LL,
               0LL,
               *(_WORD *)(a1 + 100),
               v20,
               1);
  if ( Resource < 0 && a9 )
  {
    free(*a9);
    free(a9[1]);
    memset_0(a9, 0, 0x20uLL);
    memset_0(a9, 0, 0x20uLL);
  }
  *(_DWORD *)(a10 + 16) = Resource;
  if ( Resource < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      163LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovhttpclient.cpp",
      (const char *)(unsigned int)Resource);
    __debugbreak();
  }
  if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
  {
    v29 = 0LL;
    v24 = a2[1];
    v25 = *a2;
    if ( v24 )
      _InterlockedAdd((volatile signed __int32 *)(v24 + 8), 1u);
    std::_Ptr_base<CHttpRequest>::_Reset0(&v29, v25, v24);
    v26 = *(_QWORD *)(v29 + 872);
    if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
      Template_qzsq(v29, v26, *(_DWORD *)(v29 + 864), *(_QWORD *)(v29 + 912), v26, a6);
    if ( *((_QWORD *)&v29 + 1) )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v29 + 1) + 8LL), 0xFFFFFFFF) == 1 )
      {
        v27 = *((_QWORD *)&v29 + 1);
        (***((void (__fastcall ****)(_QWORD, __int64))&v29 + 1))(*((_QWORD *)&v29 + 1), v26);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 12), 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v29 + 1) + 8LL))(*((_QWORD *)&v29 + 1));
      }
    }
  }
  if ( v48 >= 8 )
    operator delete(*(void **)String);
  v48 = 7LL;
  v47 = 0LL;
  String[0] = 0;
  if ( v39 >= 8 )
    operator delete(v37[0]);
  v39 = 7LL;
  v38 = 0LL;
  LOWORD(v37[0]) = 0;
  CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)v31);
  return a2;
}
