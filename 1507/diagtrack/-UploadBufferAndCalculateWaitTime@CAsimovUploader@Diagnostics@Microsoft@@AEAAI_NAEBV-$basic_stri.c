/*
 * XREFs of ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@IW4NetworkCost@@PEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@0AEA_N@Z @ 0x180061C0C
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@IW4NetworkCost@@PEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@0AEA_N@Z @ 0x180061C0C (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV-$basic_stri.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180001FD0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@I@Z @ 0x18001212C (-MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?Substring@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@00@Z @ 0x180016C8C (-Substring@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180028CA8 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180028D40 (-GetTicket@CDeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@IW4NetworkCost@@PEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@0AEA_N@Z @ 0x180061C0C (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAI_NAEBV-$basic_stri.c)
 *     ?ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@PEBG@Z @ 0x1800626D0 (-ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$unordered_map@V-$basic_strin.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAIXZ @ 0x180064784 (-CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAIXZ.c)
 *     ?find@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180064A6C (-find@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAXXZ @ 0x180064D4C (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std.c)
 *     ?GetVortexEndpoint@CAsimovHttpClient@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180065770 (-GetVortexEndpoint@CAsimovHttpClient@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_trait.c)
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VCHttpRequest@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0AEBV?$vector@EV?$allocator@E@std@@@5@I0W4NetworkCost@@PEAU_HTTP_REQUEST_PROXY_CONFIGURATION@@AEAUUploaderStats@23@@Z @ 0x1800750A4 (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VCHttpRequest@@@.c)
 *     ?GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800D9BFC (-GetAuthenticationIdentity@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        void *a7,
        unsigned __int8 a8,
        char *a9)
{
  Microsoft::Diagnostics::CTriggerBuffer *v11; // rdi
  void **AuthenticationIdentity; // rax
  _FILETIME *v13; // rdi
  LPCGUID FileTimeAsULL; // rax
  TraceLoggingHProvider v15; // rcx
  LPCGUID v16; // r9
  _FILETIME v17; // r8
  _QWORD *v18; // rdi
  int Ticket; // eax
  const struct _TlgProvider_t *v20; // rcx
  const GUID *v21; // r9
  int v22; // eax
  __int64 v23; // rax
  _QWORD *v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rax
  volatile signed __int32 *v27; // rdi
  bool v28; // zf
  char v29; // al
  Microsoft::Diagnostics::CHeartBeat *v30; // rdi
  _RTL_CRITICAL_SECTION *v31; // rbx
  __int64 v32; // rax
  double v33; // xmm6_8
  LPCRITICAL_SECTION v34; // rbx
  Microsoft::Diagnostics::CHeartBeat *v35; // rdi
  _RTL_CRITICAL_SECTION *v36; // rbx
  int v37; // edx
  __int64 v38; // rdi
  unsigned int v39; // eax
  Microsoft::Diagnostics::CHeartBeat *v40; // rdi
  _RTL_CRITICAL_SECTION *v41; // rbx
  char *v42; // rdx
  size_t v43; // r8
  const wchar_t *v44; // rcx
  Microsoft::Diagnostics::CHeartBeat *v45; // rdi
  _RTL_CRITICAL_SECTION *v46; // rbx
  __int64 v47; // rdi
  Microsoft::Diagnostics::CAsimovUploader *v48; // rbx
  unsigned int v49; // edx
  __int64 v50; // [rsp+38h] [rbp-2E0h]
  char v52; // [rsp+52h] [rbp-2C6h]
  unsigned int v53; // [rsp+54h] [rbp-2C4h]
  unsigned int v54; // [rsp+58h] [rbp-2C0h]
  unsigned int v55; // [rsp+5Ch] [rbp-2BCh]
  __int128 v56; // [rsp+60h] [rbp-2B8h] BYREF
  __int64 v57; // [rsp+70h] [rbp-2A8h]
  __int64 v58; // [rsp+78h] [rbp-2A0h]
  ULONGLONG TickCount64; // [rsp+80h] [rbp-298h]
  Microsoft::Diagnostics::CAsimovUploader *v60; // [rsp+88h] [rbp-290h]
  int v61[2]; // [rsp+90h] [rbp-288h]
  char *v62; // [rsp+98h] [rbp-280h]
  __int64 v63; // [rsp+A0h] [rbp-278h]
  void *v64; // [rsp+A8h] [rbp-270h]
  _FILETIME v65; // [rsp+B0h] [rbp-268h] BYREF
  unsigned __int64 v66; // [rsp+B8h] [rbp-260h] BYREF
  _QWORD v67[2]; // [rsp+C0h] [rbp-258h] BYREF
  __int128 v68; // [rsp+D0h] [rbp-248h]
  int v69; // [rsp+E0h] [rbp-238h] BYREF
  volatile signed __int32 *v70; // [rsp+E8h] [rbp-230h]
  __int64 v71; // [rsp+F0h] [rbp-228h]
  void *v72[2]; // [rsp+100h] [rbp-218h] BYREF
  __int128 v73; // [rsp+110h] [rbp-208h]
  __int64 v74; // [rsp+120h] [rbp-1F8h]
  void *v75[2]; // [rsp+140h] [rbp-1D8h] BYREF
  __int64 v76; // [rsp+150h] [rbp-1C8h]
  unsigned __int64 v77; // [rsp+158h] [rbp-1C0h]
  wchar_t *String[2]; // [rsp+160h] [rbp-1B8h] BYREF
  __int64 v79; // [rsp+170h] [rbp-1A8h]
  unsigned __int64 v80; // [rsp+178h] [rbp-1A0h]
  void *v81[2]; // [rsp+180h] [rbp-198h] BYREF
  __int64 v82; // [rsp+190h] [rbp-188h]
  unsigned __int64 v83; // [rsp+198h] [rbp-180h]
  void *v84[3]; // [rsp+1A0h] [rbp-178h] BYREF
  unsigned __int64 v85; // [rsp+1B8h] [rbp-160h]
  int v86[2]; // [rsp+1C0h] [rbp-158h] BYREF
  __int64 v87; // [rsp+1D0h] [rbp-148h]
  unsigned __int64 v88; // [rsp+1D8h] [rbp-140h]
  void *v89[3]; // [rsp+1E0h] [rbp-138h] BYREF
  unsigned __int64 v90; // [rsp+1F8h] [rbp-120h]
  void *v91[4]; // [rsp+200h] [rbp-118h] BYREF
  void *v92[4]; // [rsp+220h] [rbp-F8h] BYREF
  char pData[32]; // [rsp+240h] [rbp-D8h] BYREF
  unsigned __int8 *v94; // [rsp+260h] [rbp-B8h]
  __int64 v95; // [rsp+268h] [rbp-B0h]
  __int64 v96; // [rsp+270h] [rbp-A8h]
  __int64 v97; // [rsp+278h] [rbp-A0h]
  __int64 v98; // [rsp+280h] [rbp-98h]
  __int64 v99; // [rsp+288h] [rbp-90h]
  _FILETIME *v100; // [rsp+290h] [rbp-88h]
  __int64 v101; // [rsp+298h] [rbp-80h]
  unsigned __int64 *v102; // [rsp+2A0h] [rbp-78h]
  __int64 v103; // [rsp+2A8h] [rbp-70h]
  char v104[32]; // [rsp+2B0h] [rbp-68h] BYREF
  __int64 v105; // [rsp+2D0h] [rbp-48h]
  __int64 v106; // [rsp+2D8h] [rbp-40h]

  v71 = -2LL;
  v63 = a4;
  *(_QWORD *)v61 = a3;
  v60 = (Microsoft::Diagnostics::CAsimovUploader *)a1;
  v67[1] = a1;
  v64 = a7;
  v62 = a9;
  v54 = 0;
  v52 = 0;
  v68 = 0LL;
  if ( *(_BYTE *)(a1 + 740) )
  {
    *(_DWORD *)(a1 + 728) = *(_DWORD *)(a1 + 720);
    return 0LL;
  }
  v88 = 7LL;
  v87 = 0LL;
  LOWORD(v86[0]) = 0;
  if ( a2 )
  {
    v11 = qword_1801436E8;
    Microsoft::Diagnostics::CAsimovHttpClient::GetVortexEndpoint(a1 + 104, v92);
    AuthenticationIdentity = (void **)Microsoft::Diagnostics::CXTokenIdentityProvider::GetAuthenticationIdentity(
                                        (Microsoft::Diagnostics::CTriggerBuffer *)((char *)v11 + 416),
                                        v89);
    std::wstring::operator=((void **)v86, AuthenticationIdentity);
    if ( v90 >= 8 )
      operator delete(v89[0]);
    v90 = 7LL;
    v89[2] = 0LL;
    LOWORD(v89[0]) = 0;
    if ( v92[3] >= (void *)8 )
      operator delete(v92[0]);
  }
  v13 = (_FILETIME *)(a1 + 704);
  v66 = *(_QWORD *)(a1 + 704) + 50000000LL;
  FileTimeAsULL = (LPCGUID)Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
  v17 = (_FILETIME)FileTimeAsULL;
  v65 = (_FILETIME)FileTimeAsULL;
  if ( a8 || !*(_QWORD *)v13 || (unsigned __int64)FileTimeAsULL > v66 )
  {
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x1000000) != 0
      && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
    {
      v94 = &a8;
      v95 = 1LL;
      v96 = a1 + 704;
      v97 = 8LL;
      v98 = a1 + 696;
      v99 = 4LL;
      v100 = &v65;
      v101 = 8LL;
      v102 = &v66;
      v103 = 8LL;
      TlgWrite(v15, &unk_180111C81, FileTimeAsULL, v16, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      v17 = v65;
    }
    *v13 = v17;
    v18 = (_QWORD *)(a1 + 664);
    Ticket = Microsoft::Diagnostics::CDeviceTicket::GetTicket((__int64)v15, (void **)(a1 + 664));
    *(_DWORD *)(a1 + 696) = Ticket;
    if ( Ticket < 0 )
    {
      if ( (unsigned int)dword_180143610 > 4
        && (qword_180143620 & 0x1000000) != 0
        && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
      {
        v105 = a1 + 696;
        v106 = 4LL;
        TlgWrite(v20, &unk_180111C3A, (LPCGUID)(a1 + 696), v21, 3u, (EVENT_DATA_DESCRIPTOR *)v104);
      }
      *(_QWORD *)(a1 + 680) = 0LL;
      if ( *(_QWORD *)(a1 + 688) >= 8uLL )
        v18 = (_QWORD *)*v18;
      *(_WORD *)v18 = 0;
    }
  }
  v22 = *(_DWORD *)(a1 + 696);
  if ( v22 < 0 )
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      &GUID_NULL,
      &GUID_NULL,
      53LL,
      2200LL,
      v22,
      3,
      L"Failed device ticket query.");
  TickCount64 = GetTickCount64();
  v23 = Microsoft::Diagnostics::CAsimovHttpClient::UploadEventBuffer(
          (int)a1 + 104,
          (int)&v69,
          (int)v86,
          v61[0],
          v63,
          a5,
          a1 + 664,
          a6,
          v64,
          *(_QWORD *)(a1 + 832));
  v24 = (_QWORD *)v23;
  v56 = 0LL;
  if ( &v56 == (__int128 *)v23 )
  {
    v25 = *((_QWORD *)&v56 + 1);
    v26 = v56;
  }
  else
  {
    v25 = *(_QWORD *)(v23 + 8);
    *((_QWORD *)&v56 + 1) = v25;
    *(_QWORD *)(v23 + 8) = 0LL;
    v26 = *(_QWORD *)v23;
    *(_QWORD *)&v56 = *v24;
    *v24 = 0LL;
  }
  v58 = v26;
  v57 = v25;
  *((_QWORD *)&v68 + 1) = v25;
  *(_QWORD *)&v68 = v26;
  v27 = v70;
  if ( v70 )
  {
    if ( _InterlockedExchangeAdd(v70 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v27)(v27);
      if ( _InterlockedExchangeAdd(v27 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 8LL))(v27);
    }
    v57 = *((_QWORD *)&v56 + 1);
    v26 = v56;
    v58 = v56;
  }
  v55 = *(_DWORD *)(v26 + 864);
  Microsoft::Diagnostics::CAsimovUploader::ParseResponseHeaders(v72, *(_QWORD *)(v26 + 912));
  std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
    v72,
    v67);
  if ( (void *)v67[0] == v72[0]
    || (v28 = !std::operator==<unsigned short>(
                 (_QWORD *)(v67[0] + 48LL),
                 &Microsoft::Diagnostics::CAsimovUploader::k_shedNonCriticalEventsHeaderValue),
        v29 = 1,
        v28) )
  {
    v29 = 0;
  }
  *v62 = v29;
  v30 = qword_180143758;
  v31 = (_RTL_CRITICAL_SECTION *)((char *)qword_180143758 + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)qword_180143758 + 144));
  ++*((_DWORD *)v30 + 24);
  LeaveCriticalSection(v31);
  v32 = GetTickCount64() - TickCount64;
  v33 = (double)(int)v32;
  if ( v32 < 0 )
    v33 = v33 + 1.844674407370955e19;
  v34 = qword_180143768;
  EnterCriticalSection(qword_180143768);
  ++v34[2].DebugInfo;
  *(double *)&v34[2].SpinCount = v33 / 60000.0 + *(double *)&v34[2].SpinCount;
  LeaveCriticalSection(v34);
  if ( (_QWORD)v73 )
  {
    operator delete((void *)v73);
    v73 = 0LL;
    v74 = 0LL;
  }
  std::list<std::pair<std::wstring const,std::wstring>>::clear(v72);
  operator delete(v72[0]);
  if ( v88 >= 8 )
    operator delete(*(void **)v86);
  if ( v55 / 0x64 == 2 || v55 == 400 )
  {
    v40 = qword_180143758;
    v41 = (_RTL_CRITICAL_SECTION *)((char *)qword_180143758 + 144);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)qword_180143758 + 144));
    *((_DWORD *)v40 + 25) += a5;
    LeaveCriticalSection(v41);
    if ( *(_DWORD *)(v58 + 880) )
    {
      v42 = *(char **)(v58 + 872);
      if ( v42 )
      {
        v83 = 15LL;
        v82 = 0LL;
        LOBYTE(v81[0]) = 0;
        if ( *v42 )
        {
          v43 = -1LL;
          do
            ++v43;
          while ( v42[v43] );
        }
        else
        {
          v43 = 0LL;
        }
        std::string::assign(v81, v42, v43);
        Microsoft::Diagnostics::Utils::MultiByteStringToWideString(v91, (__int64 *)v81);
        if ( v83 >= 0x10 )
          operator delete(v81[0]);
        v83 = 15LL;
        v82 = 0LL;
        LOBYTE(v81[0]) = 0;
        v85 = 7LL;
        v84[2] = 0LL;
        LOWORD(v84[0]) = 0;
        std::wstring::assign(v84, (char *)L",", 1uLL);
        v77 = 7LL;
        v76 = 0LL;
        LOWORD(v75[0]) = 0;
        std::wstring::assign(v75, (char *)L"\"rej\":", 6uLL);
        Microsoft::Diagnostics::Utils::Substring((void **)String, v91, v75, v84);
        if ( v77 >= 8 )
          operator delete(v75[0]);
        v77 = 7LL;
        v76 = 0LL;
        LOWORD(v75[0]) = 0;
        if ( v85 >= 8 )
          operator delete(v84[0]);
        if ( v79 )
        {
          v44 = (const wchar_t *)String;
          if ( v80 >= 8 )
            v44 = String[0];
          TickCount64 = _wcstoui64(v44, 0LL, 0);
          if ( (_DWORD)TickCount64 )
          {
            v45 = qword_180143758;
            v46 = (_RTL_CRITICAL_SECTION *)((char *)qword_180143758 + 144);
            EnterCriticalSection((LPCRITICAL_SECTION)((char *)qword_180143758 + 144));
            *((_DWORD *)v45 + 16) += TickCount64;
            LeaveCriticalSection(v46);
          }
        }
        if ( v80 >= 8 )
          operator delete(String[0]);
        v80 = 7LL;
        v79 = 0LL;
        LOWORD(String[0]) = 0;
        if ( v91[3] >= (void *)8 )
          operator delete(v91[0]);
      }
    }
    v39 = 0;
  }
  else
  {
    v35 = qword_180143758;
    v36 = (_RTL_CRITICAL_SECTION *)((char *)qword_180143758 + 144);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)qword_180143758 + 144));
    ++*((_DWORD *)v35 + 19);
    *((_DWORD *)v35 + 20) = v55;
    LeaveCriticalSection(v36);
    LODWORD(v50) = a8;
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      &GUID_NULL,
      &GUID_NULL,
      54LL,
      2200LL,
      v55,
      3,
      L"Vortex returned non-2XX/non-400 error code. SecondTry: %d",
      v50);
    if ( v55 == 401 && !a8 )
    {
      LOBYTE(v37) = a2;
      v53 = Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime(
              (_DWORD)v60,
              v37,
              v61[0],
              v63,
              a5,
              a6,
              (__int64)v64,
              1,
              (__int64)v62);
      if ( v57 && _InterlockedExchangeAdd((volatile signed __int32 *)(v57 + 8), 0xFFFFFFFF) == 1 )
      {
        v38 = *((_QWORD *)&v56 + 1);
        (***((void (__fastcall ****)(_QWORD))&v56 + 1))(*((_QWORD *)&v56 + 1));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 12), 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v56 + 1) + 8LL))(*((_QWORD *)&v56 + 1));
      }
      return v53;
    }
    v39 = *(_DWORD *)(v58 + 904);
    if ( !v39 )
    {
      v52 = 1;
      goto LABEL_76;
    }
  }
  v54 = v39;
LABEL_76:
  if ( v57 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v57 + 8)) )
    {
      v47 = *((_QWORD *)&v56 + 1);
      (***((void (__fastcall ****)(_QWORD))&v56 + 1))(*((_QWORD *)&v56 + 1));
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v47 + 12)) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v56 + 1) + 8LL))(*((_QWORD *)&v56 + 1));
    }
  }
  v48 = v60;
  v49 = v54;
  if ( v52 )
  {
    v49 = Microsoft::Diagnostics::CAsimovUploader::CalculateRandomizedBackoff(v60);
    *((_DWORD *)v48 + 182) *= *((_DWORD *)v48 + 181);
  }
  else
  {
    *((_DWORD *)v60 + 182) = *((_DWORD *)v60 + 180);
  }
  return v49;
}
