/*
 * XREFs of ?TranslateValueForUTCProvidedField@CEventDecoder@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@0PEAW4_TDH_IN_TYPE@@@Z @ 0x18008E788
 * Callers:
 *     ?OnProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@@Z @ 0x18008DF70 (-OnProperty@CEventDecoder@Diagnostics@Microsoft@@AEAAXPEBUCPayloadPosition@-$CTdhEventVisitorImp.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?DWORDToString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180010D20 (-DWORDToString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ??0?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180018B48 (--0-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x180019F3C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?GetMetadataByName@CMetadataEngine@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18003B894 (-GetMetadataByName@CMetadataEngine@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VCMetadata@Diagnos.c)
 *     ?GetValueFromKey@CPropertySet@Diagnostics@Microsoft@@QEBAHW4PropertySetSection@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUValueTypePair@@@Z @ 0x18004CD74 (-GetValueFromKey@CPropertySet@Diagnostics@Microsoft@@QEBAHW4PropertySetSection@23@AEBV-$basic_st.c)
 *     ?GetProcessKey@CEventDecoder@Diagnostics@Microsoft@@AEAA?AUProcessKey@CAppIdMetadata@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4_TDH_IN_TYPE@@@Z @ 0x18008E6C8 (-GetProcessKey@CEventDecoder@Diagnostics@Microsoft@@AEAA-AUProcessKey@CAppIdMetadata@23@AEBV-$ba.c)
 *     ?QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@123@@Z @ 0x180093E14 (-QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?QueryAppDataByPath@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180093EC0 (-QueryAppDataByPath@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagn.c)
 *     ?QueryAppSessionGuidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AU_GUID@@AEBUProcessKey@123@@Z @ 0x18009409C (-QueryAppSessionGuidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AU_GUID@@AEBUProcessKey.c)
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@123@@Z @ 0x1800968EC (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CEventDecoder::TranslateValueForUTCProvidedField(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        int *a5)
{
  int v9; // r12d
  __int64 *MetadataByName; // rax
  Microsoft::Diagnostics::CAppIdMetadata *v11; // rdi
  _RTL_CRITICAL_SECTION *v12; // rbx
  unsigned int v13; // edi
  volatile signed __int32 *v14; // rdi
  int ValueFromKey; // ebx
  const wchar_t *v16; // rcx
  int v17; // ebx
  const wchar_t *v18; // rcx
  __int64 AppDataByPath; // rax
  __int64 v20; // rcx
  void **v21; // rbx
  _BYTE *v22; // rcx
  void **v23; // rdx
  volatile signed __int32 *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rbx
  int v28; // ecx
  int v29; // ecx
  bool v30; // zf
  void **v31; // rcx
  unsigned __int64 v32; // r8
  wchar_t *v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 AppDataByProcess; // rax
  __int64 v38; // rcx
  volatile signed __int32 *v39; // rdi
  Microsoft::Diagnostics::CAppIdMetadata *v41; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 *v42; // [rsp+28h] [rbp-D8h]
  __int128 v43; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v44; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v45; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v46; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v47; // [rsp+70h] [rbp-90h] BYREF
  int v48; // [rsp+80h] [rbp-80h] BYREF
  __int64 v49; // [rsp+88h] [rbp-78h]
  int v50; // [rsp+90h] [rbp-70h]
  __int64 v51; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v52[16]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v53[16]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v54[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v55[3]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v56[16]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v57[16]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v58[16]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v59[2]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v60[16]; // [rsp+128h] [rbp+28h] BYREF
  char *v61; // [rsp+138h] [rbp+38h]
  char v62; // [rsp+140h] [rbp+40h]
  wchar_t *String[2]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v64; // [rsp+158h] [rbp+58h]
  unsigned __int64 v65; // [rsp+160h] [rbp+60h]
  int v66; // [rsp+168h] [rbp+68h]
  void *v67[2]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v68; // [rsp+180h] [rbp+80h]
  unsigned __int64 v69; // [rsp+188h] [rbp+88h]
  void *v70[3]; // [rsp+190h] [rbp+90h] BYREF
  unsigned __int64 v71; // [rsp+1A8h] [rbp+A8h]
  void *v72[3]; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned __int64 v73; // [rsp+1C8h] [rbp+C8h]
  IID rclsid; // [rsp+1D0h] [rbp+D0h] BYREF

  v55[2] = -2LL;
  v50 = 0;
  v9 = *a5;
  *a5 = 1;
  v69 = 7LL;
  v68 = 0LL;
  LOWORD(v67[0]) = 0;
  std::wstring::assign(v67, (char *)L"_appid", 6uLL);
  MetadataByName = Microsoft::Diagnostics::CMetadataEngine::GetMetadataByName(
                     (__int64)qword_180143740,
                     v54,
                     (__int64)v67);
  std::shared_ptr<Microsoft::Diagnostics::CWorkItem>::shared_ptr<Microsoft::Diagnostics::CWorkItem>(
    &v41,
    MetadataByName);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v54);
  if ( v69 >= 8 )
    operator delete(v67[0]);
  v69 = 7LL;
  v68 = 0LL;
  LOWORD(v67[0]) = 0;
  v11 = v41;
  if ( v41 )
  {
    v43 = 0LL;
    if ( !(unsigned int)std::wstring::compare(a3, L"AppId") || !(unsigned int)std::wstring::compare(a3, L"TargetAppId") )
    {
      Microsoft::Diagnostics::CEventDecoder::GetProcessKey(a1, (__int64)v56, a4, v9);
      AppDataByProcess = Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByProcess(v11, v58, v56);
      v47 = 0LL;
      if ( &v47 == (__int128 *)AppDataByProcess )
      {
        v38 = *((_QWORD *)&v47 + 1);
        v21 = (void **)v47;
      }
      else
      {
        v38 = *(_QWORD *)(AppDataByProcess + 8);
        *(_QWORD *)(AppDataByProcess + 8) = 0LL;
        v21 = *(void ***)AppDataByProcess;
        *(_QWORD *)AppDataByProcess = 0LL;
      }
      *((_QWORD *)&v43 + 1) = v38;
      v47 = 0uLL;
      *(_QWORD *)&v43 = v21;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v47);
      v22 = v58;
LABEL_40:
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v22);
      if ( v21 )
      {
        v23 = v21;
        goto LABEL_42;
      }
      goto LABEL_65;
    }
    if ( !(unsigned int)std::wstring::compare(a3, L"AppVersion")
      || !(unsigned int)std::wstring::compare(a3, L"TargetAppVer") )
    {
      Microsoft::Diagnostics::CEventDecoder::GetProcessKey(a1, (__int64)v53, a4, v9);
      v34 = Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByProcess(v11, v55, v53);
      v46 = 0LL;
      if ( &v46 == (__int128 *)v34 )
      {
        v35 = *((_QWORD *)&v46 + 1);
        v36 = v46;
      }
      else
      {
        v35 = *(_QWORD *)(v34 + 8);
        *(_QWORD *)(v34 + 8) = 0LL;
        v36 = *(_QWORD *)v34;
        *(_QWORD *)v34 = 0LL;
      }
      *((_QWORD *)&v43 + 1) = v35;
      v46 = 0uLL;
      *(_QWORD *)&v43 = v36;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v46);
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v55);
      if ( v36 )
      {
        v23 = (void **)(v36 + 32);
LABEL_42:
        *(_QWORD *)(a2 + 24) = 7LL;
        *(_QWORD *)(a2 + 16) = 0LL;
        *(_WORD *)a2 = 0;
        std::wstring::assign((void **)a2, v23, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v43);
        v24 = v42;
        if ( !v42 )
          return a2;
        goto LABEL_68;
      }
      goto LABEL_65;
    }
    if ( !(unsigned int)std::wstring::compare(a3, L"AppType")
      || !(unsigned int)std::wstring::compare(a3, L"TargetAppType") )
    {
      Microsoft::Diagnostics::CEventDecoder::GetProcessKey(a1, (__int64)v60, a4, v9);
      v25 = Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByProcess(v11, v59, v60);
      v45 = 0LL;
      if ( &v45 == (__int128 *)v25 )
      {
        v26 = *((_QWORD *)&v45 + 1);
        v27 = v45;
      }
      else
      {
        v26 = *(_QWORD *)(v25 + 8);
        *(_QWORD *)(v25 + 8) = 0LL;
        v27 = *(_QWORD *)v25;
        *(_QWORD *)v25 = 0LL;
      }
      *((_QWORD *)&v43 + 1) = v26;
      v45 = 0uLL;
      *(_QWORD *)&v43 = v27;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v45);
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v59);
      if ( v27 )
      {
        v28 = *(_DWORD *)(v27 + 64);
        *(_QWORD *)(a2 + 16) = 0LL;
        v29 = v28 - 1;
        if ( v29 )
        {
          v30 = v29 == 1;
          v31 = (void **)a2;
          *(_QWORD *)(a2 + 24) = 7LL;
          if ( v30 )
          {
            v32 = 6LL;
            v33 = L"Modern";
          }
          else
          {
            v32 = 7LL;
            v33 = (wchar_t *)L"Unknown";
          }
          goto LABEL_52;
        }
        *(_QWORD *)(a2 + 24) = 7LL;
        v32 = 7LL;
        v33 = L"Desktop";
LABEL_55:
        v31 = (void **)a2;
LABEL_52:
        *(_WORD *)a2 = 0;
        std::wstring::assign(v31, (char *)v33, v32);
LABEL_34:
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v43);
        goto LABEL_67;
      }
LABEL_65:
      *(_QWORD *)(a2 + 24) = 7LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      v32 = 14LL;
      v33 = L"<FailedLookup>";
      goto LABEL_55;
    }
    if ( !(unsigned int)std::wstring::compare(a3, L"CommandLineHash") )
    {
      Microsoft::Diagnostics::CEventDecoder::GetProcessKey(a1, (__int64)v52, a4, v9);
      v12 = (_RTL_CRITICAL_SECTION *)((char *)v11 + 344);
      v61 = (char *)v11 + 344;
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)v11 + 344));
      v62 = 1;
      Microsoft::Diagnostics::CAppIdMetadata::GetProcess(v11, &v51, v52);
      if ( v51 == *((_QWORD *)v11 + 26) )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v11 + 344));
        v13 = 0;
      }
      else
      {
        v13 = *(_DWORD *)(v51 + 72);
        LeaveCriticalSection(v12);
      }
      *a5 = 8;
      Microsoft::Diagnostics::Utils::DWORDToString((void **)a2, v13);
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v43);
      if ( v42 )
      {
        if ( _InterlockedExchangeAdd(v42 + 2, 0xFFFFFFFF) == 1 )
        {
          v14 = v42;
          (**(void (__fastcall ***)(volatile signed __int32 *))v42)(v42);
          if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
            goto LABEL_70;
        }
      }
      return a2;
    }
    if ( !(unsigned int)std::wstring::compare(a3, L"AppSessionGuid") )
    {
      v48 = 0;
      v49 = 0LL;
      v65 = 7LL;
      v64 = 0LL;
      LOWORD(String[0]) = 0;
      v66 = 0;
      v73 = 7LL;
      v72[2] = 0LL;
      LOWORD(v72[0]) = 0;
      std::wstring::assign(v72, (char *)L"_pid", 4uLL);
      ValueFromKey = Microsoft::Diagnostics::CPropertySet::GetValueFromKey(
                       *(__int64 **)(a1 + 72),
                       1,
                       v72,
                       (__int64)String);
      if ( v73 >= 8 )
        operator delete(v72[0]);
      if ( ValueFromKey )
      {
        v16 = (const wchar_t *)String;
        if ( v65 >= 8 )
          v16 = String[0];
        v48 = _wcstoi64(v16, 0LL, 0);
      }
      v71 = 7LL;
      v70[2] = 0LL;
      LOWORD(v70[0]) = 0;
      std::wstring::assign(v70, (char *)L"_pkey", 5uLL);
      v17 = Microsoft::Diagnostics::CPropertySet::GetValueFromKey(*(__int64 **)(a1 + 72), 1, v70, (__int64)String);
      if ( v71 >= 8 )
        operator delete(v70[0]);
      if ( v17 )
      {
        v18 = (const wchar_t *)String;
        if ( v65 >= 8 )
          v18 = String[0];
        v49 = _wcstoi64(v18, 0LL, 0);
      }
      Microsoft::Diagnostics::CAppIdMetadata::QueryAppSessionGuidByProcess(
        v11,
        &rclsid,
        (const struct Microsoft::Diagnostics::CAppIdMetadata::ProcessKey *)&v48);
      *a5 = 15;
      Microsoft::Diagnostics::Utils::StringFromGUID((void **)a2, &rclsid);
      if ( v65 >= 8 )
        operator delete(String[0]);
      v65 = 7LL;
      v64 = 0LL;
      LOWORD(String[0]) = 0;
      goto LABEL_34;
    }
    if ( !(unsigned int)std::wstring::compare(a3, L"AppIdByPath") )
    {
      AppDataByPath = Microsoft::Diagnostics::CAppIdMetadata::QueryAppDataByPath(v11, v57, a4);
      v44 = 0LL;
      if ( &v44 == (__int128 *)AppDataByPath )
      {
        v20 = *((_QWORD *)&v44 + 1);
        v21 = (void **)v44;
      }
      else
      {
        v20 = *(_QWORD *)(AppDataByPath + 8);
        *(_QWORD *)(AppDataByPath + 8) = 0LL;
        v21 = *(void ***)AppDataByPath;
        *(_QWORD *)AppDataByPath = 0LL;
      }
      *((_QWORD *)&v43 + 1) = v20;
      v44 = 0uLL;
      *(_QWORD *)&v43 = v21;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v44);
      v22 = v57;
      goto LABEL_40;
    }
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v43);
  }
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((void **)a2, (char *)L"<NotSupported>", 0xEuLL);
LABEL_67:
  v24 = v42;
  if ( !v42 )
    return a2;
LABEL_68:
  if ( _InterlockedExchangeAdd(v24 + 2, 0xFFFFFFFF) == 1 )
  {
    v39 = v42;
    (**(void (__fastcall ***)(volatile signed __int32 *))v42)(v42);
    if ( _InterlockedExchangeAdd(v39 + 3, 0xFFFFFFFF) == 1 )
LABEL_70:
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 8LL))(v42);
  }
  return a2;
}
