/*
 * XREFs of ?GetDumpFilePath@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18009DD6C
 * Callers:
 *     ?DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z @ 0x18009D430 (-DumpProcessByName@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?DumpProcessByPID@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z @ 0x18009D8F0 (-DumpProcessByPID@CGetProcessDumpAction@Diagnostics@Microsoft@@AEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpAction::GetDumpFilePath(wil *a1, void **a2)
{
  __int64 result; // rax
  __int64 appended; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned int v9; // [rsp+20h] [rbp-58h]
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  void *v11[3]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v12; // [rsp+50h] [rbp-28h]
  int v13; // [rsp+58h] [rbp-20h]
  __int16 v14; // [rsp+5Ch] [rbp-1Ch]
  __int64 v15; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    if ( a2[2] )
    {
      v10 = 128LL;
      v12 = 7LL;
      v11[2] = 0LL;
      LOWORD(v11[0]) = 0;
      std::wstring::assign(v11, (char *)&psz, 0LL);
      v13 = 0;
      v14 = 32;
      v15 = 0LL;
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v10, (_QWORD *)a1 + 2);
      v6 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"processdump_");
      v7 = Microsoft::Diagnostics::CWideStringStream::AppendString(v6, a2);
      Microsoft::Diagnostics::CWideStringStream::operator<<(v7, (char *)L".dmp");
      if ( a2 != v11 )
        std::wstring::assign(a2, v11, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v12 >= 8 )
        operator delete(v11[0]);
      result = 0LL;
    }
    else
    {
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    v9 = wil::ResultFromCaughtException(a1);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x235,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getprocessdumpaction.cpp",
      (const char *)v9);
    return v9;
  }
  return result;
}
