/*
 * XREFs of ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z @ 0x18009C44C
 * Callers:
 *     ?DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z @ 0x18009D430 (-DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?DumpProcessByPID@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z @ 0x18009D8F0 (-DumpProcessByPID@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180003D40 (--1Event@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800052B0 (--1-$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ??1?$HandleT@UFileHandleTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180017EC4 (--1-$HandleT@UFileHandleTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEA.c)
 *     ?LoadSystemLibrary@Utils@Diagnostics@Microsoft@@SA?AV?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@3@PEBG@Z @ 0x18001C728 (-LoadSystemLibrary@Utils@Diagnostics@Microsoft@@SA-AV-$HandleT@UModuleHandleTraits@@@Wrappers@WR.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18001D214 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18001D37C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18005B7DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?BuildInheritHandleAttributeList@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAA?AV?$HandleT@UHeapAllocatedProcThreadAttributeListTrait@@@Wrappers@WRL@3@PEBQEAXI@Z @ 0x18009DAB4 (-BuildInheritHandleAttributeList@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAA-AV-$HandleT@U.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcess(
        Microsoft::Diagnostics::CGetProcessDumpAction *this,
        DWORD a2,
        const WCHAR *a3,
        struct Microsoft::Diagnostics::CWideStringStream *a4)
{
  wil *v8; // rcx
  HANDLE v9; // rsi
  __int64 result; // rax
  HANDLE v11; // r14
  signed int LastError; // eax
  int v13; // ebx
  signed int v14; // eax
  unsigned __int64 v15; // rcx
  __int64 v16; // rcx
  const char *v17; // r9
  unsigned int v18; // ebx
  signed int v19; // eax
  unsigned __int64 v20; // rcx
  signed int v21; // eax
  unsigned __int64 v22; // rcx
  LPPROC_THREAD_ATTRIBUTE_LIST v23; // rbx
  signed int v24; // eax
  unsigned __int64 v25; // rcx
  signed int v26; // eax
  unsigned __int64 v27; // rcx
  __int64 appended; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  WCHAR *v36; // rdx
  signed int v37; // eax
  int v38; // edi
  GUID *v39; // rax
  LPPROC_THREAD_ATTRIBUTE_LIST v40; // rbx
  signed int v41; // eax
  unsigned __int64 v42; // rcx
  signed int v43; // eax
  unsigned __int64 v44; // rcx
  HANDLE hProcess; // rbx
  HANDLE hThread; // rdi
  DWORD v47; // eax
  const char *v48; // r9
  const char *v49; // r9
  unsigned int v50; // r15d
  signed int v51; // eax
  unsigned __int64 v52; // rcx
  signed int v53; // eax
  unsigned __int64 v54; // rcx
  LPPROC_THREAD_ATTRIBUTE_LIST v55; // rbx
  signed int v56; // eax
  unsigned __int64 v57; // rcx
  signed int v58; // eax
  unsigned __int64 v59; // rcx
  GUID *v60; // rax
  DWORD v61; // r15d
  signed int v62; // eax
  unsigned __int64 v63; // rcx
  signed int v64; // eax
  unsigned __int64 v65; // rcx
  LPPROC_THREAD_ATTRIBUTE_LIST v66; // rbx
  signed int v67; // eax
  unsigned __int64 v68; // rcx
  signed int v69; // eax
  unsigned __int64 v70; // rcx
  signed int v71; // eax
  unsigned __int64 v72; // rcx
  signed int v73; // eax
  unsigned __int64 v74; // rcx
  LPPROC_THREAD_ATTRIBUTE_LIST v75; // rbx
  signed int v76; // eax
  unsigned __int64 v77; // rcx
  unsigned int LastErrorPreRelease; // r15d
  signed int v79; // eax
  unsigned __int64 v80; // rcx
  signed int v81; // eax
  unsigned __int64 v82; // rcx
  LPPROC_THREAD_ATTRIBUTE_LIST v83; // rbx
  signed int v84; // eax
  unsigned __int64 v85; // rcx
  signed int v86; // eax
  unsigned __int64 v87; // rcx
  unsigned int v88; // r15d
  signed int v89; // eax
  unsigned __int64 v90; // rcx
  signed int v91; // eax
  unsigned __int64 v92; // rcx
  LPPROC_THREAD_ATTRIBUTE_LIST v93; // rbx
  signed int v94; // eax
  unsigned __int64 v95; // rcx
  signed int v96; // eax
  unsigned __int64 v97; // rcx
  const char *v98; // r9
  unsigned int v99; // ebx
  FARPROC ProcAddress; // rax
  const char *v101; // r9
  unsigned int v102; // ebx
  DWORD v103; // ebx
  void **v104; // [rsp+50h] [rbp-1A8h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList; // [rsp+58h] [rbp-1A0h]
  BOOL Wow64Process; // [rsp+60h] [rbp-198h] BYREF
  DWORD ExitCode; // [rsp+64h] [rbp-194h] BYREF
  _QWORD v108[2]; // [rsp+68h] [rbp-190h] BYREF
  _QWORD v109[2]; // [rsp+78h] [rbp-180h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+88h] [rbp-170h] BYREF
  _QWORD v111[2]; // [rsp+A0h] [rbp-158h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+B0h] [rbp-148h] BYREF
  void **v113; // [rsp+C8h] [rbp-130h]
  HANDLE v114; // [rsp+D0h] [rbp-128h]
  void **v115; // [rsp+D8h] [rbp-120h]
  HANDLE v116; // [rsp+E0h] [rbp-118h]
  __int64 v117; // [rsp+E8h] [rbp-110h]
  _STARTUPINFOW StartupInfo; // [rsp+F0h] [rbp-108h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST v119; // [rsp+158h] [rbp-A0h]
  void *v120[2]; // [rsp+160h] [rbp-98h] BYREF
  __int64 v121; // [rsp+170h] [rbp-88h]
  unsigned __int64 v122; // [rsp+178h] [rbp-80h]
  __int64 v123; // [rsp+180h] [rbp-78h] BYREF
  LPWSTR lpCommandLine[2]; // [rsp+188h] [rbp-70h] BYREF
  __int64 v125; // [rsp+198h] [rbp-60h]
  unsigned __int64 v126; // [rsp+1A0h] [rbp-58h]
  int v127; // [rsp+1A8h] [rbp-50h]
  __int16 v128; // [rsp+1ACh] [rbp-4Ch]
  __int64 v129; // [rsp+1B0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v117 = -2LL;
  try
  {
    v9 = OpenProcess(0x410u, 1, a2);
    v108[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    v108[1] = v9;
    if ( v9 )
    {
      SecurityAttributes.nLength = 24;
      SecurityAttributes.lpSecurityDescriptor = 0LL;
      SecurityAttributes.bInheritHandle = 1;
      v11 = CreateFileW(a3, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
      v109[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      v109[1] = v11;
      if ( v11 == (HANDLE)-1LL )
      {
        LastError = GetLastError();
        v13 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v13 = LastError;
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          (__int64)&GUID_NULL,
          (__int64)&GUID_NULL,
          0,
          0x2BCu,
          v13,
          2u,
          L"GetProcessDump failed to create output file");
        if ( v13 < 0 )
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0xDC,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v13);
        if ( !CloseHandle(v9) )
        {
          v14 = GetLastError();
          v15 = (unsigned __int16)v14 | 0x80070000;
          if ( v14 <= 0 )
            v15 = (unsigned int)v14;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v15);
          __debugbreak();
        }
        result = (unsigned int)v13;
      }
      else
      {
        Wow64Process = 0;
        if ( IsWow64Process(v9, &Wow64Process) )
        {
          if ( Wow64Process )
          {
            v111[0] = v9;
            v111[1] = v11;
            Microsoft::Diagnostics::CGetProcessDumpAction::BuildInheritHandleAttributeList(v16, &v104, v111);
            if ( lpAttributeList )
            {
              v123 = 128LL;
              v126 = 7LL;
              v125 = 0LL;
              LOWORD(lpCommandLine[0]) = 0;
              std::wstring::assign((void **)lpCommandLine, (char *)&psz, 0LL);
              v127 = 0;
              v128 = 32;
              v129 = 0LL;
              v122 = 7LL;
              v121 = 0LL;
              LOWORD(v120[0]) = 0;
              std::wstring::assign(
                v120,
                (char *)L"%windir%\\SysWow64\\dtdump.exe",
                aWindirSyswow64_0[0] != 0 ? 0x1C : 0);
              Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)v120);
              appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v123, v120);
              v29 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L" -handle ");
              v30 = Microsoft::Diagnostics::CWideStringStream::operator<<(v29, (__int64)v9);
              v31 = Microsoft::Diagnostics::CWideStringStream::operator<<(v30, (char *)L" -dumptype ");
              v32 = Microsoft::Diagnostics::CWideStringStream::operator<<(v31, *((_DWORD *)this + 50));
              v33 = Microsoft::Diagnostics::CWideStringStream::operator<<(v32, (char *)L" -dumpfile ");
              v34 = Microsoft::Diagnostics::CWideStringStream::operator<<(v33, (__int64)v11);
              v35 = Microsoft::Diagnostics::CWideStringStream::operator<<(v34, (char *)L" -pid ");
              Microsoft::Diagnostics::CWideStringStream::operator<<(v35, a2);
              memset(&ProcessInformation, 0, sizeof(ProcessInformation));
              memset_0(&StartupInfo, 0, 0x70uLL);
              StartupInfo.cb = 112;
              v119 = lpAttributeList;
              v36 = (WCHAR *)lpCommandLine;
              if ( v126 >= 8 )
                v36 = lpCommandLine[0];
              if ( CreateProcessW(0LL, v36, 0LL, 0LL, 1, 0x8080000u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
              {
                v113 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
                hProcess = ProcessInformation.hProcess;
                v114 = ProcessInformation.hProcess;
                v115 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
                hThread = ProcessInformation.hThread;
                v116 = ProcessInformation.hThread;
                v47 = WaitForSingleObject(ProcessInformation.hProcess, 0xEA60u);
                if ( v47 == 258 )
                {
                  v88 = wil::details::in1diag3::Return_Win32PreRelease(
                          retaddr,
                          288LL,
                          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                          (const char *)0x5B4);
                  if ( hThread && !CloseHandle(hThread) )
                  {
                    v89 = GetLastError();
                    v90 = (unsigned __int16)v89 | 0x80070000;
                    if ( v89 <= 0 )
                      v90 = (unsigned int)v89;
                    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v90);
                  }
                  if ( hProcess && !CloseHandle(hProcess) )
                  {
                    v91 = GetLastError();
                    v92 = (unsigned __int16)v91 | 0x80070000;
                    if ( v91 <= 0 )
                      v92 = (unsigned int)v91;
                    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v92);
                  }
                  if ( v122 >= 8 )
                    operator delete(v120[0]);
                  v122 = 7LL;
                  v121 = 0LL;
                  LOWORD(v120[0]) = 0;
                  if ( v126 >= 8 )
                    operator delete(lpCommandLine[0]);
                  v126 = 7LL;
                  v125 = 0LL;
                  LOWORD(lpCommandLine[0]) = 0;
                  v104 = &Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTrait>::`vftable';
                  v93 = lpAttributeList;
                  if ( lpAttributeList )
                  {
                    DeleteProcThreadAttributeList(lpAttributeList);
                    operator delete[](v93);
                    lpAttributeList = 0LL;
                  }
                  if ( !CloseHandle(v11) )
                  {
                    v94 = GetLastError();
                    v95 = (unsigned __int16)v94 | 0x80070000;
                    if ( v94 <= 0 )
                      v95 = (unsigned int)v94;
                    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v95);
                  }
                  if ( !CloseHandle(v9) )
                  {
                    v96 = GetLastError();
                    v97 = (unsigned __int16)v96 | 0x80070000;
                    if ( v96 <= 0 )
                      v97 = (unsigned int)v96;
                    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v97);
                    __debugbreak();
                  }
                  result = v88;
                }
                else if ( v47 == -1 )
                {
                  LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                          retaddr,
                                          (void *)0x122,
                                          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                                          v48);
                  if ( hThread && !CloseHandle(hThread) )
                  {
                    v79 = GetLastError();
                    v80 = (unsigned __int16)v79 | 0x80070000;
                    if ( v79 <= 0 )
                      v80 = (unsigned int)v79;
                    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v80);
                  }
                  if ( hProcess && !CloseHandle(hProcess) )
                  {
                    v81 = GetLastError();
                    v82 = (unsigned __int16)v81 | 0x80070000;
                    if ( v81 <= 0 )
                      v82 = (unsigned int)v81;
                    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v82);
                  }
                  if ( v122 >= 8 )
                    operator delete(v120[0]);
                  v122 = 7LL;
                  v121 = 0LL;
                  LOWORD(v120[0]) = 0;
                  if ( v126 >= 8 )
                    operator delete(lpCommandLine[0]);
                  v126 = 7LL;
                  v125 = 0LL;
                  LOWORD(lpCommandLine[0]) = 0;
                  v104 = &Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTrait>::`vftable';
                  v83 = lpAttributeList;
                  if ( lpAttributeList )
                  {
                    DeleteProcThreadAttributeList(lpAttributeList);
                    operator delete[](v83);
                    lpAttributeList = 0LL;
                  }
                  if ( !CloseHandle(v11) )
                  {
                    v84 = GetLastError();
                    v85 = (unsigned __int16)v84 | 0x80070000;
                    if ( v84 <= 0 )
                      v85 = (unsigned int)v84;
                    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v85);
                  }
                  if ( !CloseHandle(v9) )
                  {
                    v86 = GetLastError();
                    v87 = (unsigned __int16)v86 | 0x80070000;
                    if ( v86 <= 0 )
                      v87 = (unsigned int)v86;
                    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v87);
                    __debugbreak();
                  }
                  result = LastErrorPreRelease;
                }
                else
                {
                  ExitCode = 0;
                  if ( GetExitCodeProcess(hProcess, &ExitCode) )
                  {
                    if ( ExitCode )
                    {
                      v60 = &GUID_NULL;
                      if ( *((_QWORD *)this + 6) )
                        v60 = (GUID *)*((_QWORD *)this + 6);
                      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
                        (__int64)this + 64,
                        (__int64)v60,
                        0x2Eu,
                        0x2BCu,
                        ExitCode,
                        2u,
                        L"GetProcessDumpAction: Dumping 32-bit procees failed");
                      v61 = ExitCode;
                      if ( (ExitCode & 0x80000000) != 0 )
                        wil::details::in1diag3::Return_HrPreRelease(
                          retaddr,
                          (void *)0x135,
                          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                          (const char *)ExitCode);
                      if ( hThread && !CloseHandle(hThread) )
                      {
                        v62 = GetLastError();
                        v63 = (unsigned __int16)v62 | 0x80070000;
                        if ( v62 <= 0 )
                          v63 = (unsigned int)v62;
                        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v63);
                      }
                      if ( hProcess && !CloseHandle(hProcess) )
                      {
                        v64 = GetLastError();
                        v65 = (unsigned __int16)v64 | 0x80070000;
                        if ( v64 <= 0 )
                          v65 = (unsigned int)v64;
                        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v65);
                      }
                      if ( v122 >= 8 )
                        operator delete(v120[0]);
                      v122 = 7LL;
                      v121 = 0LL;
                      LOWORD(v120[0]) = 0;
                      if ( v126 >= 8 )
                        operator delete(lpCommandLine[0]);
                      v126 = 7LL;
                      v125 = 0LL;
                      LOWORD(lpCommandLine[0]) = 0;
                      v104 = &Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTrait>::`vftable';
                      v66 = lpAttributeList;
                      if ( lpAttributeList )
                      {
                        DeleteProcThreadAttributeList(lpAttributeList);
                        operator delete[](v66);
                        lpAttributeList = 0LL;
                      }
                      if ( !CloseHandle(v11) )
                      {
                        v67 = GetLastError();
                        v68 = (unsigned __int16)v67 | 0x80070000;
                        if ( v67 <= 0 )
                          v68 = (unsigned int)v67;
                        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v68);
                      }
                      if ( !CloseHandle(v9) )
                      {
                        v69 = GetLastError();
                        v70 = (unsigned __int16)v69 | 0x80070000;
                        if ( v69 <= 0 )
                          v70 = (unsigned int)v69;
                        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v70);
                        __debugbreak();
                      }
                      result = v61;
                    }
                    else
                    {
                      if ( hThread && !CloseHandle(hThread) )
                      {
                        v71 = GetLastError();
                        v72 = (unsigned __int16)v71 | 0x80070000;
                        if ( v71 <= 0 )
                          v72 = (unsigned int)v71;
                        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v72);
                      }
                      if ( hProcess && !CloseHandle(hProcess) )
                      {
                        v73 = GetLastError();
                        v74 = (unsigned __int16)v73 | 0x80070000;
                        if ( v73 <= 0 )
                          v74 = (unsigned int)v73;
                        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v74);
                      }
                      if ( v122 >= 8 )
                        operator delete(v120[0]);
                      v122 = 7LL;
                      v121 = 0LL;
                      LOWORD(v120[0]) = 0;
                      if ( v126 >= 8 )
                        operator delete(lpCommandLine[0]);
                      v126 = 7LL;
                      v125 = 0LL;
                      LOWORD(lpCommandLine[0]) = 0;
                      v104 = &Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTrait>::`vftable';
                      v75 = lpAttributeList;
                      if ( lpAttributeList )
                      {
                        DeleteProcThreadAttributeList(lpAttributeList);
                        operator delete[](v75);
                        lpAttributeList = 0LL;
                      }
                      if ( !CloseHandle(v11) )
                      {
                        v76 = GetLastError();
                        v77 = (unsigned __int16)v76 | 0x80070000;
                        if ( v76 <= 0 )
                          v77 = (unsigned int)v76;
                        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v77);
                      }
                      Microsoft::WRL::Wrappers::Event::~Event((Microsoft::WRL::Wrappers::Event *)v108);
                      result = 0LL;
                    }
                  }
                  else
                  {
                    v50 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)0x129,
                            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                            v49);
                    if ( hThread && !CloseHandle(hThread) )
                    {
                      v51 = GetLastError();
                      v52 = (unsigned __int16)v51 | 0x80070000;
                      if ( v51 <= 0 )
                        v52 = (unsigned int)v51;
                      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v52);
                    }
                    if ( hProcess && !CloseHandle(hProcess) )
                    {
                      v53 = GetLastError();
                      v54 = (unsigned __int16)v53 | 0x80070000;
                      if ( v53 <= 0 )
                        v54 = (unsigned int)v53;
                      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v54);
                    }
                    if ( v122 >= 8 )
                      operator delete(v120[0]);
                    v122 = 7LL;
                    v121 = 0LL;
                    LOWORD(v120[0]) = 0;
                    if ( v126 >= 8 )
                      operator delete(lpCommandLine[0]);
                    v126 = 7LL;
                    v125 = 0LL;
                    LOWORD(lpCommandLine[0]) = 0;
                    v104 = &Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTrait>::`vftable';
                    v55 = lpAttributeList;
                    if ( lpAttributeList )
                    {
                      DeleteProcThreadAttributeList(lpAttributeList);
                      operator delete[](v55);
                      lpAttributeList = 0LL;
                    }
                    if ( !CloseHandle(v11) )
                    {
                      v56 = GetLastError();
                      v57 = (unsigned __int16)v56 | 0x80070000;
                      if ( v56 <= 0 )
                        v57 = (unsigned int)v56;
                      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v57);
                    }
                    if ( !CloseHandle(v9) )
                    {
                      v58 = GetLastError();
                      v59 = (unsigned __int16)v58 | 0x80070000;
                      if ( v58 <= 0 )
                        v59 = (unsigned int)v58;
                      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v59);
                      __debugbreak();
                    }
                    result = v50;
                  }
                }
              }
              else
              {
                v37 = GetLastError();
                v38 = (unsigned __int16)v37 | 0x80070000;
                if ( v37 <= 0 )
                  v38 = v37;
                v39 = &GUID_NULL;
                if ( *((_QWORD *)this + 6) )
                  v39 = (GUID *)*((_QWORD *)this + 6);
                Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
                  (__int64)this + 64,
                  (__int64)v39,
                  0x2Du,
                  0x2BCu,
                  v38,
                  2u,
                  L"GetProcessDumpAction: CreateProcess failed");
                if ( v38 < 0 )
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x111,
                    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                    (const char *)(unsigned int)v38);
                if ( v122 >= 8 )
                  operator delete(v120[0]);
                v122 = 7LL;
                v121 = 0LL;
                LOWORD(v120[0]) = 0;
                if ( v126 >= 8 )
                  operator delete(lpCommandLine[0]);
                v126 = 7LL;
                v125 = 0LL;
                LOWORD(lpCommandLine[0]) = 0;
                v104 = &Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTrait>::`vftable';
                v40 = lpAttributeList;
                if ( lpAttributeList )
                {
                  DeleteProcThreadAttributeList(lpAttributeList);
                  operator delete[](v40);
                  lpAttributeList = 0LL;
                }
                if ( !CloseHandle(v11) )
                {
                  v41 = GetLastError();
                  v42 = (unsigned __int16)v41 | 0x80070000;
                  if ( v41 <= 0 )
                    v42 = (unsigned int)v41;
                  Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v42);
                }
                if ( !CloseHandle(v9) )
                {
                  v43 = GetLastError();
                  v44 = (unsigned __int16)v43 | 0x80070000;
                  if ( v43 <= 0 )
                    v44 = (unsigned int)v43;
                  Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v44);
                  __debugbreak();
                }
                result = (unsigned int)v38;
              }
            }
            else
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xEC,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                (const char *)0x80004005LL);
              v104 = &Microsoft::WRL::Wrappers::HandleT<HeapAllocatedProcThreadAttributeListTrait>::`vftable';
              v23 = lpAttributeList;
              if ( lpAttributeList )
              {
                DeleteProcThreadAttributeList(lpAttributeList);
                operator delete[](v23);
                lpAttributeList = 0LL;
              }
              if ( !CloseHandle(v11) )
              {
                v24 = GetLastError();
                v25 = (unsigned __int16)v24 | 0x80070000;
                if ( v24 <= 0 )
                  v25 = (unsigned int)v24;
                Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v25);
              }
              if ( !CloseHandle(v9) )
              {
                v26 = GetLastError();
                v27 = (unsigned __int16)v26 | 0x80070000;
                if ( v26 <= 0 )
                  v27 = (unsigned int)v26;
                Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v27);
                __debugbreak();
              }
              result = 2147500037LL;
            }
          }
          else
          {
            Microsoft::Diagnostics::Utils::LoadSystemLibrary(&v104);
            if ( lpAttributeList )
            {
              ProcAddress = GetProcAddress((HMODULE)lpAttributeList, "MiniDumpWriteDump");
              if ( ProcAddress )
              {
                if ( ((unsigned int (__fastcall *)(HANDLE, _QWORD, HANDLE, _QWORD, _QWORD, _QWORD, _QWORD))ProcAddress)(
                       v9,
                       a2,
                       v11,
                       *((unsigned int *)this + 50),
                       0LL,
                       0LL,
                       0LL) )
                {
                  Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::~HandleT<ModuleHandleTraits>(&v104);
                  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::FileHandleTraits>::~HandleT<Microsoft::WRL::Wrappers::HandleTraits::FileHandleTraits>(v109);
                  Microsoft::WRL::Wrappers::Event::~Event((Microsoft::WRL::Wrappers::Event *)v108);
                  result = 0LL;
                }
                else
                {
                  v103 = GetLastError();
                  Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
                    (__int64)&GUID_NULL,
                    (__int64)&GUID_NULL,
                    0,
                    0x2BCu,
                    v103,
                    2u,
                    L"GetProcessDump failed to write mini dump");
                  if ( (v103 & 0x80000000) != 0 )
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x15E,
                      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                      (const char *)v103);
                  Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::~HandleT<ModuleHandleTraits>(&v104);
                  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::FileHandleTraits>::~HandleT<Microsoft::WRL::Wrappers::HandleTraits::FileHandleTraits>(v109);
                  Microsoft::WRL::Wrappers::Event::~Event((Microsoft::WRL::Wrappers::Event *)v108);
                  result = v103;
                }
              }
              else
              {
                v102 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                         retaddr,
                         (void *)0x144,
                         (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                         v101);
                Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::~HandleT<ModuleHandleTraits>(&v104);
                Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::FileHandleTraits>::~HandleT<Microsoft::WRL::Wrappers::HandleTraits::FileHandleTraits>(v109);
                Microsoft::WRL::Wrappers::Event::~Event((Microsoft::WRL::Wrappers::Event *)v108);
                result = v102;
              }
            }
            else
            {
              v99 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                      retaddr,
                      (void *)0x13D,
                      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                      v98);
              Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::~HandleT<ModuleHandleTraits>(&v104);
              Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::FileHandleTraits>::~HandleT<Microsoft::WRL::Wrappers::HandleTraits::FileHandleTraits>(v109);
              Microsoft::WRL::Wrappers::Event::~Event((Microsoft::WRL::Wrappers::Event *)v108);
              result = v99;
            }
          }
        }
        else
        {
          v18 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                  retaddr,
                  (void *)0xE1,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                  v17);
          if ( !CloseHandle(v11) )
          {
            v19 = GetLastError();
            v20 = (unsigned __int16)v19 | 0x80070000;
            if ( v19 <= 0 )
              v20 = (unsigned int)v19;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v20);
          }
          if ( !CloseHandle(v9) )
          {
            v21 = GetLastError();
            v22 = (unsigned __int16)v21 | 0x80070000;
            if ( v21 <= 0 )
              v22 = (unsigned int)v21;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v22);
            __debugbreak();
          }
          result = v18;
        }
      }
    }
    else
    {
      if ( a4 )
      {
        if ( GetLastError() == 5 )
          Microsoft::Diagnostics::CWideStringStream::operator<<(
            (__int64)a4,
            (char *)L"Failed to open process: access denied\r\n");
        else
          Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)a4, (char *)L"Failed to open process\r\n");
      }
      result = 0LL;
    }
  }
  catch ( ... )
  {
    Wow64Process = wil::ResultFromCaughtException(v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x164,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
      (const char *)Wow64Process);
    return Wow64Process;
  }
  return result;
}
