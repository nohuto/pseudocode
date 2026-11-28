/*
 * XREFs of ?LoadScenariosFromTelemetryServiceImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800431D8
 * Callers:
 *     ?LoadScenariosFromTelemetryService@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z @ 0x180042FB0 (-LoadScenariosFromTelemetryService@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Clear@CSecurityDesc@ATL@@MEAAXXZ @ 0x18000B180 (-Clear@CSecurityDesc@ATL@@MEAAXXZ.c)
 *     ?Init@CSecurityDesc@ATL@@IEAAXAEBU_SECURITY_DESCRIPTOR@@@Z @ 0x18000B264 (-Init@CSecurityDesc@ATL@@IEAAXAEBU_SECURITY_DESCRIPTOR@@@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000F58C (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013950 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013C3C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180014064 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z.c)
 *     ?SetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z @ 0x1800144E4 (-SetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z.c)
 *     ?GetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180014784 (-GetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z.c)
 *     ?AtlThrowLastWin32@ATL@@YAXXZ @ 0x18001E408 (-AtlThrowLastWin32@ATL@@YAXXZ.c)
 *     ??1CAutoDeleteFile@@QEAA@XZ @ 0x180028C1C (--1CAutoDeleteFile@@QEAA@XZ.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180028CA8 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX1AEAV45@AEAIAEA_K@Z @ 0x180043E14 (-DoQueryRequestExchange@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::LoadScenariosFromTelemetryServiceImpl(
        __int64 a1,
        _BYTE *a2,
        void **a3,
        _QWORD *a4)
{
  int RegistryKeyDWORD64; // edi
  wil *v8; // rcx
  char v9; // al
  __int64 result; // rax
  __int64 v11; // rdi
  struct _SECURITY_DESCRIPTOR *v12; // rbx
  _SECURITY_ATTRIBUTES *v13; // rdi
  const WCHAR *v14; // rcx
  HANDLE FileW; // rax
  const char *v16; // r9
  __int64 v17; // rsi
  unsigned int LastErrorPreRelease; // edi
  int RequestExchange; // edi
  bool v20; // di
  const GUID *v21; // r8
  const GUID *v22; // r9
  int v23; // r8d
  int v24; // eax
  unsigned int v25; // edi
  const char *v26; // r9
  unsigned int v27; // edi
  char v28; // al
  signed int LastError; // eax
  unsigned __int64 v30; // rcx
  const WCHAR *v31; // rdx
  const WCHAR *v32; // rcx
  const char *v33; // r9
  unsigned int v34; // edi
  int v35; // eax
  unsigned int v36; // edi
  int v37; // eax
  unsigned int v38; // edi
  void **v39; // [rsp+40h] [rbp-138h] BYREF
  __int64 v40; // [rsp+48h] [rbp-130h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+50h] [rbp-128h] BYREF
  LARGE_INTEGER FileSize; // [rsp+58h] [rbp-120h] BYREF
  unsigned __int64 v43; // [rsp+60h] [rbp-118h] BYREF
  unsigned __int64 v44; // [rsp+68h] [rbp-110h] BYREF
  _BYTE *v45; // [rsp+70h] [rbp-108h]
  int v46; // [rsp+78h] [rbp-100h] BYREF
  __int64 v47; // [rsp+80h] [rbp-F8h]
  int v48; // [rsp+88h] [rbp-F0h]
  __int64 v49; // [rsp+90h] [rbp-E8h]
  LPCWSTR lpFileName[2]; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-D0h]
  unsigned __int64 v52; // [rsp+B0h] [rbp-C8h]
  void *v53[3]; // [rsp+B8h] [rbp-C0h] BYREF
  unsigned __int64 v54; // [rsp+D0h] [rbp-A8h]
  LPCWSTR lpNewFileName[2]; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 v56; // [rsp+E8h] [rbp-90h]
  unsigned __int64 v57; // [rsp+F0h] [rbp-88h]
  unsigned __int16 v58[4]; // [rsp+F8h] [rbp-80h] BYREF
  __int64 v59; // [rsp+100h] [rbp-78h]
  __int64 v60; // [rsp+108h] [rbp-70h]
  unsigned __int64 v61; // [rsp+110h] [rbp-68h]
  unsigned __int16 v62[4]; // [rsp+118h] [rbp-60h] BYREF
  __int64 v63; // [rsp+128h] [rbp-50h]
  unsigned __int64 v64; // [rsp+130h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v49 = -2LL;
  v45 = a2;
  try
  {
    *a2 = 0;
    v54 = 7LL;
    v53[2] = 0LL;
    LOWORD(v53[0]) = 0;
    if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(
                (const WCHAR *)&psz.Data4[4],
                (const WCHAR *)L"manifestversion",
                v53) >= 0
      && a3 != v53 )
    {
      std::wstring::assign(a3, v53, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    }
    v44 = 0LL;
    RegistryKeyDWORD64 = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD64(
                           (const unsigned __int16 *)&psz.Data4[4],
                           L"publishedtimestamp",
                           &v44);
    v8 = (wil *)(RegistryKeyDWORD64 + 0x80000000);
    if ( (int)v8 < 0 || (v9 = 0, RegistryKeyDWORD64 == -2147024894) )
      v9 = 1;
    if ( !v9 )
    {
      if ( RegistryKeyDWORD64 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x6F1,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
          (const char *)(unsigned int)RegistryKeyDWORD64);
      if ( v54 >= 8 )
        operator delete(v53[0]);
      return (unsigned int)RegistryKeyDWORD64;
    }
    v39 = &ATL::CSecurityDesc::`vftable';
    v11 = 0LL;
    v40 = 0LL;
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
            L"O:S-1-5-80-2620808479-2171380039-3191355562-2070425692-3097948119D:(A;;GA;;;S-1-5-80-2620808479-2171380039-3"
             "191355562-2070425692-3097948119)(A;;GA;;;BA)",
            1u,
            &SecurityDescriptor,
            0LL) )
      ATL::AtlThrowLastWin32();
    v12 = (struct _SECURITY_DESCRIPTOR *)SecurityDescriptor;
    if ( SecurityDescriptor )
    {
      ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v39);
      ATL::CSecurityDesc::Init((ATL::CSecurityDesc *)&v39, v12);
      v11 = v40;
      v12 = (struct _SECURITY_DESCRIPTOR *)SecurityDescriptor;
    }
    LocalFree(v12);
    v46 = 24;
    v47 = v11;
    v48 = 0;
    v61 = 7LL;
    v60 = 0LL;
    v58[0] = 0;
    std::wstring::assign((void **)v58, (char *)L"NoForceAcl", 0xAuLL);
    v13 = (_SECURITY_ATTRIBUTES *)&v46;
    if ( Microsoft::Diagnostics::Utils::IsTestHookEnabled(v58) )
      v13 = 0LL;
    if ( v61 >= 8 )
      operator delete(*(void **)v58);
    v52 = 7LL;
    v51 = 0LL;
    LOWORD(lpFileName[0]) = 0;
    std::wstring::assign(
      (void **)lpFileName,
      (char *)L"%ProgramData%\\Microsoft\\Diagnosis\\TelemetryServiceScenarios.xml.new",
      0x43uLL);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)lpFileName);
    *(_QWORD *)v58 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    LOBYTE(v60) = 0;
    v14 = (const WCHAR *)lpFileName;
    if ( v52 >= 8 )
      v14 = lpFileName[0];
    FileW = CreateFileW(v14, 0xC0010000, 1u, v13, 2u, 0x100u, 0LL);
    v17 = -1LL;
    if ( FileW != (HANDLE)-1LL )
      v17 = (__int64)FileW;
    v59 = v17;
    if ( v17 == -1 )
    {
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0x711,
                              (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
                              v16);
      CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v58);
      if ( v52 >= 8 )
        operator delete((void *)lpFileName[0]);
      v52 = 7LL;
      v51 = 0LL;
      LOWORD(lpFileName[0]) = 0;
      v39 = &ATL::CSecurityDesc::`vftable';
      ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v39);
      if ( v54 >= 8 )
        operator delete(v53[0]);
      return LastErrorPreRelease;
    }
    LODWORD(SecurityDescriptor) = 0;
    v43 = 0LL;
    RequestExchange = Microsoft::Diagnostics::CScenarioManager::DoQueryRequestExchange(
                        a1,
                        (int)a3,
                        *(_QWORD *)(a1 + 72),
                        v17,
                        a4,
                        (__int64)&SecurityDescriptor,
                        (__int64)&v43);
    if ( RequestExchange < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x71D,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)(unsigned int)RequestExchange);
      CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v58);
      if ( v52 >= 8 )
        operator delete((void *)lpFileName[0]);
      v52 = 7LL;
      v51 = 0LL;
      LOWORD(lpFileName[0]) = 0;
      v39 = &ATL::CSecurityDesc::`vftable';
      ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v39);
      if ( v54 >= 8 )
        operator delete(v53[0]);
      return (unsigned int)RequestExchange;
    }
    v64 = 7LL;
    v63 = 0LL;
    v62[0] = 0;
    std::wstring::assign((void **)v62, (char *)L"DisableIntervalUpdateFromManifest", 0x21uLL);
    v20 = !Microsoft::Diagnostics::Utils::IsTestHookEnabled(v62);
    if ( v64 >= 8 )
      operator delete(*(void **)v62);
    if ( v20 )
    {
      v23 = (int)SecurityDescriptor;
      if ( *(_DWORD *)(a1 + 504) != (_DWORD)SecurityDescriptor )
      {
        *(_DWORD *)(a1 + 504) = (_DWORD)SecurityDescriptor;
        v24 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
                (const unsigned __int16 *)&psz.Data4[4],
                (const WCHAR *)L"ManifestRefreshInterval",
                v23);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x727,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
            (const char *)(unsigned int)v24);
          CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v58);
          if ( v52 >= 8 )
            operator delete((void *)lpFileName[0]);
          v52 = 7LL;
          v51 = 0LL;
          LOWORD(lpFileName[0]) = 0;
          v39 = &ATL::CSecurityDesc::`vftable';
          ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v39);
          if ( v54 >= 8 )
            operator delete(v53[0]);
          return v25;
        }
      }
    }
    else if ( (unsigned int)dword_180143610 > 4
           && (qword_180143620 & 0x100000) != 0
           && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
    {
      TlgWrite((TraceLoggingHProvider)0x100000, &unk_1801113C4, v21, v22, 2u, (EVENT_DATA_DESCRIPTOR *)v62);
    }
    if ( std::operator==<unsigned short>(a3, a4) )
    {
      CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v58);
      if ( v52 >= 8 )
        operator delete((void *)lpFileName[0]);
      v52 = 7LL;
      v51 = 0LL;
      LOWORD(lpFileName[0]) = 0;
      v39 = &ATL::CSecurityDesc::`vftable';
      ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v39);
      if ( v54 >= 8 )
        operator delete(v53[0]);
      result = 0LL;
    }
    else if ( GetFileSizeEx((HANDLE)v17, &FileSize) )
    {
      if ( FileSize.HighPart || (v28 = 0, FileSize.LowPart) )
        v28 = 1;
      if ( v28 )
      {
        if ( FileSize.HighPart )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x739,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
            (const char *)0x800700DFLL);
          CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v58);
          if ( v52 >= 8 )
            operator delete((void *)lpFileName[0]);
          v52 = 7LL;
          v51 = 0LL;
          LOWORD(lpFileName[0]) = 0;
          v39 = &ATL::CSecurityDesc::`vftable';
          ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v39);
          if ( v54 >= 8 )
            operator delete(v53[0]);
          result = 2147942623LL;
        }
        else
        {
          LOBYTE(v60) = 1;
          if ( !CloseHandle((HANDLE)v17) )
          {
            LastError = GetLastError();
            v30 = (unsigned __int16)LastError | 0x80070000;
            if ( LastError <= 0 )
              v30 = (unsigned int)LastError;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v30);
            __debugbreak();
          }
          v59 = -1LL;
          v57 = 7LL;
          v56 = 0LL;
          LOWORD(lpNewFileName[0]) = 0;
          std::wstring::assign(
            (void **)lpNewFileName,
            (char *)L"%ProgramData%\\Microsoft\\Diagnosis\\TelemetryServiceScenarios.xml",
            0x3FuLL);
          Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)lpNewFileName);
          v31 = (const WCHAR *)lpNewFileName;
          if ( v57 >= 8 )
            v31 = lpNewFileName[0];
          v32 = (const WCHAR *)lpFileName;
          if ( v52 >= 8 )
            v32 = lpFileName[0];
          if ( MoveFileExW(v32, v31, 1u) )
          {
            *v45 = 1;
            v35 = Microsoft::Diagnostics::Utils::SetRegistryKeyString(
                    (__int64)&psz.Data4[4],
                    (const WCHAR *)L"manifestversion",
                    (const BYTE *)a4);
            v36 = v35;
            if ( v35 >= 0 )
            {
              v37 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD64(
                      (const unsigned __int16 *)&psz.Data4[4],
                      (const WCHAR *)L"publishedtimestamp",
                      v43);
              v38 = v37;
              if ( v37 >= 0 )
              {
                std::wstring::_Tidy((void **)lpNewFileName, 1, 0LL);
                CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v58);
                std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
                v39 = &ATL::CSecurityDesc::`vftable';
                ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v39);
                std::wstring::_Tidy(v53, 1, 0LL);
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x748,
                  (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
                  (const char *)(unsigned int)v37);
                if ( v57 >= 8 )
                  operator delete((void *)lpNewFileName[0]);
                v57 = 7LL;
                v56 = 0LL;
                LOWORD(lpNewFileName[0]) = 0;
                CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v58);
                if ( v52 >= 8 )
                  operator delete((void *)lpFileName[0]);
                v52 = 7LL;
                v51 = 0LL;
                LOWORD(lpFileName[0]) = 0;
                v39 = &ATL::CSecurityDesc::`vftable';
                ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v39);
                if ( v54 >= 8 )
                  operator delete(v53[0]);
                result = v38;
              }
            }
            else
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x747,
                (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
                (const char *)(unsigned int)v35);
              if ( v57 >= 8 )
                operator delete((void *)lpNewFileName[0]);
              v57 = 7LL;
              v56 = 0LL;
              LOWORD(lpNewFileName[0]) = 0;
              CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v58);
              if ( v52 >= 8 )
                operator delete((void *)lpFileName[0]);
              v52 = 7LL;
              v51 = 0LL;
              LOWORD(lpFileName[0]) = 0;
              v39 = &ATL::CSecurityDesc::`vftable';
              ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v39);
              if ( v54 >= 8 )
                operator delete(v53[0]);
              result = v36;
            }
          }
          else
          {
            v34 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                    retaddr,
                    (void *)0x742,
                    (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
                    v33);
            if ( v57 >= 8 )
              operator delete((void *)lpNewFileName[0]);
            v57 = 7LL;
            v56 = 0LL;
            LOWORD(lpNewFileName[0]) = 0;
            CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v58);
            if ( v52 >= 8 )
              operator delete((void *)lpFileName[0]);
            v52 = 7LL;
            v51 = 0LL;
            LOWORD(lpFileName[0]) = 0;
            v39 = &ATL::CSecurityDesc::`vftable';
            ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v39);
            if ( v54 >= 8 )
              operator delete(v53[0]);
            result = v34;
          }
        }
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x738,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
          (const char *)0x8007064ALL);
        CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v58);
        if ( v52 >= 8 )
          operator delete((void *)lpFileName[0]);
        v52 = 7LL;
        v51 = 0LL;
        LOWORD(lpFileName[0]) = 0;
        v39 = &ATL::CSecurityDesc::`vftable';
        ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v39);
        if ( v54 >= 8 )
          operator delete(v53[0]);
        result = 2147944010LL;
      }
    }
    else
    {
      v27 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
              retaddr,
              (void *)0x737,
              (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
              v26);
      CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)v58);
      if ( v52 >= 8 )
        operator delete((void *)lpFileName[0]);
      v52 = 7LL;
      v51 = 0LL;
      LOWORD(lpFileName[0]) = 0;
      v39 = &ATL::CSecurityDesc::`vftable';
      ATL::CSecurityDesc::Clear((ATL::CSecurityDesc *)&v39);
      if ( v54 >= 8 )
        operator delete(v53[0]);
      result = v27;
    }
  }
  catch ( ... )
  {
    LODWORD(SecurityDescriptor) = wil::ResultFromCaughtException(v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x74C,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)(unsigned int)SecurityDescriptor);
    return (unsigned int)SecurityDescriptor;
  }
  return result;
}
