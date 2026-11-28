/*
 * XREFs of ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180094148
 * Callers:
 *     ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18008B3A0 (-AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VCETWTrigger@Di.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180005DE0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000B618 (-ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ??$static_pointer_cast@VCETWTrigger@Diagnostics@Microsoft@@VITrigger@23@@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@@Z @ 0x180018BF4 (--$static_pointer_cast@VCETWTrigger@Diagnostics@Microsoft@@VITrigger@23@@std@@YA-AV-$shared_ptr@.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180028CA8 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??4?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002EA58 (--4-$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetValueFromKey@CPropertySet@Diagnostics@Microsoft@@QEBAHW4PropertySetSection@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUValueTypePair@@@Z @ 0x18004CD74 (-GetValueFromKey@CPropertySet@Diagnostics@Microsoft@@QEBAHW4PropertySetSection@23@AEBV-$basic_st.c)
 *     ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180094018 (--1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180095190 (--1ProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@CAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180095C78 (-CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@CAIAEBV-$basic_string@GU-$char_t.c)
 *     ?FindProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@123@@Z @ 0x180096788 (-FindProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List.c)
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@123@@Z @ 0x1800968EC (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180096C14 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?MarkProcessEnded@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x180097180 (-MarkProcessEnded@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_.c)
 *     ??4?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180097518 (--4-$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_Li.c)
 *     ??$make_shared@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180097B2C (--$make_shared@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@std@@YA.c)
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x1800C1B58 (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 *     ?Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800C201C (-Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=29
void __fastcall Microsoft::Diagnostics::CAppIdMetadata::InlineUpdate(__int64 a1, __int64 *a2)
{
  _RTL_CRITICAL_SECTION *v4; // r13
  __int64 v5; // r14
  _QWORD *v6; // rax
  const wchar_t *v7; // rcx
  int v8; // r15d
  const wchar_t *v9; // rcx
  __int64 v10; // r14
  const wchar_t *v11; // rcx
  const wchar_t *v12; // rcx
  const wchar_t *v13; // rcx
  void **v14; // r14
  const wchar_t *v15; // rcx
  const wchar_t *v16; // rcx
  __int64 CacheEntry; // rax
  const wchar_t *v18; // rcx
  const wchar_t *v19; // rcx
  const wchar_t *v20; // rcx
  _QWORD *v21; // rax
  const wchar_t *v22; // rcx
  const wchar_t *v23; // rcx
  _QWORD *v24; // rax
  int v25; // eax
  const wchar_t *v26; // rcx
  const wchar_t *v27; // rcx
  const wchar_t *v28; // rcx
  int v29; // r12d
  __int64 v30; // rbx
  __int64 *v31; // rax
  int v32[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v33; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v34; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v35[3]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+58h] [rbp-B0h]
  __int64 v37; // [rsp+60h] [rbp-A8h]
  void *Src; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+78h] [rbp-90h]
  unsigned __int64 v40; // [rsp+80h] [rbp-88h]
  wchar_t *String[3]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v42; // [rsp+A0h] [rbp-68h]
  int v43; // [rsp+A8h] [rbp-60h]
  void *v44[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v45; // [rsp+C0h] [rbp-48h]
  __int64 v46; // [rsp+C8h] [rbp-40h]
  int v47; // [rsp+D8h] [rbp-30h] BYREF
  int v48; // [rsp+DCh] [rbp-2Ch]
  __int64 v49; // [rsp+E0h] [rbp-28h]
  __int64 v50; // [rsp+E8h] [rbp-20h]
  __int64 v51; // [rsp+F0h] [rbp-18h]
  __int128 v52; // [rsp+F8h] [rbp-10h] BYREF
  int v53; // [rsp+108h] [rbp+0h]
  void *v54[5]; // [rsp+110h] [rbp+8h] BYREF
  char v55; // [rsp+138h] [rbp+30h]
  void *v56[4]; // [rsp+148h] [rbp+40h] BYREF
  void *v57[4]; // [rsp+168h] [rbp+60h] BYREF
  void *v58[4]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v59; // [rsp+1A8h] [rbp+A0h]
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v37 = -2LL;
  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 344);
  v35[2] = a1 + 344;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 344));
  LOBYTE(v36) = 1;
  if ( *(_BYTE *)(*a2 + 8) == 1 )
  {
    std::static_pointer_cast<Microsoft::Diagnostics::CETWTrigger,Microsoft::Diagnostics::ITrigger>(v35, a2);
    v42 = 7LL;
    String[2] = 0LL;
    LOWORD(String[0]) = 0;
    v43 = 0;
    v5 = v35[0];
    v6 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v35[0] + 48LL))(v35[0]);
    if ( *v6 == *(_QWORD *)&Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid.Data1
      && v6[1] == *(_QWORD *)Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid.Data4 )
    {
      if ( std::operator==<unsigned short>((_QWORD *)(v5 + 160), (_QWORD *)(a1 + 448)) )
      {
        v32[0] = 0;
        v33 = 0LL;
        v40 = 7LL;
        v39 = 0LL;
        LOWORD(Src) = 0;
        std::wstring::assign(&Src, (char *)L"InstanceId", 0xAuLL);
        if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                              (__int64 *)(*a2 + 16),
                              3,
                              &Src,
                              (__int64)String) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            312LL,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
            (const char *)0x80070490LL);
        if ( v40 >= 8 )
          operator delete(Src);
        v7 = (const wchar_t *)String;
        if ( v42 >= 8 )
          v7 = String[0];
        v8 = _wcstoi64(v7, 0LL, 0);
        v32[0] = v8;
        v40 = 7LL;
        v39 = 0LL;
        LOWORD(Src) = 0;
        std::wstring::assign(&Src, (char *)L"ProcessStartKey", 0xFuLL);
        if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                              (__int64 *)(*a2 + 16),
                              3,
                              &Src,
                              (__int64)String) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            315LL,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
            (const char *)0x80070490LL);
        if ( v40 >= 8 )
          operator delete(Src);
        v9 = (const wchar_t *)String;
        if ( v42 >= 8 )
          v9 = String[0];
        v10 = _wcstoi64(v9, 0LL, 0);
        v33 = v10;
        Microsoft::Diagnostics::CAppIdMetadata::FindProcess(a1, &v34, v32);
        if ( v34 == *(_QWORD *)(a1 + 208) )
        {
          v48 = 0;
          v49 = 0LL;
          v51 = 0LL;
          v52 = 0LL;
          v53 = 0;
          v54[3] = (void *)7;
          v54[2] = 0LL;
          LOWORD(v54[0]) = 0;
          v54[4] = 0LL;
          v55 = 0;
          v47 = v8;
          v50 = v10;
          v40 = 7LL;
          v39 = 0LL;
          LOWORD(Src) = 0;
          std::wstring::assign(&Src, (char *)L"SessionId", 9uLL);
          if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                                (__int64 *)(*a2 + 16),
                                3,
                                &Src,
                                (__int64)String) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              328LL,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL);
          if ( v40 >= 8 )
            operator delete(Src);
          v11 = (const wchar_t *)String;
          if ( v42 >= 8 )
            v11 = String[0];
          v48 = _wcstoi64(v11, 0LL, 0);
          v40 = 7LL;
          v39 = 0LL;
          LOWORD(Src) = 0;
          std::wstring::assign(&Src, (char *)L"SessionCreateTime", 0x11uLL);
          if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                                (__int64 *)(*a2 + 16),
                                3,
                                &Src,
                                (__int64)String) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              331LL,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL);
          if ( v40 >= 8 )
            operator delete(Src);
          v12 = (const wchar_t *)String;
          if ( v42 >= 8 )
            v12 = String[0];
          v49 = _wcstoi64(v12, 0LL, 0);
          v40 = 7LL;
          v39 = 0LL;
          LOWORD(Src) = 0;
          std::wstring::assign(&Src, (char *)L"InstanceStartTime", 0x11uLL);
          if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                                (__int64 *)(*a2 + 16),
                                3,
                                &Src,
                                (__int64)String) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              334LL,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL);
          if ( v40 >= 8 )
            operator delete(Src);
          v13 = (const wchar_t *)String;
          if ( v42 >= 8 )
            v13 = String[0];
          v51 = _wcstoi64(v13, 0LL, 0);
          v40 = 7LL;
          v39 = 0LL;
          LOWORD(Src) = 0;
          std::wstring::assign(&Src, (char *)L"CommandLine", 0xBuLL);
          if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                                (__int64 *)(*a2 + 16),
                                3,
                                &Src,
                                (__int64)String) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              337LL,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL);
          if ( v40 >= 8 )
            operator delete(Src);
          v53 = Microsoft::Diagnostics::CAppIdMetadata::CalculateCommandLineHash(String);
          v40 = 7LL;
          v39 = 0LL;
          LOWORD(Src) = 0;
          std::wstring::assign(&Src, (char *)L"UserSid", 7uLL);
          if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                                (__int64 *)(*a2 + 16),
                                3,
                                &Src,
                                (__int64)String) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              340LL,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL);
          if ( v40 >= 8 )
            operator delete(Src);
          std::wstring::assign(v54, (void **)String, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          v56[3] = (void *)7;
          v56[2] = 0LL;
          LOWORD(v56[0]) = 0;
          v57[3] = (void *)7;
          v57[2] = 0LL;
          LOWORD(v57[0]) = 0;
          v58[3] = (void *)7;
          v58[2] = 0LL;
          LOWORD(v58[0]) = 0;
          v59 = 0LL;
          v40 = 7LL;
          v39 = 0LL;
          LOWORD(Src) = 0;
          std::wstring::assign(&Src, (char *)L"ImageFileName", 0xDuLL);
          if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                                (__int64 *)(*a2 + 16),
                                3,
                                &Src,
                                (__int64)String) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              346LL,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL);
          if ( v40 >= 8 )
            operator delete(Src);
          v46 = 7LL;
          v45 = 0LL;
          LOWORD(v44[0]) = 0;
          std::wstring::assign(v44, (void **)String, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          Microsoft::Diagnostics::Utils::ToLowercase((char *)v44);
          v14 = (void **)std::wstring::wstring(&Src, v44);
          std::wstring::operator=(v56, v14);
          if ( (unsigned __int64)v14[3] >= 8 )
            operator delete(*v14);
          v14[3] = (void *)7;
          v14[2] = 0LL;
          *(_WORD *)v14 = 0;
          v40 = 7LL;
          v39 = 0LL;
          LOWORD(Src) = 0;
          std::wstring::assign(&Src, (char *)L"PackageName", 0xBuLL);
          if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                                (__int64 *)(*a2 + 16),
                                3,
                                &Src,
                                (__int64)String) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              351LL,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL);
          if ( v40 >= 8 )
            operator delete(Src);
          v40 = 7LL;
          v39 = 0LL;
          LOWORD(Src) = 0;
          std::wstring::assign(&Src, (void **)String, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          std::wstring::operator=(v57, &Src);
          std::wstring::_Tidy(&Src, 1, 0LL);
          v40 = 7LL;
          v39 = 0LL;
          LOWORD(Src) = 0;
          std::wstring::assign(&Src, (char *)L"PRAID", 5uLL);
          if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                                (__int64 *)(*a2 + 16),
                                3,
                                &Src,
                                (__int64)String) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              354LL,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL);
          std::wstring::_Tidy(&Src, 1, 0LL);
          v40 = 7LL;
          v39 = 0LL;
          LOWORD(Src) = 0;
          std::wstring::assign(&Src, (void **)String, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          std::wstring::operator=(v58, &Src);
          std::wstring::_Tidy(&Src, 1, 0LL);
          v40 = 7LL;
          v39 = 0LL;
          LOWORD(Src) = 0;
          std::wstring::assign(&Src, (char *)L"ImageChecksum", 0xDuLL);
          if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                                (__int64 *)(*a2 + 16),
                                3,
                                &Src,
                                (__int64)String) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              357LL,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL);
          std::wstring::_Tidy(&Src, 1, 0LL);
          v15 = (const wchar_t *)String;
          if ( v42 >= 8 )
            v15 = String[0];
          LODWORD(v59) = _wcstoi64(v15, 0LL, 0);
          v40 = 7LL;
          v39 = 0LL;
          LOWORD(Src) = 0;
          std::wstring::assign(&Src, (char *)L"ImageTimeDateStamp", 0x12uLL);
          if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                                (__int64 *)(*a2 + 16),
                                3,
                                &Src,
                                (__int64)String) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              360LL,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL);
          std::wstring::_Tidy(&Src, 1, 0LL);
          v16 = (const wchar_t *)String;
          if ( v42 >= 8 )
            v16 = String[0];
          HIDWORD(v59) = _wcstoi64(v16, 0LL, 0);
          CacheEntry = Microsoft::Diagnostics::CAppIdCache::GetCacheEntry(a1 + 64, v32, v56);
          Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::operator=(
            &v52,
            CacheEntry);
          if ( *(_QWORD *)v32 )
            Microsoft::Diagnostics::CAppIdCache::Dereference(*(_QWORD *)v32, &v33);
          Microsoft::Diagnostics::CAppIdMetadata::AddProcess(a1, &v34, &v47);
          std::wstring::_Tidy(v44, 1, 0LL);
          Microsoft::Diagnostics::CAppIdKey::~CAppIdKey(v56);
          Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo::~ProcessInfo((Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *)&v47);
        }
      }
      else if ( std::operator==<unsigned short>((_QWORD *)(v5 + 160), (_QWORD *)(a1 + 480)) )
      {
        v46 = 7LL;
        v45 = 0LL;
        LOWORD(v44[0]) = 0;
        std::wstring::assign(v44, (char *)L"AppStateChange", 0xEuLL);
        if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                              (__int64 *)(*a2 + 16),
                              3,
                              v44,
                              (__int64)String) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            372LL,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
            (const char *)0x80070490LL);
        std::wstring::_Tidy(v44, 1, 0LL);
        v18 = (const wchar_t *)String;
        if ( v42 >= 8 )
          v18 = String[0];
        if ( (unsigned int)_wcstoi64(v18, 0LL, 0) == 3 )
        {
          v32[0] = 0;
          v33 = 0LL;
          v46 = 7LL;
          v45 = 0LL;
          LOWORD(v44[0]) = 0;
          std::wstring::assign(v44, (char *)L"InstanceId", 0xAuLL);
          if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                                (__int64 *)(*a2 + 16),
                                3,
                                v44,
                                (__int64)String) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              378LL,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL);
          std::wstring::_Tidy(v44, 1, 0LL);
          v19 = (const wchar_t *)String;
          if ( v42 >= 8 )
            v19 = String[0];
          v32[0] = _wcstoi64(v19, 0LL, 0);
          std::wstring::wstring((__int64)v44, (char *)L"ProcessStartKey");
          if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                                (__int64 *)(*a2 + 16),
                                3,
                                v44,
                                (__int64)String) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              381LL,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL);
          std::wstring::_Tidy(v44, 1, 0LL);
          v20 = (const wchar_t *)String;
          if ( v42 >= 8 )
            v20 = String[0];
          v33 = _wcstoi64(v20, 0LL, 0);
          Microsoft::Diagnostics::CAppIdMetadata::FindProcess(a1, &v34, v32);
          if ( v34 != *(_QWORD *)(a1 + 208) && !*(_BYTE *)(v34 + 120) )
            Microsoft::Diagnostics::CAppIdMetadata::MarkProcessEnded(a1);
        }
      }
    }
    else if ( !*(_BYTE *)(a1 + 544)
           && (v21 = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5),
               *v21 == *(_QWORD *)&Microsoft::Diagnostics::CEventBasedMetadata::k_win32kTraceLoggingProviderGuid.Data1)
           && v21[1] == *(_QWORD *)Microsoft::Diagnostics::CEventBasedMetadata::k_win32kTraceLoggingProviderGuid.Data4 )
    {
      if ( std::operator==<unsigned short>((_QWORD *)(v5 + 160), (_QWORD *)(a1 + 512)) )
      {
        v32[0] = 0;
        v33 = 0LL;
        std::wstring::wstring((__int64)v44, (char *)L"_pid");
        if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                              (__int64 *)(*a2 + 16),
                              1,
                              v44,
                              (__int64)String) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            407LL,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
            (const char *)0x80070490LL);
        std::wstring::_Tidy(v44, 1, 0LL);
        v22 = (const wchar_t *)String;
        if ( v42 >= 8 )
          v22 = String[0];
        v32[0] = _wcstoi64(v22, 0LL, 0);
        std::wstring::wstring((__int64)v44, (char *)L"_pkey");
        if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                              (__int64 *)(*a2 + 16),
                              1,
                              v44,
                              (__int64)String) )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            410LL,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
            (const char *)0x80070490LL);
        std::wstring::_Tidy(v44, 1, 0LL);
        v23 = (const wchar_t *)String;
        if ( v42 >= 8 )
          v23 = String[0];
        v33 = _wcstoi64(v23, 0LL, 0);
        Microsoft::Diagnostics::CAppIdMetadata::GetProcess(a1, &v34, v32);
        if ( v34 != *(_QWORD *)(a1 + 208) )
          *(_QWORD *)(a1 + 304) = *(_QWORD *)(v34 + 112) + 24LL;
      }
    }
    else
    {
      v24 = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
      if ( *v24 == *(_QWORD *)&Microsoft::Diagnostics::CEventBasedMetadata::k_winLogonProviderGuid.Data1
        && v24[1] == *(_QWORD *)Microsoft::Diagnostics::CEventBasedMetadata::k_winLogonProviderGuid.Data4 )
      {
        v25 = *(_DWORD *)(v5 + 256);
        if ( v25 == 7001 || v25 == 7002 )
        {
          v32[0] = 0;
          v33 = 0LL;
          std::wstring::wstring((__int64)&Src, (char *)L"_pid");
          if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                                (__int64 *)(*a2 + 16),
                                1,
                                &Src,
                                (__int64)String) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              428LL,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL);
          std::wstring::_Tidy(&Src, 1, 0LL);
          v26 = (const wchar_t *)String;
          if ( v42 >= 8 )
            v26 = String[0];
          v32[0] = _wcstoi64(v26, 0LL, 0);
          std::wstring::wstring((__int64)&Src, (char *)L"_pkey");
          if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                                (__int64 *)(*a2 + 16),
                                1,
                                &Src,
                                (__int64)String) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              431LL,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL);
          std::wstring::_Tidy(&Src, 1, 0LL);
          v27 = (const wchar_t *)String;
          if ( v42 >= 8 )
            v27 = String[0];
          v33 = _wcstoi64(v27, 0LL, 0);
          std::wstring::wstring((__int64)&Src, (char *)L"TSId");
          if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                                (__int64 *)(*a2 + 16),
                                3,
                                &Src,
                                (__int64)String) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              434LL,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL);
          std::wstring::_Tidy(&Src, 1, 0LL);
          v28 = (const wchar_t *)String;
          if ( v42 >= 8 )
            v28 = String[0];
          v29 = _wcstoi64(v28, 0LL, 0);
          std::wstring::wstring((__int64)&Src, (char *)L"UserSid");
          if ( !(unsigned int)Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                                (__int64 *)(*a2 + 16),
                                3,
                                &Src,
                                (__int64)String) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              437LL,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
              (const char *)0x80070490LL);
          std::wstring::_Tidy(&Src, 1, 0LL);
          v46 = 7LL;
          v45 = 0LL;
          LOWORD(v44[0]) = 0;
          std::wstring::assign(v44, (void **)String, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          Microsoft::Diagnostics::CAppIdMetadata::GetProcess(a1, &v34, v32);
          if ( v34 != *(_QWORD *)(a1 + 208) )
          {
            v30 = *(_QWORD *)(v34 + 112);
            if ( *(_DWORD *)(v30 + 24) == v29 )
            {
              if ( !*(_QWORD *)(v30 + 40) )
              {
                v31 = (__int64 *)std::make_shared<std::wstring const,std::wstring const &>(v32, v44);
                std::shared_ptr<Microsoft::Diagnostics::CProperty>::operator=((_QWORD *)(v30 + 40), v31);
                std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v32);
              }
              if ( *(_DWORD *)(v5 + 256) == 7002 )
                *(_BYTE *)(v30 + 56) = 1;
            }
          }
          std::wstring::_Tidy(v44, 1, 0LL);
        }
      }
    }
    std::wstring::_Tidy((void **)String, 1, 0LL);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v35);
  }
  LeaveCriticalSection(v4);
}
