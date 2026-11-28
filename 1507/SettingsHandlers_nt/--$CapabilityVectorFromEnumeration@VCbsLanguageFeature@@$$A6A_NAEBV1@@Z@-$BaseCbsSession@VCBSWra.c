/*
 * XREFs of ??$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$ComPtr@UIEnumCbsCapability@@@WRL@Microsoft@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x18010C1A8
 * Callers:
 *     ??$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@?$BaseCbsSession@VCBSWrappersTelemetryProvider@@@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@IA6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x18010C3FC (--$FeaturesOfCapability@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@-$BaseCbsSession@VCBSWrappersTeleme.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x18010FB60 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x18011041C (--1CbsLanguageFeature@@QEAA@XZ.c)
 *     ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x18011A928 (-push_back@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBV.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18018910C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall BaseCbsSession<CBSWrappersTelemetryProvider>::CapabilityVectorFromEnumeration<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        unsigned __int8 (__fastcall *a4)(_BYTE *))
{
  unsigned __int8 (__fastcall *v4)(_BYTE *); // r15
  __int64 *v5; // r12
  _QWORD *v6; // r14
  int v7; // ebx
  __int64 v8; // rdi
  __int64 CapabilityNameLanguagePair; // rax
  const unsigned __int16 *v11; // rbx
  const unsigned __int16 *v12; // rdi
  wil::TraceLoggingProvider *v13; // rax
  CBSWrappersTelemetryProvider *v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-128h] BYREF
  int v16; // [rsp+28h] [rbp-120h]
  int v17; // [rsp+2Ch] [rbp-11Ch]
  _QWORD *v18; // [rsp+30h] [rbp-118h]
  char v19[8]; // [rsp+38h] [rbp-110h] BYREF
  __int64 *v20; // [rsp+40h] [rbp-108h]
  unsigned __int8 (__fastcall *v21)(_BYTE *); // [rsp+48h] [rbp-100h]
  __int64 v22; // [rsp+50h] [rbp-F8h]
  _QWORD v23[4]; // [rsp+60h] [rbp-E8h] BYREF
  _QWORD v24[4]; // [rsp+80h] [rbp-C8h] BYREF
  _BYTE v25[48]; // [rsp+A0h] [rbp-A8h] BYREF
  _BYTE v26[64]; // [rsp+D0h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v22 = -2LL;
  v4 = a4;
  v5 = a3;
  v6 = a2;
  v18 = a2;
  v20 = a3;
  v21 = a4;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v17 = 1;
  v7 = 0;
  while ( !v7 )
  {
    v15 = 0LL;
    v8 = *v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, char *))(*(_QWORD *)v8 + 24LL))(v8, 1LL, &v15, v19);
    v16 = v7;
    if ( !v7 )
    {
      try
      {
        CbsLanguageFeature::CbsLanguageFeature(v25, &v15);
        if ( v4(v25) )
          std::vector<CbsLanguageFeature>::push_back(v6, v25);
        CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v25);
      }
      catch ( std::invalid_argument )
      {
        CapabilityNameLanguagePair = GetCapabilityNameLanguagePair(v26, &v15);
        std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>((__int64)v23, CapabilityNameLanguagePair);
        std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v26);
        v11 = (const unsigned __int16 *)v24;
        if ( v24[3] >= 8uLL )
          v11 = (const unsigned __int16 *)v24[0];
        v12 = (const unsigned __int16 *)v23;
        if ( v23[3] >= 8uLL )
          v12 = (const unsigned __int16 *)v23[0];
        v13 = CBSWrappersTelemetryProvider::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v13) )
        {
          CBSWrappersTelemetryProvider::Instance();
          CBSWrappersTelemetryProvider::LogInvalidLanguageFeatureOnDemand_(v14, v12, v11);
        }
        std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v23);
        v7 = v16;
        v5 = v20;
        v6 = v18;
        v4 = v21;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x84,
      (unsigned int)"shell\\inc\\cbswrappers\\cbssession.h",
      (const char *)(unsigned int)v7,
      v15);
    __debugbreak();
  }
  return v6;
}
