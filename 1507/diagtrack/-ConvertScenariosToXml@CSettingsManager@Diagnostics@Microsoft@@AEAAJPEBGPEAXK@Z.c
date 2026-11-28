/*
 * XREFs of ?ConvertScenariosToXml@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBGPEAXK@Z @ 0x180022198
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800202F8 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180017698 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??1?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180025B08 (--1-$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U-$default_delete@VCMemoryMappedStre.c)
 *     ?reset@?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVCMemoryMappedStream@Diagnostics@Microsoft@@@Z @ 0x180025B68 (-reset@-$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U-$default_delete@VCMemoryMapped.c)
 *     ??1CAutoDeleteFile@@QEAA@XZ @ 0x180028C1C (--1CAutoDeleteFile@@QEAA@XZ.c)
 *     ?Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x1800D56F0 (-Create@CMemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::ConvertScenariosToXml(
        Microsoft::Diagnostics::CSettingsManager *this,
        WCHAR *a2,
        void *a3,
        unsigned int a4)
{
  __int64 v4; // r14
  _QWORD *v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  wil *v9; // rcx
  __int64 result; // rax
  unsigned __int64 v11; // r8
  const WCHAR *v12; // rcx
  HANDLE FileW; // rax
  const char *v14; // r9
  __int64 v15; // r15
  unsigned int LastErrorPreRelease; // esi
  const void *v17; // rcx
  signed int LastError; // eax
  unsigned __int64 v19; // rcx
  const char *v20; // r9
  unsigned int v21; // esi
  const void *v22; // rcx
  signed int v23; // eax
  unsigned __int64 v24; // rcx
  const char *v25; // r9
  unsigned int v26; // esi
  const void *v27; // rcx
  signed int v28; // eax
  unsigned __int64 v29; // rcx
  _QWORD *v30; // rsi
  int v31; // eax
  unsigned int v32; // r14d
  const void *v33; // rcx
  signed int v34; // eax
  unsigned __int64 v35; // rcx
  struct Microsoft::Diagnostics::CMemoryMappedStream *v36; // r13
  int v37; // eax
  unsigned int v38; // r14d
  const void *v39; // rcx
  signed int v40; // eax
  unsigned __int64 v41; // rcx
  const void *v42; // rcx
  signed int v43; // eax
  unsigned __int64 v44; // rcx
  unsigned int v45; // r12d
  const void *v46; // rcx
  signed int v47; // eax
  unsigned __int64 v48; // rcx
  const void *v49; // rcx
  signed int v50; // eax
  unsigned __int64 v51; // rcx
  unsigned __int8 v52; // r14
  int v53; // eax
  unsigned int v54; // r14d
  const void *v55; // rcx
  signed int v56; // eax
  unsigned __int64 v57; // rcx
  const void *v58; // rcx
  signed int v59; // eax
  unsigned __int64 v60; // rcx
  const void *v61; // rcx
  signed int v62; // eax
  unsigned __int64 v63; // rcx
  const void *v64; // rcx
  signed int v65; // eax
  unsigned __int64 v66; // rcx
  DWORD v67; // ebx
  const char *v68; // r9
  unsigned int v69; // r14d
  const void *v70; // rcx
  signed int v71; // eax
  unsigned __int64 v72; // rcx
  const void *v73; // rcx
  signed int v74; // eax
  unsigned __int64 v75; // rcx
  int v76; // ebx
  int v77; // eax
  unsigned int v78; // ebx
  unsigned int v79; // r12d
  const char *v80; // r9
  unsigned int v81; // ebx
  const char *v82; // r9
  unsigned int v83; // ebx
  signed int v84; // eax
  unsigned __int64 v85; // rcx
  const WCHAR *v86; // rcx
  const char *v87; // r9
  unsigned int v88; // ebx
  char v89; // [rsp+40h] [rbp-C8h] BYREF
  char v90; // [rsp+41h] [rbp-C7h]
  unsigned __int8 v91; // [rsp+42h] [rbp-C6h]
  unsigned int v92; // [rsp+44h] [rbp-C4h] BYREF
  _QWORD *v93; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD *v94; // [rsp+50h] [rbp-B8h] BYREF
  DWORD cchString; // [rsp+58h] [rbp-B0h]
  int v96; // [rsp+5Ch] [rbp-ACh]
  unsigned int v97; // [rsp+60h] [rbp-A8h]
  void **v98; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v99; // [rsp+70h] [rbp-98h]
  char v100; // [rsp+78h] [rbp-90h]
  int v101; // [rsp+80h] [rbp-88h] BYREF
  DWORD pcbBinary; // [rsp+84h] [rbp-84h] BYREF
  struct Microsoft::Diagnostics::CMemoryMappedStream *v103; // [rsp+88h] [rbp-80h] BYREF
  struct Microsoft::Diagnostics::CMemoryMappedStream *v104; // [rsp+90h] [rbp-78h] BYREF
  LPCWSTR lpNewFileName; // [rsp+98h] [rbp-70h]
  __int64 v106; // [rsp+A0h] [rbp-68h]
  LPCWSTR lpFileName[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v108; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v109; // [rsp+C0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v106 = -2LL;
  v4 = a4;
  v97 = a4;
  lpNewFileName = a2;
  try
  {
    v6 = 0LL;
    v94 = 0LL;
    v7 = Microsoft::Diagnostics::CMemoryMappedStream::Create(&v104, a3, 2u);
    v8 = v7;
    if ( v7 >= 0 )
    {
      if ( v104 )
      {
        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::reset(&v94, v104);
        v6 = v94;
      }
      v109 = 7LL;
      v108 = 0LL;
      LOWORD(lpFileName[0]) = 0;
      if ( *a2 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( a2[v11] );
      }
      else
      {
        v11 = 0LL;
      }
      std::wstring::assign((void **)lpFileName, (char *)a2, v11);
      std::wstring::append(lpFileName, L".temp");
      v98 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      v100 = 0;
      v12 = (const WCHAR *)lpFileName;
      if ( v109 >= 8 )
        v12 = lpFileName[0];
      FileW = CreateFileW(v12, 0xC0010000, 1u, 0LL, 2u, 0x100u, 0LL);
      v15 = -1LL;
      if ( FileW != (HANDLE)-1LL )
        v15 = (__int64)FileW;
      v99 = v15;
      if ( v15 == -1 )
      {
        LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                retaddr,
                                (void *)0x37E,
                                (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                                v14);
        CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)&v98);
        if ( v109 >= 8 )
          operator delete((void *)lpFileName[0]);
        v109 = 7LL;
        v108 = 0LL;
        LOWORD(lpFileName[0]) = 0;
        if ( v6 )
        {
          v6[1] = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
          v17 = (const void *)v6[2];
          if ( v17 )
          {
            if ( !UnmapViewOfFile(v17) )
            {
              LastError = GetLastError();
              v19 = (unsigned __int16)LastError | 0x80070000;
              if ( LastError <= 0 )
                v19 = (unsigned int)LastError;
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v19);
              __debugbreak();
            }
            v6[2] = 0LL;
          }
          operator delete(v6);
        }
        result = LastErrorPreRelease;
      }
      else if ( SetFilePointerEx((HANDLE)v15, (LARGE_INTEGER)(v4 + 105), 0LL, 0) )
      {
        if ( SetEndOfFile((HANDLE)v15) )
        {
          v30 = 0LL;
          v93 = 0LL;
          v31 = Microsoft::Diagnostics::CMemoryMappedStream::Create(&v103, (void *)v15, 4u);
          v32 = v31;
          if ( v31 >= 0 )
          {
            v36 = v103;
            if ( v103 )
            {
              std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::reset(&v93, v103);
              v30 = v93;
            }
            v89 = 0;
            v101 = 0;
            v92 = 0;
            v91 = 0;
            v90 = 0;
            v96 = 0;
            cchString = 0;
            v37 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CMemoryMappedStream *, const char *, __int64, unsigned int *))(*(_QWORD *)v36 + 32LL))(
                    v36,
                    "<?xml version=\"1.0\" encoding=\"utf-8\" ?><diagrules schemaversion=\"2\"><scenarios>",
                    79LL,
                    &v92);
            v38 = v37;
            if ( v37 >= 0 )
            {
              v45 = v92;
              if ( v92 == 79 )
              {
                v52 = 0;
LABEL_105:
                LODWORD(v103) = v45;
                while ( !(*(unsigned int (__fastcall **)(struct Microsoft::Diagnostics::CMemoryMappedStream *, char *, __int64, int *))(*(_QWORD *)v104 + 24LL))(
                           v104,
                           &v89,
                           1LL,
                           &v101) )
                {
                  v96 += v101;
                  if ( v91 >= 2u )
                  {
                    if ( v52 >= 3u )
                    {
                      if ( v89 == 34 )
                      {
                        v67 = cchString;
                        pcbBinary = cchString;
                        if ( !CryptStringToBinaryA(
                                (LPCSTR)((unsigned int)v103 + *((_QWORD *)v36 + 2)),
                                cchString,
                                1u,
                                (BYTE *)((unsigned int)v103 + *((_QWORD *)v36 + 2)),
                                &pcbBinary,
                                0LL,
                                0LL) )
                        {
                          v69 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                  retaddr,
                                  (void *)0x3E9,
                                  (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                                  v68);
                          if ( v30 )
                          {
                            v30[1] = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
                            v70 = (const void *)v30[2];
                            if ( v70 )
                            {
                              if ( !UnmapViewOfFile(v70) )
                              {
                                v71 = GetLastError();
                                v72 = (unsigned __int16)v71 | 0x80070000;
                                if ( v71 <= 0 )
                                  v72 = (unsigned int)v71;
                                Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v72);
                                __debugbreak();
                              }
                              v30[2] = 0LL;
                            }
                            operator delete(v30);
                          }
                          CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)&v98);
                          if ( v109 >= 8 )
                            operator delete((void *)lpFileName[0]);
                          v109 = 7LL;
                          v108 = 0LL;
                          LOWORD(lpFileName[0]) = 0;
                          if ( v6 )
                          {
                            v6[1] = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
                            v73 = (const void *)v6[2];
                            if ( v73 )
                            {
                              if ( !UnmapViewOfFile(v73) )
                              {
                                v74 = GetLastError();
                                v75 = (unsigned __int16)v74 | 0x80070000;
                                if ( v74 <= 0 )
                                  v75 = (unsigned int)v74;
                                Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v75);
                                __debugbreak();
                              }
                              v6[2] = 0LL;
                            }
                            operator delete(v6);
                          }
                          return v69;
                        }
                        v45 += pcbBinary - v67;
                        v76 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CMemoryMappedStream *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v36 + 40LL))(
                                v36,
                                v45,
                                0LL,
                                0LL);
                        if ( v76 < 0 )
                        {
                          wil::details::in1diag3::Return_HrPreRelease(
                            retaddr,
                            (void *)0x3F0,
                            (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                            (const char *)(unsigned int)v76);
                          std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v93);
                          CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)&v98);
                          std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
                          std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v94);
                          return (unsigned int)v76;
                        }
                        v52 = 0;
                        v90 = 0;
                        cchString = 0;
                        goto LABEL_105;
                      }
                      v53 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CMemoryMappedStream *, char *, __int64, unsigned int *))(*(_QWORD *)v36 + 32LL))(
                              v36,
                              &v89,
                              1LL,
                              &v92);
                      v54 = v53;
                      if ( v53 < 0 )
                      {
                        wil::details::in1diag3::Return_HrPreRelease(
                          retaddr,
                          (void *)0x3D4,
                          (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                          (const char *)(unsigned int)v53);
                        if ( v30 )
                        {
                          v30[1] = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
                          v55 = (const void *)v30[2];
                          if ( v55 )
                          {
                            if ( !UnmapViewOfFile(v55) )
                            {
                              v56 = GetLastError();
                              v57 = (unsigned __int16)v56 | 0x80070000;
                              if ( v56 <= 0 )
                                v57 = (unsigned int)v56;
                              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v57);
                              __debugbreak();
                            }
                            v30[2] = 0LL;
                          }
                          operator delete(v30);
                        }
                        CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)&v98);
                        if ( v109 >= 8 )
                          operator delete((void *)lpFileName[0]);
                        v109 = 7LL;
                        v108 = 0LL;
                        LOWORD(lpFileName[0]) = 0;
                        if ( v6 )
                        {
                          v6[1] = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
                          v58 = (const void *)v6[2];
                          if ( v58 )
                          {
                            if ( !UnmapViewOfFile(v58) )
                            {
                              v59 = GetLastError();
                              v60 = (unsigned __int16)v59 | 0x80070000;
                              if ( v59 <= 0 )
                                v60 = (unsigned int)v59;
                              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v60);
                              __debugbreak();
                            }
                            v6[2] = 0LL;
                          }
                          operator delete(v6);
                        }
                        return v54;
                      }
                      if ( v92 != 1 )
                      {
                        wil::details::in1diag3::Return_HrPreRelease(
                          retaddr,
                          (void *)0x3D5,
                          (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                          (const char *)0x8007000DLL);
                        if ( v30 )
                        {
                          v30[1] = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
                          v61 = (const void *)v30[2];
                          if ( v61 )
                          {
                            if ( !UnmapViewOfFile(v61) )
                            {
                              v62 = GetLastError();
                              v63 = (unsigned __int16)v62 | 0x80070000;
                              if ( v62 <= 0 )
                                v63 = (unsigned int)v62;
                              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v63);
                              __debugbreak();
                            }
                            v30[2] = 0LL;
                          }
                          operator delete(v30);
                        }
                        CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)&v98);
                        if ( v109 >= 8 )
                          operator delete((void *)lpFileName[0]);
                        v109 = 7LL;
                        v108 = 0LL;
                        LOWORD(lpFileName[0]) = 0;
                        if ( v6 )
                        {
                          v6[1] = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
                          v64 = (const void *)v6[2];
                          if ( v64 )
                          {
                            if ( !UnmapViewOfFile(v64) )
                            {
                              v65 = GetLastError();
                              v66 = (unsigned __int16)v65 | 0x80070000;
                              if ( v65 <= 0 )
                                v66 = (unsigned int)v65;
                              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v66);
                              __debugbreak();
                            }
                            v6[2] = 0LL;
                          }
                          operator delete(v6);
                        }
                        return 2147942413LL;
                      }
                      ++v45;
                      ++cchString;
                      v52 = v90;
                    }
                    else if ( v89 == 34 )
                    {
                      v90 = ++v52;
                    }
                  }
                  else if ( v89 == 123 )
                  {
                    ++v91;
                  }
                }
                if ( v96 == v97 )
                {
                  v77 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::CMemoryMappedStream *, const char *, __int64, unsigned int *))(*(_QWORD *)v36 + 32LL))(
                          v36,
                          "</scenarios></diagrules>",
                          24LL,
                          &v92);
                  v78 = v77;
                  if ( v77 >= 0 )
                  {
                    if ( v92 == 24 )
                    {
                      v79 = v45 + 24;
                      if ( v30 )
                        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::reset(&v93, 0LL);
                      if ( SetFilePointerEx((HANDLE)v15, (LARGE_INTEGER)v79, 0LL, 0) )
                      {
                        if ( SetEndOfFile((HANDLE)v15) )
                        {
                          v100 = 1;
                          if ( !CloseHandle((HANDLE)v15) )
                          {
                            v84 = GetLastError();
                            v85 = (unsigned __int16)v84 | 0x80070000;
                            if ( v84 <= 0 )
                              v85 = (unsigned int)v84;
                            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v85);
                            __debugbreak();
                          }
                          v99 = -1LL;
                          v86 = (const WCHAR *)lpFileName;
                          if ( v109 >= 8 )
                            v86 = lpFileName[0];
                          if ( MoveFileExW(v86, lpNewFileName, 1u) )
                          {
                            std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v93);
                            CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)&v98);
                            std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
                            std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v94);
                            result = 0LL;
                          }
                          else
                          {
                            v88 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                    retaddr,
                                    (void *)0x40B,
                                    (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                                    v87);
                            std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v93);
                            CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)&v98);
                            std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
                            std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v94);
                            result = v88;
                          }
                        }
                        else
                        {
                          v83 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                  retaddr,
                                  (void *)0x406,
                                  (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                                  v82);
                          std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v93);
                          CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)&v98);
                          std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
                          std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v94);
                          result = v83;
                        }
                      }
                      else
                      {
                        v81 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                retaddr,
                                (void *)0x405,
                                (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                                v80);
                        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v93);
                        CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)&v98);
                        std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
                        std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v94);
                        result = v81;
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_HrPreRelease(
                        retaddr,
                        (void *)0x3FF,
                        (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                        (const char *)0x8007000DLL);
                      std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v93);
                      CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)&v98);
                      std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
                      std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v94);
                      result = 2147942413LL;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x3FE,
                      (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                      (const char *)(unsigned int)v77);
                    std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v93);
                    CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)&v98);
                    std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
                    std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v94);
                    result = v78;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x3FB,
                    (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                    (const char *)0x8007000DLL);
                  std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v93);
                  CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)&v98);
                  std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
                  std::unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::CMemoryMappedStream>(&v94);
                  result = 2147942413LL;
                }
              }
              else
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x39C,
                  (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                  (const char *)0x8007000DLL);
                if ( v30 )
                {
                  v30[1] = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
                  v46 = (const void *)v30[2];
                  if ( v46 )
                  {
                    if ( !UnmapViewOfFile(v46) )
                    {
                      v47 = GetLastError();
                      v48 = (unsigned __int16)v47 | 0x80070000;
                      if ( v47 <= 0 )
                        v48 = (unsigned int)v47;
                      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v48);
                      __debugbreak();
                    }
                    v30[2] = 0LL;
                  }
                  operator delete(v30);
                }
                CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)&v98);
                if ( v109 >= 8 )
                  operator delete((void *)lpFileName[0]);
                v109 = 7LL;
                v108 = 0LL;
                LOWORD(lpFileName[0]) = 0;
                if ( v6 )
                {
                  v6[1] = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
                  v49 = (const void *)v6[2];
                  if ( v49 )
                  {
                    if ( !UnmapViewOfFile(v49) )
                    {
                      v50 = GetLastError();
                      v51 = (unsigned __int16)v50 | 0x80070000;
                      if ( v50 <= 0 )
                        v51 = (unsigned int)v50;
                      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v51);
                      __debugbreak();
                    }
                    v6[2] = 0LL;
                  }
                  operator delete(v6);
                }
                result = 2147942413LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x39B,
                (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                (const char *)(unsigned int)v37);
              if ( v30 )
              {
                v30[1] = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
                v39 = (const void *)v30[2];
                if ( v39 )
                {
                  if ( !UnmapViewOfFile(v39) )
                  {
                    v40 = GetLastError();
                    v41 = (unsigned __int16)v40 | 0x80070000;
                    if ( v40 <= 0 )
                      v41 = (unsigned int)v40;
                    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v41);
                    __debugbreak();
                  }
                  v30[2] = 0LL;
                }
                operator delete(v30);
              }
              CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)&v98);
              if ( v109 >= 8 )
                operator delete((void *)lpFileName[0]);
              v109 = 7LL;
              v108 = 0LL;
              LOWORD(lpFileName[0]) = 0;
              if ( v6 )
              {
                v6[1] = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
                v42 = (const void *)v6[2];
                if ( v42 )
                {
                  if ( !UnmapViewOfFile(v42) )
                  {
                    v43 = GetLastError();
                    v44 = (unsigned __int16)v43 | 0x80070000;
                    if ( v43 <= 0 )
                      v44 = (unsigned int)v43;
                    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v44);
                    __debugbreak();
                  }
                  v6[2] = 0LL;
                }
                operator delete(v6);
              }
              result = v38;
            }
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x38D,
              (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
              (const char *)(unsigned int)v31);
            CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)&v98);
            if ( v109 >= 8 )
              operator delete((void *)lpFileName[0]);
            v109 = 7LL;
            v108 = 0LL;
            LOWORD(lpFileName[0]) = 0;
            if ( v6 )
            {
              v6[1] = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
              v33 = (const void *)v6[2];
              if ( v33 )
              {
                if ( !UnmapViewOfFile(v33) )
                {
                  v34 = GetLastError();
                  v35 = (unsigned __int16)v34 | 0x80070000;
                  if ( v34 <= 0 )
                    v35 = (unsigned int)v34;
                  Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v35);
                  __debugbreak();
                }
                v6[2] = 0LL;
              }
              operator delete(v6);
            }
            result = v32;
          }
        }
        else
        {
          v26 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                  retaddr,
                  (void *)0x388,
                  (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                  v25);
          CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)&v98);
          if ( v109 >= 8 )
            operator delete((void *)lpFileName[0]);
          v109 = 7LL;
          v108 = 0LL;
          LOWORD(lpFileName[0]) = 0;
          if ( v6 )
          {
            v6[1] = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
            v27 = (const void *)v6[2];
            if ( v27 )
            {
              if ( !UnmapViewOfFile(v27) )
              {
                v28 = GetLastError();
                v29 = (unsigned __int16)v28 | 0x80070000;
                if ( v28 <= 0 )
                  v29 = (unsigned int)v28;
                Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v29);
                __debugbreak();
              }
              v6[2] = 0LL;
            }
            operator delete(v6);
          }
          result = v26;
        }
      }
      else
      {
        v21 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                retaddr,
                (void *)0x387,
                (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                v20);
        CAutoDeleteFile::~CAutoDeleteFile((CAutoDeleteFile *)&v98);
        if ( v109 >= 8 )
          operator delete((void *)lpFileName[0]);
        v109 = 7LL;
        v108 = 0LL;
        LOWORD(lpFileName[0]) = 0;
        if ( v6 )
        {
          v6[1] = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
          v22 = (const void *)v6[2];
          if ( v22 )
          {
            if ( !UnmapViewOfFile(v22) )
            {
              v23 = GetLastError();
              v24 = (unsigned __int16)v23 | 0x80070000;
              if ( v23 <= 0 )
                v24 = (unsigned int)v23;
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v24);
              __debugbreak();
            }
            v6[2] = 0LL;
          }
          operator delete(v6);
        }
        result = v21;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x36E,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v7);
      result = v8;
    }
  }
  catch ( ... )
  {
    v97 = wil::ResultFromCaughtException(v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40F,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
      (const char *)v97);
    return v97;
  }
  return result;
}
