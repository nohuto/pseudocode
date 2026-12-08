/*
 * XREFs of ?SaveDataToJson@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIJsonObject@Json@Data@Windows@@@Z
 * Callers:
 *     ?SaveDataToDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UGameMruItem@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@0@@Z
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIJsonObject@Json@Data@1@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIJsonArray@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonArray@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$As@UIJsonValue@Json@Data@Windows@@@?$ComPtr@UIJsonArray@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIJsonValue@Json@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetSortedAppList@RecentAppsCache@Discover@PenWorkspace@@AEAAJAEAV?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::SaveDataToJson(
        RTL_SRWLOCK *this,
        struct Windows::Data::Json::IJsonObject **a2)
{
  int SortedAppList; // eax
  HSTRING v3; // rbx
  HRESULT v4; // eax
  int v5; // eax
  HRESULT v6; // eax
  int v7; // eax
  __int64 (__fastcall *v8)(HSTRING, GUID *, __int64 *); // rdi
  int v9; // ebx
  int v10; // ecx
  __int64 v11; // r13
  __int64 (__fastcall *v12)(HSTRING, HSTRING, __int64); // r14
  HRESULT v13; // eax
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(HSTRING, HSTRING, __int64 *); // r15
  __int64 *v16; // rsi
  unsigned __int64 v17; // rdi
  unsigned int v18; // eax
  UINT32 v19; // edx
  HRESULT v20; // eax
  int v21; // eax
  __int64 (__fastcall *v22)(HSTRING, HSTRING, __int64); // r15
  __int64 v23; // r12
  unsigned __int64 v24; // rdi
  unsigned int v25; // eax
  UINT32 v26; // edx
  HRESULT v27; // eax
  __int64 v28; // rdx
  __int64 (__fastcall *v29)(HSTRING, __int64, __int64 *); // rdi
  __int64 v30; // rcx
  __int64 (__fastcall *v31)(HSTRING, HSTRING, __int64); // r15
  __int64 v32; // r12
  unsigned __int64 v33; // rdi
  unsigned int v34; // eax
  UINT32 v35; // edx
  HRESULT v36; // eax
  __int64 (__fastcall *v37)(HSTRING, _QWORD, __int64 *); // rdi
  __int64 v38; // rcx
  __int64 (__fastcall *v39)(HSTRING, HSTRING, __int64); // r15
  __int64 v40; // r12
  unsigned __int64 v41; // rdi
  unsigned int v42; // eax
  UINT32 v43; // edx
  HRESULT v44; // eax
  __int64 (__fastcall *v45)(HSTRING, _QWORD, __int64 *); // rdi
  __int64 v46; // rcx
  __int64 (__fastcall *v47)(HSTRING, HSTRING, __int64); // r15
  __int64 v48; // r12
  unsigned __int64 v49; // rdi
  unsigned int v50; // eax
  UINT32 v51; // edx
  HRESULT v52; // eax
  int v53; // eax
  __int64 (__fastcall *v54)(HSTRING, __int64, __int64 *); // rdi
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // r15
  unsigned __int64 v58; // rdi
  unsigned int v59; // eax
  UINT32 v60; // edx
  HRESULT v61; // eax
  __int64 (__fastcall *v62)(HSTRING, GUID *, __int64 *); // rdi
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 (__fastcall ***v65)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v66; // rcx
  __int64 (__fastcall ***v67)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v68; // rcx
  __int64 (__fastcall ***v69)(HSTRING, GUID *, __int64 *); // rcx
  __int64 v70; // rcx
  __int64 v72; // rcx
  __int64 (__fastcall ***v73)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v74; // rcx
  __int64 (__fastcall ***v75)(HSTRING, GUID *, __int64 *); // rcx
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rdx
  __int64 v79; // rdx
  struct Windows::Data::Json::IJsonObject **v80; // rsi
  struct Windows::Data::Json::IJsonObject *v81; // rsi
  __int64 v82; // rdi
  HSTRING_HEADER *v83; // rax
  __int64 v84; // [rsp+20h] [rbp-69h] BYREF
  __int128 v85; // [rsp+28h] [rbp-61h] BYREF
  __int64 v86; // [rsp+38h] [rbp-51h]
  __int64 v87; // [rsp+40h] [rbp-49h] BYREF
  __int64 (__fastcall ***v88)(_QWORD, _QWORD, _QWORD); // [rsp+48h] [rbp-41h] BYREF
  __int64 (__fastcall ***v89)(HSTRING, GUID *, __int64 *); // [rsp+50h] [rbp-39h] BYREF
  __int64 v90; // [rsp+58h] [rbp-31h] BYREF
  __int64 v91; // [rsp+60h] [rbp-29h] BYREF
  __int64 v92; // [rsp+68h] [rbp-21h] BYREF
  int v93; // [rsp+70h] [rbp-19h]
  int v94; // [rsp+74h] [rbp-15h]
  __int64 (__fastcall ***v95)(_QWORD, GUID *, _QWORD); // [rsp+78h] [rbp-11h] BYREF
  struct Windows::Data::Json::IJsonObject **v96; // [rsp+80h] [rbp-9h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-1h] BYREF
  HSTRING string; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v96 = a2;
  *a2 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  SortedAppList = PenWorkspace::Discover::RecentAppsCache::GetSortedAppList(this, (__int64 **)&v85);
  LODWORD(v3) = SortedAppList;
  if ( SortedAppList < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      781LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)SortedAppList);
    goto LABEL_101;
  }
  v87 = 0LL;
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.Data.Json.JsonValue", 0x1Bu, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
    __debugbreak();
  }
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValueStatics>>(
         (__int64)string,
         &v87);
  LODWORD(v3) = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      784LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)v5);
LABEL_120:
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v87);
    goto LABEL_101;
  }
  v89 = 0LL;
  string = 0LL;
  v6 = WindowsCreateStringReference(L"Windows.Data.Json.JsonArray", 0x1Bu, &hstringHeader, &string);
  if ( v6 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
LABEL_122:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      790LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)v3);
LABEL_125:
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v90);
    goto LABEL_119;
  }
  v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray>>(
         (__int64)string,
         (__int64 *)&v89);
  LODWORD(v3) = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      787LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)v7);
LABEL_119:
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v89);
    goto LABEL_120;
  }
  v90 = 0LL;
  v3 = (HSTRING)v89;
  v8 = **v89;
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v90);
  LODWORD(v3) = v8(v3, &GUID_d44662bc_dce3_59a8_9272_4b210f33908b, &v90);
  if ( (int)v3 < 0 )
  {
    goto LABEL_122;
  }
  v9 = 0;
  v93 = 0;
  v10 = 0;
  v11 = 0LL;
  v12 = (__int64 (__fastcall *)(HSTRING, HSTRING, __int64))v85;
  while ( 1 )
  {
    v94 = v10;
    if ( v10 >= (int)((__int64)(*((_QWORD *)&v85 + 1) - (_QWORD)v12) >> 4) || v9 >= 30 )
    {
      goto LABEL_148;
    }
    if ( *(int *)(*(_QWORD *)((char *)v12 + v11) + 32LL) < 3 )
    {
      goto LABEL_83;
    }
    v88 = 0LL;
    string = 0LL;
    v13 = WindowsCreateStringReference(L"Windows.Data.Json.JsonObject", 0x1Cu, &hstringHeader, &string);
    if ( v13 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13);
LABEL_148:
      v92 = 0LL;
      LODWORD(v3) = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray>::As<Windows::Data::Json::IJsonValue>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v89,
                      &v92);
      if ( (int)v3 < 0 )
      {
        v77 = 828LL;
      }
      else
      {
        string = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Data.Json.JsonObject",
          0x1Du,
          0x1Cu);
        v80 = v96;
        LODWORD(v3) = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>((__int64)string, v96);
        if ( (int)v3 >= 0 )
        {
          v81 = *v80;
          v3 = *(HSTRING *)(*(_QWORD *)v81 + 56LL);
          v82 = v92;
          v83 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)&off_180753380);
          LODWORD(v3) = ((__int64 (__fastcall *)(struct Windows::Data::Json::IJsonObject *, PVOID, __int64))v3)(
                          v81,
                          v83[1].Reserved.Reserved1,
                          v82);
          if ( (int)v3 >= 0 )
          {
            Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v92);
            Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v90);
            Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v89);
            Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v87);
            if ( (_QWORD)v85 )
            {
              std::_Destroy_range<std::allocator<std::shared_ptr<GameMruItem>>>(v85, *((__int64 *)&v85 + 1));
              std::_Deallocate<16>((void *)v85, (struct std::nothrow_t *)((v86 - v85) & 0xFFFFFFFFFFFFFFF0uLL));
            }
            return 0LL;
          }
          v77 = 831LL;
        }
        else
        {
          v77 = 830LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v77,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v3);
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v92);
      goto LABEL_125;
    }
    v3 = string;
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v88);
    v88 = 0LL;
    v95 = 0LL;
    LODWORD(v3) = RoActivateInstance((__int64)v3, (__int64)&v95);
    if ( (int)v3 >= 0 )
    {
      v14 = *(_QWORD *)&GUID_064e24dd_29c2_4f83_9ac1_9ee11578beb3.Data1
          - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
      if ( *(_QWORD *)&GUID_064e24dd_29c2_4f83_9ac1_9ee11578beb3.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      {
        v14 = *(_QWORD *)GUID_064e24dd_29c2_4f83_9ac1_9ee11578beb3.Data4
            - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
      }
      if ( !v14 )
      {
        v88 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v95;
        goto LABEL_17;
      }
      goto LABEL_90;
    }
LABEL_17:
    if ( (int)v3 < 0 )
    {
      goto LABEL_145;
    }
    v84 = 0LL;
    v3 = (HSTRING)v87;
    v15 = *(__int64 (__fastcall **)(HSTRING, HSTRING, __int64 *))(*(_QWORD *)v87 + 80LL);
    v16 = *(__int64 **)((char *)v12 + v11);
    if ( (unsigned __int64)v16[3] > 7 )
    {
      v16 = (__int64 *)*v16;
    }
    string = 0LL;
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( *((_WORD *)v16 + v17) );
    if ( v17 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v18 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v17);
    v19 = v18 - 1;
    if ( (unsigned int)v17 < v18 )
    {
      v19 = v17;
    }
    v20 = WindowsCreateStringReference((PCWSTR)v16, v19, &hstringHeader, &string);
    if ( v20 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v20);
LABEL_145:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        802LL,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_146;
    }
    v21 = v15(v3, string, &v84);
    LODWORD(v3) = v21;
    if ( v21 < 0 )
    {
      break;
    }
    v3 = (HSTRING)v88;
    v22 = (__int64 (__fastcall *)(HSTRING, HSTRING, __int64))(*v88)[7];
    v23 = v84;
    string = 0LL;
    v24 = -1LL;
    do
    {
      ++v24;
    }
    while ( aAppid_1[v24] );
    if ( v24 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v25 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v24);
    v26 = v25 - 1;
    if ( (unsigned int)v24 < v25 )
    {
      v26 = v24;
    }
    v27 = WindowsCreateStringReference(L"AppID", v26, &hstringHeader, &string);
    if ( v27 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v27);
      __debugbreak();
    }
    LODWORD(v3) = v22(v3, string, v23);
    if ( (int)v3 < 0 )
    {
      v79 = 806LL;
      goto LABEL_141;
    }
    v3 = (HSTRING)v87;
    v29 = *(__int64 (__fastcall **)(HSTRING, __int64, __int64 *))(*(_QWORD *)v87 + 72LL);
    v30 = v84;
    if ( v84 )
    {
      v84 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    LODWORD(v3) = v29(v3, v28, &v84);
    if ( (int)v3 < 0 )
    {
      v79 = 808LL;
      goto LABEL_141;
    }
    v3 = (HSTRING)v88;
    v31 = (__int64 (__fastcall *)(HSTRING, HSTRING, __int64))(*v88)[7];
    v32 = v84;
    string = 0LL;
    v33 = -1LL;
    do
    {
      ++v33;
    }
    while ( aPenusagesec[v33] );
    if ( v33 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v34 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v33);
    v35 = v34 - 1;
    if ( (unsigned int)v33 < v34 )
    {
      v35 = v33;
    }
    v36 = WindowsCreateStringReference(L"PenUsageSec", v35, &hstringHeader, &string);
    if ( v36 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v36);
      __debugbreak();
    }
    LODWORD(v3) = v31(v3, string, v32);
    if ( (int)v3 < 0 )
    {
      v79 = 809LL;
      goto LABEL_141;
    }
    v3 = (HSTRING)v87;
    v37 = *(__int64 (__fastcall **)(HSTRING, _QWORD, __int64 *))(*(_QWORD *)v87 + 72LL);
    v38 = v84;
    if ( v84 )
    {
      v84 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
    }
    LODWORD(v3) = v37(v3, *(unsigned int *)(*(_QWORD *)((char *)v12 + v11) + 36LL), &v84);
    if ( (int)v3 < 0 )
    {
      v79 = 811LL;
      goto LABEL_141;
    }
    v3 = (HSTRING)v88;
    v39 = (__int64 (__fastcall *)(HSTRING, HSTRING, __int64))(*v88)[7];
    v40 = v84;
    string = 0LL;
    v41 = -1LL;
    do
    {
      ++v41;
    }
    while ( aLastswitchedlo[v41] );
    if ( v41 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v42 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v41);
    v43 = v42 - 1;
    if ( (unsigned int)v41 < v42 )
    {
      v43 = v41;
    }
    v44 = WindowsCreateStringReference(L"LastSwitchedLowPart", v43, &hstringHeader, &string);
    if ( v44 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v44);
      __debugbreak();
    }
    LODWORD(v3) = v39(v3, string, v40);
    if ( (int)v3 < 0 )
    {
      v79 = 812LL;
      goto LABEL_141;
    }
    v3 = (HSTRING)v87;
    v45 = *(__int64 (__fastcall **)(HSTRING, _QWORD, __int64 *))(*(_QWORD *)v87 + 72LL);
    v46 = v84;
    if ( v84 )
    {
      v84 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
    }
    LODWORD(v3) = v45(v3, *(unsigned int *)(*(_QWORD *)((char *)v12 + v11) + 40LL), &v84);
    if ( (int)v3 < 0 )
    {
      v79 = 814LL;
LABEL_141:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v79,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v3);
      goto LABEL_142;
    }
    v3 = (HSTRING)v88;
    v47 = (__int64 (__fastcall *)(HSTRING, HSTRING, __int64))(*v88)[7];
    v48 = v84;
    string = 0LL;
    v49 = -1LL;
    do
    {
      ++v49;
    }
    while ( aLastswitchedhi[v49] );
    if ( v49 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v50 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v49);
    v51 = v50 - 1;
    if ( (unsigned int)v49 < v50 )
    {
      v51 = v49;
    }
    v52 = WindowsCreateStringReference(L"LastSwitchedHighPart", v51, &hstringHeader, &string);
    if ( v52 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v52);
      __debugbreak();
    }
    v53 = v47(v3, string, v48);
    LODWORD(v3) = v53;
    if ( v53 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        815LL,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v53);
      v66 = v84;
      if ( v84 )
      {
        v84 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
      }
      v67 = v88;
      if ( v88 )
      {
        v88 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v67)[2])(v67);
      }
      v68 = v90;
      if ( v90 )
      {
        v90 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
      }
      v69 = v89;
      if ( v89 )
      {
        v89 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *)))(*v69)[2])(v69);
      }
      v70 = v87;
      if ( v87 )
      {
        v87 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
      }
      goto LABEL_101;
    }
    v3 = (HSTRING)v87;
    v54 = *(__int64 (__fastcall **)(HSTRING, __int64, __int64 *))(*(_QWORD *)v87 + 64LL);
    v55 = v84;
    if ( v84 )
    {
      v84 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    }
    v56 = *(_QWORD *)((char *)v12 + v11);
    LOBYTE(v56) = *(_BYTE *)(v56 + 44);
    LODWORD(v3) = v54(v3, v56, &v84);
    if ( (int)v3 < 0 )
    {
      v79 = 817LL;
      goto LABEL_141;
    }
    v3 = (HSTRING)v88;
    v12 = (__int64 (__fastcall *)(HSTRING, HSTRING, __int64))(*v88)[7];
    v57 = v84;
    string = 0LL;
    v58 = -1LL;
    do
    {
      ++v58;
    }
    while ( aPrepopulated[v58] );
    if ( v58 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
LABEL_90:
      LODWORD(v3) = (**v95)(v95, &GUID_064e24dd_29c2_4f83_9ac1_9ee11578beb3, &v88);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD)))(*v95)[2])(v95);
      goto LABEL_17;
    }
    v59 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v58);
    v60 = v59 - 1;
    if ( (unsigned int)v58 < v59 )
    {
      v60 = v58;
    }
    v61 = WindowsCreateStringReference(L"PrePopulated", v60, &hstringHeader, &string);
    if ( v61 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v61);
      __debugbreak();
    }
    LODWORD(v3) = v12(v3, string, v57);
    if ( (int)v3 < 0 )
    {
      v79 = 818LL;
      goto LABEL_141;
    }
    v91 = 0LL;
    v3 = (HSTRING)v88;
    v62 = (__int64 (__fastcall *)(HSTRING, GUID *, __int64 *))**v88;
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v91);
    LODWORD(v3) = v62(v3, &GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e, &v91);
    if ( (int)v3 < 0 )
    {
      v78 = 821LL;
LABEL_128:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v78,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v3);
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v91);
LABEL_142:
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v84);
LABEL_146:
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v88);
      goto LABEL_125;
    }
    LODWORD(v3) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v90 + 104LL))(v90, v91);
    if ( (int)v3 < 0 )
    {
      v78 = 822LL;
      goto LABEL_128;
    }
    v9 = ++v93;
    v63 = v91;
    if ( v91 )
    {
      v91 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
    }
    v64 = v84;
    if ( v84 )
    {
      v84 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
    }
    v65 = v88;
    if ( v88 )
    {
      v88 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v65)[2])(v65);
    }
    v12 = (__int64 (__fastcall *)(HSTRING, HSTRING, __int64))v85;
    v10 = v94;
LABEL_83:
    ++v10;
    v11 += 16LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    805LL,
    (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
    (const char *)(unsigned int)v21);
  v72 = v84;
  if ( v84 )
  {
    v84 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
  }
  v73 = v88;
  if ( v88 )
  {
    v88 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v73)[2])(v73);
  }
  v74 = v90;
  if ( v90 )
  {
    v90 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
  }
  v75 = v89;
  if ( v89 )
  {
    v89 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(HSTRING, GUID *, __int64 *)))(*v75)[2])(v75);
  }
  v76 = v87;
  if ( v87 )
  {
    v87 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
  }
LABEL_101:
  if ( (_QWORD)v85 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<GameMruItem>>>(v85, *((__int64 *)&v85 + 1));
    std::_Deallocate<16>((void *)v85, (struct std::nothrow_t *)((v86 - v85) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  return (unsigned int)v3;
}
