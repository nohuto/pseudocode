/*
 * XREFs of ?Execute@CRADARAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800AC890
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18001D214 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18001D37C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x180026DA8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180026DA8.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18005B734 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C920 (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=7
_BOOL8 __fastcall Microsoft::Diagnostics::CRADARAction::Execute(
        Microsoft::Diagnostics::CRADARAction *this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  unsigned int v4; // r15d
  unsigned __int64 v5; // rsi
  __int64 v6; // rcx
  const wchar_t *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  const char *v12; // r9
  wchar_t *v13; // r14
  wchar_t *v14; // rdx
  void **v15; // rax
  void **v16; // rsi
  int v17; // ebx
  __int64 appended; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  WCHAR *v21; // rdx
  const char *v22; // r9
  wil *v23; // rcx
  signed int LastError; // eax
  unsigned __int64 v25; // rcx
  BOOL Wow64Process; // [rsp+50h] [rbp-1A8h] BYREF
  int v28; // [rsp+54h] [rbp-1A4h]
  _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-1A0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-188h]
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-178h] BYREF
  wchar_t *String[3]; // [rsp+F0h] [rbp-108h] BYREF
  unsigned __int64 v33; // [rsp+108h] [rbp-F0h]
  void *v34[2]; // [rsp+110h] [rbp-E8h] BYREF
  __int64 v35; // [rsp+120h] [rbp-D8h]
  unsigned __int64 v36; // [rsp+128h] [rbp-D0h]
  void *v37[2]; // [rsp+130h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+140h] [rbp-B8h]
  unsigned __int64 v39; // [rsp+148h] [rbp-B0h]
  __int64 v40; // [rsp+150h] [rbp-A8h] BYREF
  LPWSTR lpCommandLine[2]; // [rsp+158h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+168h] [rbp-90h]
  unsigned __int64 v43; // [rsp+170h] [rbp-88h]
  int v44; // [rsp+178h] [rbp-80h]
  __int16 v45; // [rsp+17Ch] [rbp-7Ch]
  __int64 v46; // [rsp+180h] [rbp-78h]
  void *v47[3]; // [rsp+188h] [rbp-70h] BYREF
  unsigned __int64 v48; // [rsp+1A0h] [rbp-58h]
  void *v49[4]; // [rsp+1A8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v30 = -2LL;
  v28 = 0;
  try
  {
    v4 = 0;
    v5 = -1LL;
    if ( *((_QWORD *)this + 19) )
    {
      v33 = 7LL;
      String[2] = 0LL;
      LOWORD(String[0]) = 0;
      std::wstring::assign((void **)String, (void **)this + 17, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v6 = *((_QWORD *)this + 6);
      if ( v6 )
        Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(v6, (unsigned __int64 *)String);
      v7 = (const wchar_t *)String;
      if ( v33 >= 8 )
        v7 = String[0];
      v4 = _wcstoui64(v7, 0LL, 0);
      if ( v33 >= 8 )
        operator delete(String[0]);
    }
    if ( a2 )
    {
      v8 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)a2, (char *)L"PID: ");
      v9 = Microsoft::Diagnostics::CWideStringStream::operator<<(v8, v4);
      v10 = Microsoft::Diagnostics::CWideStringStream::operator<<(v9, (char *)L"; Wait Time (min): ");
      v11 = Microsoft::Diagnostics::CWideStringStream::operator<<(v10, *((_QWORD *)this + 21));
      Microsoft::Diagnostics::CWideStringStream::operator<<(v11, (char *)L"\r\n");
    }
    v13 = (wchar_t *)OpenProcess(0x400u, 0, v4);
    if ( !v13 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x4E,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\radaraction.cpp",
        v12);
    String[0] = (wchar_t *)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
    String[1] = v13;
    v36 = 7LL;
    v35 = 0LL;
    LOWORD(v34[0]) = 0;
    v40 = 128LL;
    v43 = 7LL;
    v42 = 0LL;
    LOWORD(lpCommandLine[0]) = 0;
    std::wstring::assign((void **)lpCommandLine, (char *)&psz, 0LL);
    v44 = 0;
    v45 = 32;
    v46 = 0LL;
    Wow64Process = 0;
    if ( !IsWow64Process(v13, &Wow64Process) || (v14 = L"%windir%\\SysWow64\\RdrLeakDiag.exe", !Wow64Process) )
      v14 = L"%windir%\\system32\\RdrLeakDiag.exe";
    if ( *v14 )
    {
      do
        ++v5;
      while ( v14[v5] );
    }
    else
    {
      v5 = 0LL;
    }
    std::wstring::assign(v34, (char *)v14, v5);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)v34);
    if ( *((_BYTE *)this + 176) )
    {
      v15 = std::to_wstring(v49, *((_QWORD *)this + 21));
      v28 = 1;
      v16 = (void **)std::operator+<unsigned short>(v47, (char *)L" -wait ", (const void **)v15);
      v17 = 3;
    }
    else
    {
      v39 = 7LL;
      v38 = 0LL;
      LOWORD(v37[0]) = 0;
      std::wstring::assign(v37, (char *)&psz, 0LL);
      v16 = v37;
      v17 = 4;
    }
    v28 = v17;
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v40, v34);
    v19 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L" -p ");
    v20 = Microsoft::Diagnostics::CWideStringStream::operator<<(v19, v4);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v20, v16);
    if ( (v17 & 4) != 0 )
    {
      LOBYTE(v17) = v17 & 0xFB;
      if ( v39 >= 8 )
        operator delete(v37[0]);
      v39 = 7LL;
      v38 = 0LL;
      LOWORD(v37[0]) = 0;
    }
    if ( (v17 & 2) != 0 )
    {
      LOBYTE(v17) = v17 & 0xFD;
      if ( v48 >= 8 )
        operator delete(v47[0]);
      v48 = 7LL;
      v47[2] = 0LL;
      LOWORD(v47[0]) = 0;
    }
    if ( (v17 & 1) != 0 && v49[3] >= (void *)8 )
      operator delete(v49[0]);
    StartupInfo.cb = 0;
    memset_0(&StartupInfo.lpReserved, 0, 0x60uLL);
    memset(&ProcessInformation, 0, sizeof(ProcessInformation));
    v21 = (WCHAR *)lpCommandLine;
    if ( v43 >= 8 )
      v21 = lpCommandLine[0];
    if ( !CreateProcessW(0LL, v21, 0LL, 0LL, 0, 0x20u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x66,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\radaraction.cpp",
        v22);
    CloseHandle(ProcessInformation.hThread);
    CloseHandle(ProcessInformation.hProcess);
    if ( v43 >= 8 )
      operator delete(lpCommandLine[0]);
    v43 = 7LL;
    v42 = 0LL;
    LOWORD(lpCommandLine[0]) = 0;
    if ( v36 >= 8 )
      operator delete(v34[0]);
    v36 = 7LL;
    v35 = 0LL;
    LOWORD(v34[0]) = 0;
    if ( !CloseHandle(v13) )
    {
      LastError = GetLastError();
      v25 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v25 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v25);
    }
  }
  catch ( ... )
  {
    Wow64Process = wil::ResultFromCaughtException(v23);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\radaraction.cpp",
      (const char *)Wow64Process);
    return Wow64Process;
  }
  return 0LL;
}
