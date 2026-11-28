/*
 * XREFs of ?PopulateSIDData@ITrigger@Diagnostics@Microsoft@@AEAAXAEBVCPropertySet@23@AEAUValueTypePair@@AEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x1800DA758
 * Callers:
 *     ?RecordEventBodyProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVCEventDecoder@23@@Z @ 0x18008FBC8 (-RecordEventBodyProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEvent.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??0?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180018B48 (--0-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetMetadataByName@CMetadataEngine@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18003B894 (-GetMetadataByName@CMetadataEngine@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VCMetadata@Diagnos.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004C044 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetValueFromKey@CPropertySet@Diagnostics@Microsoft@@QEBAHW4PropertySetSection@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUValueTypePair@@@Z @ 0x18004CD74 (-GetValueFromKey@CPropertySet@Diagnostics@Microsoft@@QEBAHW4PropertySetSection@23@AEBV-$basic_st.c)
 *     ?QueryUserSidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBUProcessKey@123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180093C00 (-QueryUserSidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_st.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::ITrigger::PopulateSIDData(__int64 a1, __int64 *a2, char *a3, _QWORD *a4)
{
  int ValueFromKey; // edi
  int v8; // edi
  __int64 *MetadataByName; // rax
  __int64 v10; // rdi
  int v11; // esi
  const wchar_t *v12; // rcx
  const wchar_t *v13; // rcx
  __int64 *UserSidByProcess; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  volatile signed __int32 *v17; // rdi
  __int128 v18; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v20; // [rsp+38h] [rbp-C8h]
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h]
  _QWORD v23[3]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *v24[2]; // [rsp+68h] [rbp-98h] BYREF
  wchar_t *String[3]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v26; // [rsp+90h] [rbp-70h]
  int v27; // [rsp+98h] [rbp-68h]
  wchar_t *v28[3]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v29; // [rsp+B8h] [rbp-48h]
  int v30; // [rsp+C0h] [rbp-40h]
  void *v31[3]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int64 v32; // [rsp+E0h] [rbp-20h]
  void *v33[3]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v34; // [rsp+100h] [rbp+0h]
  void *v35[3]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int64 v36; // [rsp+120h] [rbp+20h]
  void *v37[3]; // [rsp+128h] [rbp+28h] BYREF
  unsigned __int64 v38; // [rsp+140h] [rbp+40h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v23[2] = -2LL;
  v26 = 7LL;
  String[2] = 0LL;
  LOWORD(String[0]) = 0;
  v27 = 0;
  v34 = 7LL;
  v33[2] = 0LL;
  LOWORD(v33[0]) = 0;
  std::wstring::assign(v33, (char *)L"_pid", 4uLL);
  ValueFromKey = Microsoft::Diagnostics::CPropertySet::GetValueFromKey(a2, 1, v33, (__int64)String);
  if ( v34 >= 8 )
    operator delete(v33[0]);
  if ( ValueFromKey )
  {
    v32 = 7LL;
    v31[2] = 0LL;
    LOWORD(v31[0]) = 0;
    std::wstring::assign(v31, (char *)L"_systemuserid", 0xDuLL);
    v8 = Microsoft::Diagnostics::CPropertySet::GetValueFromKey(a2, 1, v31, (__int64)a3);
    if ( v32 >= 8 )
      operator delete(v31[0]);
    if ( v8 )
    {
      v38 = 7LL;
      v37[2] = 0LL;
      LOWORD(v37[0]) = 0;
      std::wstring::assign(v37, (char *)L"_appid", 6uLL);
      MetadataByName = Microsoft::Diagnostics::CMetadataEngine::GetMetadataByName(
                         (__int64)qword_180143740,
                         v24,
                         (__int64)v37);
      std::shared_ptr<Microsoft::Diagnostics::CWorkItem>::shared_ptr<Microsoft::Diagnostics::CWorkItem>(
        &v19,
        MetadataByName);
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v24);
      if ( v38 >= 8 )
        operator delete(v37[0]);
      v10 = v19;
      if ( v19 )
      {
        v29 = 7LL;
        v28[2] = 0LL;
        LOWORD(v28[0]) = 0;
        v30 = 0;
        v36 = 7LL;
        v35[2] = 0LL;
        LOWORD(v35[0]) = 0;
        std::wstring::assign(v35, (char *)L"_pkey", 5uLL);
        v11 = Microsoft::Diagnostics::CPropertySet::GetValueFromKey(a2, 1, v35, (__int64)v28);
        if ( v36 >= 8 )
          operator delete(v35[0]);
        if ( v11 )
        {
          v12 = (const wchar_t *)String;
          if ( v26 >= 8 )
            v12 = String[0];
          v21 = _wcstoi64(v12, 0LL, 0);
          v13 = (const wchar_t *)v28;
          if ( v29 >= 8 )
            v13 = v28[0];
          v22 = _wcstoi64(v13, 0LL, 0);
          UserSidByProcess = Microsoft::Diagnostics::CAppIdMetadata::QueryUserSidByProcess(v10, v23, (__int64)&v21, a3);
          v18 = 0LL;
          if ( &v18 == (__int128 *)UserSidByProcess )
          {
            v15 = *((_QWORD *)&v18 + 1);
            v16 = v18;
          }
          else
          {
            v15 = UserSidByProcess[1];
            UserSidByProcess[1] = 0LL;
            v16 = *UserSidByProcess;
            *UserSidByProcess = 0LL;
          }
          *((_QWORD *)&v18 + 1) = a4[1];
          a4[1] = v15;
          *(_QWORD *)&v18 = *a4;
          *a4 = v16;
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v18);
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v23);
        }
        if ( v29 >= 8 )
          operator delete(v28[0]);
      }
      if ( v20 )
      {
        if ( _InterlockedExchangeAdd(v20 + 2, 0xFFFFFFFF) == 1 )
        {
          v17 = v20;
          (**(void (__fastcall ***)(volatile signed __int32 *))v20)(v20);
          if ( !_InterlockedDecrement(v17 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 8LL))(v20);
        }
      }
    }
    if ( v26 >= 8 )
      operator delete(String[0]);
  }
  else
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      108LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\trigger.cpp",
      (const char *)0x57);
  }
}
