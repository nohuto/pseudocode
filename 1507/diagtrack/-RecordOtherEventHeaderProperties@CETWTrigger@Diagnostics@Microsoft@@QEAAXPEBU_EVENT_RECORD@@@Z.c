/*
 * XREFs of ?RecordOtherEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@@Z @ 0x18008F558
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800164A0 (-GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x18001C764 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18002B230 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     ?GetMetadataByName@CMetadataEngine@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18003B894 (-GetMetadataByName@CMetadataEngine@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VCMetadata@Diagnos.c)
 *     ?AddKeyValuePair@CPropertySet@Diagnostics@Microsoft@@QEAAHW4PropertySetSection@23@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1W4_TDH_IN_TYPE@@@Z @ 0x18004D49C (-AddKeyValuePair@CPropertySet@Diagnostics@Microsoft@@QEAAHW4PropertySetSection@23@V-$basic_strin.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18005B734 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_J@Z @ 0x18007E590 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_J@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=18
void __fastcall Microsoft::Diagnostics::CETWTrigger::RecordOtherEventHeaderProperties(
        Microsoft::Diagnostics::CETWTrigger *this,
        IID *a2)
{
  unsigned int v4; // edx
  unsigned int v5; // esi
  __int64 v6; // r14
  unsigned __int8 v7; // r12
  void **v8; // rbx
  char *v9; // r15
  __int64 v10; // rdx
  void **v11; // rbx
  __int64 v12; // rdx
  void **v13; // rbx
  __int64 v14; // rdx
  void **v15; // rbx
  __int64 v16; // rdx
  void **v17; // rbx
  __int64 v18; // rdx
  IID *v19; // rdi
  __int64 *v20; // r14
  unsigned __int16 v21; // si
  __int64 v22; // rcx
  __int16 v23; // dx
  LPWSTR v24; // rbx
  unsigned __int64 v25; // r8
  __int64 v26; // rdx
  __int64 *v27; // rax
  void **v28; // rbx
  __int64 v29; // rdx
  void **v30; // rbx
  __int64 v31; // rdx
  void **v32; // rbx
  __int64 v33; // rdx
  void **v34; // rax
  int BuildString; // eax
  void **v36; // rbx
  __int64 v37; // rdx
  LPWSTR StringSid; // [rsp+38h] [rbp-99h] BYREF
  void **v39; // [rsp+40h] [rbp-91h]
  void **v40; // [rsp+48h] [rbp-89h]
  _QWORD v41[3]; // [rsp+50h] [rbp-81h] BYREF
  _QWORD v42[4]; // [rsp+68h] [rbp-69h] BYREF
  void *v43[2]; // [rsp+88h] [rbp-49h] BYREF
  __int64 v44; // [rsp+98h] [rbp-39h]
  unsigned __int64 v45; // [rsp+A0h] [rbp-31h]
  void *v46[3]; // [rsp+A8h] [rbp-29h] BYREF
  unsigned __int64 v47; // [rsp+C0h] [rbp-11h]
  void *v48[2]; // [rsp+C8h] [rbp-9h] BYREF
  __int64 v49; // [rsp+D8h] [rbp+7h]
  unsigned __int64 v50; // [rsp+E0h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v41[2] = -2LL;
  v4 = *(_DWORD *)a2->Data4;
  v5 = *(_DWORD *)&a2->Data4[4];
  v6 = *(_QWORD *)&a2[1].Data1;
  v7 = a2[2].Data4[5];
  *((_BYTE *)this + 272) = a2[2].Data4[4];
  StringSid = (LPWSTR)v46;
  v8 = std::to_wstring(v46, v4);
  v45 = 7LL;
  v44 = 0LL;
  LOWORD(v43[0]) = 0;
  std::wstring::assign(v43, (char *)L"_tid", 4uLL);
  v9 = (char *)this + 16;
  Microsoft::Diagnostics::CPropertySet::AddKeyValuePair((__int64)v9, v10, (__int64)v43, v8, 8u);
  v11 = std::to_wstring(v46, v5);
  v45 = 7LL;
  v44 = 0LL;
  LOWORD(v43[0]) = 0;
  std::wstring::assign(v43, (char *)L"_pid", 4uLL);
  Microsoft::Diagnostics::CPropertySet::AddKeyValuePair((__int64)v9, v12, (__int64)v43, v11, 8u);
  v13 = std::to_wstring(v46, v6);
  v45 = 7LL;
  v44 = 0LL;
  LOWORD(v43[0]) = 0;
  std::wstring::assign(v43, (char *)L"_timestamp", 0xAuLL);
  Microsoft::Diagnostics::CPropertySet::AddKeyValuePair((__int64)v9, v14, (__int64)v43, v13, 0x11u);
  Microsoft::Diagnostics::Utils::StringFromGUID(v46, a2 + 4);
  v41[0] = v48;
  v15 = (void **)std::wstring::wstring(v48, v46);
  v45 = 7LL;
  v44 = 0LL;
  LOWORD(v43[0]) = 0;
  std::wstring::assign(v43, (char *)L"_aid", 4uLL);
  Microsoft::Diagnostics::CPropertySet::AddKeyValuePair((__int64)v9, v16, (__int64)v43, v15, 0xFu);
  if ( v47 >= 8 )
    operator delete(v46[0]);
  if ( v7 )
  {
    v41[0] = v46;
    v17 = std::to_wstring(v46, v7);
    v45 = 7LL;
    v44 = 0LL;
    LOWORD(v43[0]) = 0;
    std::wstring::assign(v43, (char *)L"_opcode", 7uLL);
    Microsoft::Diagnostics::CPropertySet::AddKeyValuePair((__int64)v9, v18, (__int64)v43, v17, 4u);
  }
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0;
  if ( a2[5].Data2 )
  {
    do
    {
      v22 = *(_QWORD *)a2[5].Data4 + 16LL * v21;
      v23 = *(_WORD *)(v22 + 2);
      if ( v23 == 1 && *(_WORD *)(v22 + 6) == 16 )
      {
        v19 = *(IID **)(v22 + 8);
      }
      else if ( v23 == 2 && (unsigned __int16)(*(_WORD *)(v22 + 6) - 12) <= 0x38u )
      {
        if ( ConvertSidToStringSidW(*(PSID *)(v22 + 8), &StringSid) )
        {
          v24 = StringSid;
          v41[0] = StringSid;
          v40 = v43;
          v45 = 7LL;
          v44 = 0LL;
          LOWORD(v43[0]) = 0;
          if ( *StringSid )
          {
            v25 = -1LL;
            do
              ++v25;
            while ( StringSid[v25] );
          }
          else
          {
            v25 = 0LL;
          }
          std::wstring::assign(v43, (char *)StringSid, v25);
          v50 = 7LL;
          v49 = 0LL;
          LOWORD(v48[0]) = 0;
          std::wstring::assign(v48, (char *)L"_systemuserid", 0xDuLL);
          Microsoft::Diagnostics::CPropertySet::AddKeyValuePair((__int64)v9, v26, (__int64)v48, v43, 0x13u);
          LocalFree(v24);
        }
      }
      else if ( v23 == 10 && *(_WORD *)(v22 + 6) == 8 )
      {
        v27 = *(__int64 **)(v22 + 8);
        v39 = v46;
        v28 = std::to_wstring(v46, *v27);
        v45 = 7LL;
        v44 = 0LL;
        LOWORD(v43[0]) = 0;
        std::wstring::assign(v43, (char *)L"_eventkey", 9uLL);
        Microsoft::Diagnostics::CPropertySet::AddKeyValuePair((__int64)v9, v29, (__int64)v43, v28, 0xAu);
      }
      else if ( v23 == 13 && *(_WORD *)(v22 + 6) == 8 )
      {
        v20 = *(__int64 **)(v22 + 8);
      }
      ++v21;
    }
    while ( v21 < a2[5].Data2 );
    if ( v19
      && (*(_QWORD *)&v19->Data1 != *(_QWORD *)&GUID_NULL.Data1 || *(_QWORD *)v19->Data4 != *(_QWORD *)GUID_NULL.Data4) )
    {
      Microsoft::Diagnostics::Utils::StringFromGUID(v46, v19);
      v39 = v48;
      v30 = (void **)std::wstring::wstring(v48, v46);
      v45 = 7LL;
      v44 = 0LL;
      LOWORD(v43[0]) = 0;
      std::wstring::assign(v43, (char *)L"_relatedactivityid", 0x12uLL);
      Microsoft::Diagnostics::CPropertySet::AddKeyValuePair((__int64)v9, v31, (__int64)v43, v30, 0xFu);
      if ( v47 >= 8 )
        operator delete(v46[0]);
    }
    if ( v20 )
    {
      std::to_wstring(v46, *v20);
      v39 = v48;
      v32 = (void **)std::wstring::wstring(v48, v46);
      v45 = 7LL;
      v44 = 0LL;
      LOWORD(v43[0]) = 0;
      std::wstring::assign(v43, (char *)L"_pkey", 5uLL);
      Microsoft::Diagnostics::CPropertySet::AddKeyValuePair((__int64)v9, v33, (__int64)v43, v32, 0xAu);
      if ( v47 >= 8 )
        operator delete(v46[0]);
    }
  }
  v45 = 7LL;
  v44 = 0LL;
  LOWORD(v43[0]) = 0;
  v50 = 7LL;
  v49 = 0LL;
  LOWORD(v48[0]) = 0;
  std::wstring::assign(v48, (char *)L"_buildstring", 0xCuLL);
  Microsoft::Diagnostics::CMetadataEngine::GetMetadataByName((__int64)qword_180143740, v41, (__int64)v48);
  if ( v50 >= 8 )
    operator delete(v48[0]);
  v50 = 7LL;
  v49 = 0LL;
  LOWORD(v48[0]) = 0;
  if ( v41[0] )
  {
    v34 = (void **)(*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)v41[0] + 8LL))(v41[0], v46);
    std::wstring::operator=(v43, v34);
    if ( v47 >= 8 )
      operator delete(v46[0]);
  }
  else
  {
    BuildString = Microsoft::Diagnostics::Utils::GetBuildString(v43);
    if ( BuildString < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x130,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwtrigger.cpp",
        (const char *)(unsigned int)BuildString);
  }
  v39 = (void **)v42;
  v36 = (void **)std::wstring::wstring(v42, v43);
  v47 = 7LL;
  v46[2] = 0LL;
  LOWORD(v46[0]) = 0;
  std::wstring::assign(v46, (char *)L"_osver", 6uLL);
  Microsoft::Diagnostics::CPropertySet::AddKeyValuePair((__int64)v9, v37, (__int64)v46, v36, 1u);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v41);
  if ( v45 >= 8 )
    operator delete(v43[0]);
}
