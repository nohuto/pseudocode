/*
 * XREFs of ?StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@AEAVCPropertySet@23@@Z @ 0x1800DAE44
 * Callers:
 *     ?RecordEventBodyProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVCEventDecoder@23@@Z @ 0x18008FBC8 (-RecordEventBodyProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEvent.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180018B48 (--0-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetMetadataByName@CMetadataEngine@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18003B894 (-GetMetadataByName@CMetadataEngine@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VCMetadata@Diagnos.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004C044 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetValueFromKey@CPropertySet@Diagnostics@Microsoft@@QEBAHW4PropertySetSection@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUValueTypePair@@@Z @ 0x18004CD74 (-GetValueFromKey@CPropertySet@Diagnostics@Microsoft@@QEBAHW4PropertySetSection@23@AEBV-$basic_st.c)
 *     ?AddKeyValuePair@CPropertySet@Diagnostics@Microsoft@@QEAAHW4PropertySetSection@23@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1W4_TDH_IN_TYPE@@@Z @ 0x18004D49C (-AddKeyValuePair@CPropertySet@Diagnostics@Microsoft@@QEAAHW4PropertySetSection@23@V-$basic_strin.c)
 *     ?GetIdentityPropertyName@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18007E554 (-GetIdentityPropertyName@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU.c)
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@123@@Z @ 0x1800968EC (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@IAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800D99E0 (-GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$b.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Microsoft::Diagnostics::ITrigger::StampWithXToken(
        Microsoft::Diagnostics::ITrigger *this,
        _RTL_CRITICAL_SECTION *a2,
        struct Microsoft::Diagnostics::CPropertySet *a3)
{
  const struct _TlgProvider_t *v5; // rcx
  int ValueFromKey; // ebx
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // ebx
  const struct _TlgProvider_t *v10; // rcx
  int v11; // ebx
  const GUID *v12; // r8
  const GUID *v13; // r9
  const wchar_t *v14; // rcx
  const wchar_t *v15; // rcx
  __int64 *MetadataByName; // rax
  _QWORD *v17; // rbx
  unsigned int v18; // r8d
  const struct _TlgProvider_t *v19; // rcx
  const GUID *v20; // r8
  const GUID *v21; // r9
  __int64 v22; // rcx
  __int64 IdentityPropertyName; // rax
  __int64 v24; // rdx
  int v25; // eax
  volatile signed __int32 *v26; // rdi
  _QWORD *v27; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v28; // [rsp+40h] [rbp-C8h]
  __int64 v29; // [rsp+48h] [rbp-C0h] BYREF
  void **v30; // [rsp+50h] [rbp-B8h] BYREF
  void *v31[4]; // [rsp+60h] [rbp-A8h] BYREF
  int v32; // [rsp+80h] [rbp-88h] BYREF
  __int64 v33; // [rsp+88h] [rbp-80h]
  _QWORD v34[5]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v35[32]; // [rsp+B8h] [rbp-50h] BYREF
  void *v36[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v37; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v38; // [rsp+F0h] [rbp-18h]
  wchar_t *String[3]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 v40; // [rsp+110h] [rbp+8h]
  int v41; // [rsp+118h] [rbp+10h]
  wchar_t *v42[3]; // [rsp+120h] [rbp+18h] BYREF
  unsigned __int64 v43; // [rsp+138h] [rbp+30h]
  int v44; // [rsp+140h] [rbp+38h]
  void *v45[3]; // [rsp+148h] [rbp+40h] BYREF
  unsigned __int64 v46; // [rsp+160h] [rbp+58h]
  void *v47[3]; // [rsp+168h] [rbp+60h] BYREF
  unsigned __int64 v48; // [rsp+180h] [rbp+78h]
  void *v49[3]; // [rsp+188h] [rbp+80h] BYREF
  unsigned __int64 v50; // [rsp+1A0h] [rbp+98h]
  void *v51[3]; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned __int64 v52; // [rsp+1C0h] [rbp+B8h]
  int v53; // [rsp+1C8h] [rbp+C0h]
  _BYTE v54[32]; // [rsp+1D0h] [rbp+C8h] BYREF
  _BYTE pData[32]; // [rsp+1F0h] [rbp+E8h] BYREF
  _BYTE v56[32]; // [rsp+210h] [rbp+108h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+158h]

  v34[4] = -2LL;
  v52 = 7LL;
  v51[2] = 0LL;
  LOWORD(v51[0]) = 0;
  v53 = 0;
  v46 = 7LL;
  v45[2] = 0LL;
  LOWORD(v45[0]) = 0;
  std::wstring::assign(v45, (char *)L"userId", 6uLL);
  ValueFromKey = Microsoft::Diagnostics::CPropertySet::GetValueFromKey((__int64 *)a3, 2, v45, (__int64)v51);
  if ( v46 >= 8 )
    operator delete(v45[0]);
  if ( ValueFromKey )
  {
    v40 = 7LL;
    String[2] = 0LL;
    LOWORD(String[0]) = 0;
    v41 = 0;
    v48 = 7LL;
    v47[2] = 0LL;
    LOWORD(v47[0]) = 0;
    std::wstring::assign(v47, (char *)L"_pid", 4uLL);
    v9 = Microsoft::Diagnostics::CPropertySet::GetValueFromKey((__int64 *)a3, 1, v47, (__int64)String);
    if ( v48 >= 8 )
      operator delete(v47[0]);
    if ( v9 )
    {
      v43 = 7LL;
      v42[2] = 0LL;
      LOWORD(v42[0]) = 0;
      v44 = 0;
      v50 = 7LL;
      v49[2] = 0LL;
      LOWORD(v49[0]) = 0;
      std::wstring::assign(v49, (char *)L"_pkey", 5uLL);
      v11 = Microsoft::Diagnostics::CPropertySet::GetValueFromKey((__int64 *)a3, 1, v49, (__int64)v42);
      if ( v50 >= 8 )
        operator delete(v49[0]);
      if ( v11 )
      {
        v14 = (const wchar_t *)String;
        if ( v40 >= 8 )
          v14 = String[0];
        v32 = _wcstoi64(v14, 0LL, 0);
        v15 = (const wchar_t *)v42;
        if ( v43 >= 8 )
          v15 = v42[0];
        v33 = _wcstoi64(v15, 0LL, 0);
        v38 = 7LL;
        v37 = 0LL;
        LOWORD(v36[0]) = 0;
        std::wstring::assign(v36, (char *)L"_appid", 6uLL);
        MetadataByName = Microsoft::Diagnostics::CMetadataEngine::GetMetadataByName(
                           (__int64)qword_180143740,
                           v34,
                           (__int64)v36);
        std::shared_ptr<Microsoft::Diagnostics::CWorkItem>::shared_ptr<Microsoft::Diagnostics::CWorkItem>(
          &v27,
          MetadataByName);
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v34);
        if ( v38 >= 8 )
          operator delete(v36[0]);
        v38 = 7LL;
        v37 = 0LL;
        LOWORD(v36[0]) = 0;
        v17 = v27;
        Microsoft::Diagnostics::CAppIdMetadata::GetProcess(v27, &v29, (__int64)&v32);
        if ( v29 == v17[26] )
          v18 = -1;
        else
          v18 = *(_DWORD *)(*(_QWORD *)(v29 + 112) + 24LL);
        Microsoft::Diagnostics::CXTokenIdentityProvider::GetIdentityProperty(a2, &v30, v18, v51);
        if ( v30 )
        {
          v34[2] = v31;
          v31[3] = (void *)7;
          v31[2] = 0LL;
          LOWORD(v31[0]) = 0;
          std::wstring::assign(v31, v30, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          IdentityPropertyName = Microsoft::Diagnostics::CXTokenIdentityProvider::GetIdentityPropertyName(
                                   v22,
                                   (__int64)v35);
          Microsoft::Diagnostics::CPropertySet::AddKeyValuePair((__int64)a3, v24, IdentityPropertyName, v31, 1u);
          if ( !v25 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              236LL,
              (__int64)"base\\diagnosis\\diagtrack\\engine\\trigger.cpp",
              (const char *)0x80070057LL);
            __debugbreak();
          }
        }
        else if ( (unsigned int)dword_180143610 > 3
               && (qword_180143620 & 0x1000000) != 0
               && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
        {
          TlgWrite(v19, &unk_180113999, v20, v21, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v30);
        if ( v28 )
        {
          if ( !_InterlockedDecrement(v28 + 2) )
          {
            v26 = v28;
            (**(void (__fastcall ***)(volatile signed __int32 *))v28)(v28);
            if ( !_InterlockedDecrement(v26 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 8LL))(v28);
          }
        }
      }
      else if ( (unsigned int)dword_180143610 > 3
             && (qword_180143620 & 0x1000000) != 0
             && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
      {
        TlgWrite(v10, &unk_180113904, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)v56);
      }
      if ( v43 >= 8 )
        operator delete(v42[0]);
      if ( v40 >= 8 )
        operator delete(String[0]);
      goto LABEL_43;
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      257LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\trigger.cpp",
      (const char *)0x57);
  }
  if ( (unsigned int)dword_180143610 > 3
    && (qword_180143620 & 0x1000000) != 0
    && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
  {
    TlgWrite(v5, &unk_18011392F, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)v54);
  }
LABEL_43:
  if ( v52 >= 8 )
    operator delete(v51[0]);
}
