/*
 * XREFs of ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@IIIIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800600F4
 * Callers:
 *     ?CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ @ 0x18005FE70 (-CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Clear@CSecurityDesc@ATL@@MEAAXXZ @ 0x18000B180 (-Clear@CSecurityDesc@ATL@@MEAAXXZ.c)
 *     ?Init@CSecurityDesc@ATL@@IEAAXAEBU_SECURITY_DESCRIPTOR@@@Z @ 0x18000B264 (-Init@CSecurityDesc@ATL@@IEAAXAEBU_SECURITY_DESCRIPTOR@@@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F58C (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013C3C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x18001E408 (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAI@Z @ 0x18001F460 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_18001F460.c)
 *     ?RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18001F604 (-RegisterSettingsReceiver@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@.c)
 *     ?RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z @ 0x180029A98 (-RegisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXPEBG@Z.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x180029D34 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z @ 0x180051314 (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z.c)
 *     ?GetAsimovUploaderServiceTarget@CSettingsManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005D75C (-GetAsimovUploaderServiceTarget@CSettingsManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU.c)
 *     ??0CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180074C28 (--0CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??0CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007572C (--0CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=20
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        const WCHAR *pwszUrl)
{
  __int64 AsimovUploaderServiceTarget; // rax
  unsigned __int64 v8; // r8
  HANDLE EventW; // rax
  const char *v10; // r9
  HANDLE v11; // rbx
  HANDLE v12; // rcx
  signed int LastError; // eax
  unsigned __int64 v14; // rcx
  void *v15; // rsi
  struct _SECURITY_DESCRIPTOR *v16; // rbx
  HANDLE v17; // rax
  const char *v18; // r9
  HANDLE v19; // rbx
  HANDLE v20; // rcx
  signed int v21; // eax
  unsigned __int64 v22; // rcx
  HANDLE v23; // rax
  const char *v24; // r9
  HANDLE v25; // rbx
  HANDLE v26; // rcx
  signed int v27; // eax
  unsigned __int64 v28; // rcx
  LPVOID v29; // rax
  const char *v30; // r9
  LPVOID v31; // rbx
  const void *v32; // rcx
  signed int v33; // eax
  unsigned __int64 v34; // rcx
  __int64 v35; // rax
  HANDLE v36; // rax
  const char *v37; // r9
  HANDLE v38; // rbx
  HANDLE v39; // rcx
  signed int v40; // eax
  unsigned __int64 v41; // rcx
  HANDLE v42; // rax
  const char *v43; // r9
  HANDLE v44; // rbx
  HANDLE v45; // rcx
  signed int v46; // eax
  unsigned __int64 v47; // rcx
  char *v48; // rdx
  char *v49; // rcx
  _DWORD *v50; // rcx
  unsigned int *v51; // rcx
  int v53; // [rsp+38h] [rbp-D0h] BYREF
  int v54; // [rsp+3Ch] [rbp-CCh]
  unsigned int v55; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD v56[2]; // [rsp+44h] [rbp-C4h] BYREF
  int v57; // [rsp+4Ch] [rbp-BCh]
  unsigned int v58[2]; // [rsp+50h] [rbp-B8h] BYREF
  void **v59; // [rsp+58h] [rbp-B0h] BYREF
  void *v60; // [rsp+60h] [rbp-A8h]
  _DWORD v61[4]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v62; // [rsp+78h] [rbp-90h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+80h] [rbp-88h] BYREF
  void *Src[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v65; // [rsp+98h] [rbp-70h]
  unsigned __int64 v66; // [rsp+A0h] [rbp-68h]
  void *v67[3]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v68; // [rsp+C0h] [rbp-48h]
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+D0h] [rbp-38h] BYREF
  struct Microsoft::Diagnostics::ISettingReceiver *v70; // [rsp+E8h] [rbp-20h]
  __int64 v71; // [rsp+F0h] [rbp-18h]
  void *v72[3]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 v73; // [rsp+110h] [rbp+8h]
  void *v74[3]; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v75; // [rsp+130h] [rbp+28h]
  void *v76[3]; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int64 v77; // [rsp+150h] [rbp+48h]
  void *v78[3]; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int64 v79; // [rsp+170h] [rbp+68h]
  unsigned __int16 v80[4]; // [rsp+178h] [rbp+70h] BYREF
  __int64 v81; // [rsp+188h] [rbp+80h]
  unsigned __int64 v82; // [rsp+190h] [rbp+88h]
  void *v83[3]; // [rsp+198h] [rbp+90h] BYREF
  unsigned __int64 v84; // [rsp+1B0h] [rbp+A8h]
  void *v85[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v71 = -2LL;
  v70 = a1;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CAsimovUploader::`vftable';
  *((_DWORD *)a1 + 2) = a5;
  *((_DWORD *)a1 + 3) = a2;
  *((_DWORD *)a1 + 4) = a3;
  *((_DWORD *)a1 + 5) = a4;
  *((_QWORD *)a1 + 4) = 0LL;
  *((_QWORD *)a1 + 3) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)a1 + 6) = 0LL;
  *((_QWORD *)a1 + 5) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)a1 + 7) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)a1 + 8) = 0LL;
  _InterlockedExchange((volatile __int32 *)a1 + 18, 0);
  _InterlockedExchange((volatile __int32 *)a1 + 19, 0);
  *((_DWORD *)a1 + 20) = 0;
  *((_QWORD *)a1 + 12) = 0LL;
  *((_QWORD *)a1 + 11) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::Diagnostics::CAsimovHttpClient::CAsimovHttpClient((char *)a1 + 104, pwszUrl);
  Microsoft::Diagnostics::CAsimovTriggerSerializer::CAsimovTriggerSerializer((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 256));
  *((_QWORD *)a1 + 76) = 7LL;
  *((_QWORD *)a1 + 75) = 0LL;
  *((_WORD *)a1 + 292) = 0;
  *((_QWORD *)a1 + 80) = 7LL;
  *((_QWORD *)a1 + 79) = 0LL;
  *((_WORD *)a1 + 308) = 0;
  *((_QWORD *)a1 + 86) = 7LL;
  *((_QWORD *)a1 + 85) = 0LL;
  *((_WORD *)a1 + 332) = 0;
  *((_DWORD *)a1 + 174) = 0;
  *((_QWORD *)a1 + 88) = 0LL;
  *((_DWORD *)a1 + 178) = 3;
  *((_DWORD *)a1 + 180) = 1;
  *((_DWORD *)a1 + 181) = 3;
  *((_DWORD *)a1 + 183) = 10;
  *((_DWORD *)a1 + 184) = 20;
  *((_QWORD *)a1 + 96) = 7LL;
  *((_QWORD *)a1 + 95) = 0LL;
  *((_WORD *)a1 + 372) = 0;
  *((_QWORD *)a1 + 97) = 0LL;
  *((_QWORD *)a1 + 100) = 0LL;
  *((_QWORD *)a1 + 99) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)a1 + 101) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)a1 + 102) = 0LL;
  *((_QWORD *)a1 + 103) = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
  *((_QWORD *)a1 + 104) = 0LL;
  Microsoft::Diagnostics::Utils::GetRegistryKeyString(
    (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TestHooks",
    (const WCHAR *)L"AsimovEventDumpDirectory",
    (char *)a1 + 744);
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)a1 + 372);
  AsimovUploaderServiceTarget = Microsoft::Diagnostics::CSettingsManager::GetAsimovUploaderServiceTarget(
                                  (__int64)pv,
                                  (__int64)v85);
  if ( *(_QWORD *)(AsimovUploaderServiceTarget + 24) >= 8uLL )
    AsimovUploaderServiceTarget = *(_QWORD *)AsimovUploaderServiceTarget;
  v66 = 7LL;
  v65 = 0LL;
  LOWORD(Src[0]) = 0;
  if ( *(_WORD *)AsimovUploaderServiceTarget )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(AsimovUploaderServiceTarget + 2 * v8) );
  }
  else
  {
    v8 = 0LL;
  }
  std::wstring::assign(Src, (char *)AsimovUploaderServiceTarget, v8);
  std::wstring::operator=((void **)a1 + 73, Src);
  if ( v66 >= 8 )
    operator delete(Src[0]);
  v66 = 7LL;
  v65 = 0LL;
  LOWORD(Src[0]) = 0;
  if ( v85[3] >= (void *)8 )
    operator delete(v85[0]);
  v68 = 7LL;
  v67[2] = 0LL;
  LOWORD(v67[0]) = 0;
  std::wstring::assign(v67, (char *)L"MBI_SSL", -(__int64)(aMbiSsl[0] != 0) & 7);
  std::wstring::operator=((void **)a1 + 77, v67);
  if ( v68 >= 8 )
    operator delete(v67[0]);
  *(GUID *)((char *)a1 + 648) = Microsoft::Diagnostics::CSettingsManager::k_utcApplicationGuid;
  v79 = 7LL;
  v78[2] = 0LL;
  LOWORD(v78[0]) = 0;
  std::wstring::assign(v78, (char *)L"MaxBackoffAttempts", 0x12uLL);
  Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)v78, (_DWORD *)a1 + 178);
  if ( v79 >= 8 )
    operator delete(v78[0]);
  v84 = 7LL;
  v83[2] = 0LL;
  LOWORD(v83[0]) = 0;
  std::wstring::assign(v83, (char *)L"InitialBackoffSeconds", 0x15uLL);
  Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)v83, (_DWORD *)a1 + 180);
  if ( v84 >= 8 )
    operator delete(v83[0]);
  v73 = 7LL;
  v72[2] = 0LL;
  LOWORD(v72[0]) = 0;
  std::wstring::assign(v72, (char *)L"BackoffMultFactor", 0x11uLL);
  Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)v72, (_DWORD *)a1 + 181);
  if ( v73 >= 8 )
    operator delete(v72[0]);
  v75 = 7LL;
  v74[2] = 0LL;
  LOWORD(v74[0]) = 0;
  std::wstring::assign(v74, (char *)L"SkipUploadOnNoBackoffPercentage", 0x1FuLL);
  Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)v74, (_DWORD *)a1 + 183);
  if ( v75 >= 8 )
    operator delete(v74[0]);
  v77 = 7LL;
  v76[2] = 0LL;
  LOWORD(v76[0]) = 0;
  std::wstring::assign(v76, (char *)L"RandomizedBackoffPercentage", 0x1BuLL);
  Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)v76, (_DWORD *)a1 + 184);
  if ( v77 >= 8 )
    operator delete(v76[0]);
  *((_DWORD *)a1 + 179) = *((_DWORD *)a1 + 178);
  *((_DWORD *)a1 + 182) = *((_DWORD *)a1 + 180);
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  v11 = EventW;
  if ( !EventW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xA9,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      v10);
    __debugbreak();
  }
  v12 = (HANDLE)*((_QWORD *)a1 + 12);
  if ( EventW != v12 )
  {
    if ( v12 )
    {
      if ( !CloseHandle(v12) )
      {
        LastError = GetLastError();
        v14 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v14 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v14);
        __debugbreak();
      }
      *((_QWORD *)a1 + 12) = 0LL;
    }
    *((_QWORD *)a1 + 12) = v11;
  }
  v59 = &ATL::CSecurityDesc::`vftable';
  v15 = 0LL;
  v60 = 0LL;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
          L"O:BAD:(A;OICI;GA;;;BA)(A;OICI;GA;;;S-1-15-2-4100369157-1034187050-1364371154-1714612948-1847883727-388702109-1"
           "961059416)(A;OICI;GA;;;S-1-15-2-4016783169-893401051-2237370320-274899566-412088533-2398988950-2155762795)(A;"
           "OICI;GA;;;S-1-15-2-3926089429-3779096810-139998268-2665160821-3597776985-345016210-467500384)(A;OICI;GR;;;WD)",
          1u,
          &SecurityDescriptor,
          0LL) )
    ATL::AtlThrowLastWin32();
  v16 = (struct _SECURITY_DESCRIPTOR *)SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v59);
    ATL::CSecurityDesc::Init((ATL::CSecurityDesc *)&v59, v16);
    v15 = v60;
    v16 = (struct _SECURITY_DESCRIPTOR *)SecurityDescriptor;
  }
  LocalFree(v16);
  EventAttributes.nLength = 24;
  EventAttributes.lpSecurityDescriptor = v15;
  EventAttributes.bInheritHandle = 0;
  v17 = CreateEventW(&EventAttributes, 0, 0, L"Global\\UTCForceUploadEvent");
  v19 = v17;
  if ( !v17 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xB9,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      v18);
    __debugbreak();
  }
  v20 = (HANDLE)*((_QWORD *)a1 + 100);
  if ( v17 != v20 )
  {
    if ( v20 )
    {
      if ( !CloseHandle(v20) )
      {
        v21 = GetLastError();
        v22 = (unsigned __int16)v21 | 0x80070000;
        if ( v21 <= 0 )
          v22 = (unsigned int)v21;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v22);
        __debugbreak();
      }
      *((_QWORD *)a1 + 100) = 0LL;
    }
    *((_QWORD *)a1 + 100) = v19;
  }
  v23 = CreateFileMappingW(
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          &EventAttributes,
          4u,
          0,
          0x14u,
          L"Global\\UTCUploaderStatsSharedMemory");
  v25 = v23;
  if ( !v23 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xC2,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      v24);
    __debugbreak();
  }
  v26 = (HANDLE)*((_QWORD *)a1 + 102);
  if ( v23 != v26 )
  {
    if ( v26 )
    {
      if ( !CloseHandle(v26) )
      {
        v27 = GetLastError();
        v28 = (unsigned __int16)v27 | 0x80070000;
        if ( v27 <= 0 )
          v28 = (unsigned int)v27;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v28);
        __debugbreak();
      }
      *((_QWORD *)a1 + 102) = 0LL;
    }
    *((_QWORD *)a1 + 102) = v25;
  }
  v29 = MapViewOfFile(*((HANDLE *)a1 + 102), 2u, 0, 0, 0x14uLL);
  v31 = v29;
  if ( !v29 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xC9,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      v30);
    __debugbreak();
  }
  v32 = (const void *)*((_QWORD *)a1 + 104);
  if ( v29 != v32 )
  {
    if ( v32 )
    {
      if ( !UnmapViewOfFile(v32) )
      {
        v33 = GetLastError();
        v34 = (unsigned __int16)v33 | 0x80070000;
        if ( v33 <= 0 )
          v34 = (unsigned int)v33;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v34);
        __debugbreak();
      }
      *((_QWORD *)a1 + 104) = 0LL;
    }
    *((_QWORD *)a1 + 104) = v31;
  }
  v35 = *((_QWORD *)a1 + 104);
  *(_QWORD *)v35 = 0LL;
  *(_QWORD *)(v35 + 8) = 0LL;
  *(_DWORD *)(v35 + 16) = 0;
  *((_BYTE *)a1 + 740) = (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TestHooks",
                                L"DisableAsimovUpload",
                                v58) >= 0
                      && v58[0] == 1;
  QueryPerformanceFrequency((LARGE_INTEGER *)a1 + 98);
  v36 = CreateEventW(0LL, 0, 0, 0LL);
  v38 = v36;
  if ( !v36 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xDC,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      v37);
    __debugbreak();
  }
  v39 = (HANDLE)*((_QWORD *)a1 + 4);
  if ( v36 != v39 )
  {
    if ( v39 )
    {
      if ( !CloseHandle(v39) )
      {
        v40 = GetLastError();
        v41 = (unsigned __int16)v40 | 0x80070000;
        if ( v40 <= 0 )
          v41 = (unsigned int)v40;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v41);
        __debugbreak();
      }
      *((_QWORD *)a1 + 4) = 0LL;
    }
    *((_QWORD *)a1 + 4) = v38;
  }
  v42 = CreateEventW(0LL, 0, 0, 0LL);
  v44 = v42;
  if ( !v42 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xDD,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
      v43);
    __debugbreak();
  }
  v45 = (HANDLE)*((_QWORD *)a1 + 6);
  if ( v42 != v45 )
  {
    if ( v45 )
    {
      if ( !CloseHandle(v45) )
      {
        v46 = GetLastError();
        v47 = (unsigned __int16)v46 | 0x80070000;
        if ( v46 <= 0 )
          v47 = (unsigned int)v46;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v47);
        __debugbreak();
      }
      *((_QWORD *)a1 + 6) = 0LL;
    }
    *((_QWORD *)a1 + 6) = v44;
  }
  Microsoft::Diagnostics::CSystemStateManager::RegisterConditionalTimer(
    (void **)qword_180143780,
    *((void **)a1 + 4),
    (char *)L"NormalEventUploadTimer");
  Microsoft::Diagnostics::CSystemStateManager::RegisterConditionalTimer(
    (void **)qword_180143780,
    *((void **)a1 + 6),
    (char *)L"RealtimeEventUploadTimer");
  v56[1] = -1;
  v53 = *((_DWORD *)a1 + 3);
  v54 = 14400000;
  v56[0] = -1;
  v55 = -1;
  v57 = *((_DWORD *)a1 + 4);
  Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
    L"NormalTimer",
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)&v53,
    1);
  v48 = (char *)a1 + 8;
  v49 = (char *)a1 + 8;
  if ( *((_DWORD *)a1 + 3) < *((_DWORD *)a1 + 2) )
    v49 = (char *)a1 + 12;
  v53 = *(_DWORD *)v49;
  v50 = v56;
  if ( v56[0] < *(_DWORD *)v48 )
    v50 = (_DWORD *)((char *)a1 + 8);
  v56[0] = *v50;
  v51 = &v55;
  if ( v55 < *(_DWORD *)v48 )
    v51 = (unsigned int *)((char *)a1 + 8);
  v55 = *v51;
  if ( *((_DWORD *)a1 + 3) < *(_DWORD *)v48 )
    v48 = (char *)a1 + 12;
  v54 = *(_DWORD *)v48;
  v57 = 0;
  Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
    qword_180143780,
    *((void **)a1 + 4),
    (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)&v53);
  v62 = 0xFFFFFFFFLL;
  v61[0] = *((_DWORD *)a1 + 5);
  v61[1] = v61[0];
  v61[3] = v61[0];
  v61[2] = v61[0];
  Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
    L"RealtimeTimer",
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)v61,
    1);
  LODWORD(v62) = *((_DWORD *)a1 + 5);
  Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
    qword_180143780,
    *((void **)a1 + 6),
    (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v61);
  Microsoft::Diagnostics::CSettingsManager::RegisterSettingsReceiver((Microsoft::Diagnostics::CSettingsManager *)pv, a1);
  v82 = 7LL;
  v81 = 0LL;
  v80[0] = 0;
  std::wstring::assign((void **)v80, (char *)L"AlwaysUpload", 0xCuLL);
  *((_BYTE *)a1 + 741) = Microsoft::Diagnostics::Utils::IsTestHookEnabled(v80);
  if ( v82 >= 8 )
    operator delete(*(void **)v80);
  v59 = &ATL::CSecurityDesc::`vftable';
  ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v59);
  return a1;
}
