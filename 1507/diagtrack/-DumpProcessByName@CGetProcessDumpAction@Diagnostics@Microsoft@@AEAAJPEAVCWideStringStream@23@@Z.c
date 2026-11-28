/*
 * XREFs of ?DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z @ 0x18009D430
 * Callers:
 *     ?Execute@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x18009BC70 (-Execute@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x18001C764 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C920 (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z @ 0x18009C44C (-DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z.c)
 *     ?GetDumpFilePath@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18009DD6C (-GetDumpFilePath@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcessByName(
        void **this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  __int64 v4; // rcx
  HANDLE Toolhelp32Snapshot; // rbx
  signed int LastError; // eax
  int v7; // ebx
  GUID *v8; // rdx
  wil *v9; // rcx
  __int64 result; // rax
  const char *v11; // r9
  unsigned int v12; // edi
  BOOL v13; // eax
  signed int v14; // eax
  unsigned __int64 v15; // rcx
  const wchar_t *v16; // rcx
  int DumpFilePath; // eax
  unsigned int v18; // esi
  signed int v19; // eax
  unsigned __int64 v20; // rcx
  unsigned __int16 **v21; // r8
  int v22; // eax
  unsigned int v23; // esi
  signed int v24; // eax
  unsigned __int64 v25; // rcx
  const char *v26; // r9
  unsigned int LastErrorPreRelease; // edi
  BOOL v28; // eax
  signed int v29; // eax
  unsigned __int64 v30; // rcx
  signed int v31; // eax
  unsigned __int64 v32; // rcx
  unsigned int v33; // [rsp+40h] [rbp-2D8h]
  PROCESSENTRY32W pe; // [rsp+60h] [rbp-2B8h] BYREF
  wchar_t *String1[3]; // [rsp+2A0h] [rbp-78h] BYREF
  unsigned __int64 v36; // [rsp+2B8h] [rbp-60h]
  unsigned __int16 *v37[2]; // [rsp+2C0h] [rbp-58h] BYREF
  __int64 v38; // [rsp+2D0h] [rbp-48h]
  unsigned __int64 v39; // [rsp+2D8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  try
  {
    v36 = 7LL;
    String1[2] = 0LL;
    LOWORD(String1[0]) = 0;
    std::wstring::assign((void **)String1, this + 17, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v4 = (__int64)this[6];
    if ( v4 )
      Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(v4, (unsigned __int64 *)String1);
    Toolhelp32Snapshot = CreateToolhelp32Snapshot(2u, 0);
    if ( Toolhelp32Snapshot == (HANDLE)-1LL )
    {
      LastError = GetLastError();
      v7 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v7 = LastError;
      v8 = &GUID_NULL;
      if ( this[6] )
        v8 = (GUID *)this[6];
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)(this + 8),
        (__int64)v8,
        0,
        0x2BCu,
        v7,
        2u,
        L"GetProcessDump: CreateToolhelp32Snapshot failed");
      if ( v7 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x188,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v7);
      if ( v36 >= 8 )
        operator delete(String1[0]);
      result = (unsigned int)v7;
    }
    else
    {
      pe.dwSize = 568;
      if ( Process32FirstW(Toolhelp32Snapshot, &pe) )
      {
        do
        {
          v16 = (const wchar_t *)String1;
          if ( v36 >= 8 )
            v16 = String1[0];
          if ( !_wcsicmp(v16, (const wchar_t *)pe.szExeFile) )
          {
            std::to_wstring((void **)v37, pe.th32ProcessID);
            DumpFilePath = Microsoft::Diagnostics::CGetProcessDumpAction::GetDumpFilePath(this, v37);
            v18 = DumpFilePath;
            if ( DumpFilePath < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x197,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                (const char *)(unsigned int)DumpFilePath);
              if ( v39 >= 8 )
                operator delete(v37[0]);
              v39 = 7LL;
              v38 = 0LL;
              LOWORD(v37[0]) = 0;
              if ( !CloseHandle(Toolhelp32Snapshot) )
              {
                v19 = GetLastError();
                v20 = (unsigned __int16)v19 | 0x80070000;
                if ( v19 <= 0 )
                  v20 = (unsigned int)v19;
                Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v20);
              }
              if ( v36 >= 8 )
                operator delete(String1[0]);
              return v18;
            }
            v21 = v37;
            if ( v39 >= 8 )
              v21 = (unsigned __int16 **)v37[0];
            v22 = Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcess(
                    (Microsoft::Diagnostics::CGetProcessDumpAction *)this,
                    pe.th32ProcessID,
                    (const WCHAR *)v21,
                    a2);
            v23 = v22;
            if ( v22 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x198,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                (const char *)(unsigned int)v22);
              if ( v39 >= 8 )
                operator delete(v37[0]);
              v39 = 7LL;
              v38 = 0LL;
              LOWORD(v37[0]) = 0;
              if ( !CloseHandle(Toolhelp32Snapshot) )
              {
                v24 = GetLastError();
                v25 = (unsigned __int16)v24 | 0x80070000;
                if ( v24 <= 0 )
                  v25 = (unsigned int)v24;
                Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v25);
              }
              if ( v36 >= 8 )
                operator delete(String1[0]);
              return v23;
            }
            if ( v39 >= 8 )
              operator delete(v37[0]);
          }
        }
        while ( Process32NextW(Toolhelp32Snapshot, &pe) );
        if ( GetLastError() == 18 )
        {
          if ( a2 )
            Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)a2, (char *)L"GetProcessName successful\r\n");
          if ( !CloseHandle(Toolhelp32Snapshot) )
          {
            v31 = GetLastError();
            v32 = (unsigned __int16)v31 | 0x80070000;
            if ( v31 <= 0 )
              v32 = (unsigned int)v31;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v32);
          }
          if ( v36 >= 8 )
            operator delete(String1[0]);
          result = 0LL;
        }
        else
        {
          LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                  retaddr,
                                  (void *)0x19C,
                                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                                  v26);
          v28 = CloseHandle(Toolhelp32Snapshot);
          LOBYTE(v9) = v28;
          if ( !v28 )
          {
            v29 = GetLastError();
            v30 = (unsigned __int16)v29 | 0x80070000;
            if ( v29 <= 0 )
              v30 = (unsigned int)v29;
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v30);
          }
          if ( v36 >= 8 )
            operator delete(String1[0]);
          result = LastErrorPreRelease;
        }
      }
      else
      {
        v12 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                retaddr,
                (void *)0x18D,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
                v11);
        v13 = CloseHandle(Toolhelp32Snapshot);
        LOBYTE(v9) = v13;
        if ( !v13 )
        {
          v14 = GetLastError();
          v15 = (unsigned __int16)v14 | 0x80070000;
          if ( v14 <= 0 )
            v15 = (unsigned int)v14;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v15);
        }
        if ( v36 >= 8 )
          operator delete(String1[0]);
        result = v12;
      }
    }
  }
  catch ( ... )
  {
    v33 = wil::ResultFromCaughtException(v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A5,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
      (const char *)v33);
    return v33;
  }
  return result;
}
