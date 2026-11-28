/*
 * XREFs of ?DumpProcessByPID@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z @ 0x18009D8F0
 * Callers:
 *     ?Execute@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x18009BC70 (-Execute@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C920 (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z @ 0x18009C44C (-DumpProcess@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJKPEBGPEAVCWideStringStream@23@@Z.c)
 *     ?GetDumpFilePath@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18009DD6C (-GetDumpFilePath@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcessByPID(
        void **this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  __int64 v4; // rcx
  const wchar_t *v5; // rcx
  DWORD v6; // r14d
  wil *v7; // rcx
  __int64 result; // rax
  int DumpFilePath; // eax
  unsigned int v10; // ebx
  wchar_t **v11; // r8
  int v12; // eax
  unsigned int v13; // ebx
  unsigned int v14; // [rsp+20h] [rbp-58h]
  wchar_t *String[3]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v16; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    v16 = 7LL;
    String[2] = 0LL;
    LOWORD(String[0]) = 0;
    std::wstring::assign((void **)String, this + 21, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v4 = (__int64)this[6];
    if ( v4 )
      Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(v4, (unsigned __int64 *)String);
    v5 = (const wchar_t *)String;
    if ( v16 >= 8 )
      v5 = String[0];
    v6 = _wcstoui64(v5, 0LL, 0);
    if ( v6 )
    {
      DumpFilePath = Microsoft::Diagnostics::CGetProcessDumpAction::GetDumpFilePath(this, String);
      v10 = DumpFilePath;
      if ( DumpFilePath >= 0 )
      {
        v11 = String;
        if ( v16 >= 8 )
          v11 = (wchar_t **)String[0];
        v12 = Microsoft::Diagnostics::CGetProcessDumpAction::DumpProcess(
                (Microsoft::Diagnostics::CGetProcessDumpAction *)this,
                v6,
                (const WCHAR *)v11,
                a2);
        v13 = v12;
        if ( v12 >= 0 )
        {
          if ( a2 )
            Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)a2, (char *)L"GetProcessDump successful\r\n");
          if ( v16 >= 8 )
            operator delete(String[0]);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1BF,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
            (const char *)(unsigned int)v12);
          if ( v16 >= 8 )
            operator delete(String[0]);
          result = v13;
        }
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1BE,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)DumpFilePath);
        if ( v16 >= 8 )
          operator delete(String[0]);
        result = v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1BC,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
        (const char *)0x80070057LL);
      if ( v16 >= 8 )
        operator delete(String[0]);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    v14 = wil::ResultFromCaughtException(v7);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C8,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
      (const char *)v14);
    return v14;
  }
  return result;
}
