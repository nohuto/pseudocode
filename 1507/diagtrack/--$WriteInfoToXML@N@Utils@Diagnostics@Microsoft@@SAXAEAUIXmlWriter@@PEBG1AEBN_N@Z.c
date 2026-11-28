/*
 * XREFs of ??$WriteInfoToXML@N@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBN_N@Z @ 0x180019B70
 * Callers:
 *     ?WriteTdhBufferToXML@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK@Z @ 0x180015234 (-WriteTdhBufferToXML@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Utils::WriteInfoToXML<double>(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // eax
  int v7; // eax
  int *v8; // rdi
  int v9; // eax
  int v10; // eax
  __int64 v11; // [rsp+40h] [rbp-C8h] BYREF
  int v12[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v14; // [rsp+60h] [rbp-A8h]
  int v15; // [rsp+68h] [rbp-A0h]
  __int16 v16; // [rsp+6Ch] [rbp-9Ch]
  __int64 v17; // [rsp+70h] [rbp-98h]
  wchar_t Buffer[352]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  v11 = 128LL;
  v14 = 7LL;
  v13 = 0LL;
  LOWORD(v12[0]) = 0;
  std::wstring::assign((void **)v12, (char *)&psz, 0LL);
  v15 = 0;
  v16 = 32;
  v17 = 0LL;
  if ( swprintf_s(Buffer, 0x15DuLL, L"%f", *a4) != -1 )
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v11, (char *)Buffer);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)a1 + 216LL))(
         a1,
         0LL,
         L"info",
         0LL);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      243LL,
      (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, _QWORD, const char *))(*(_QWORD *)a1 + 56LL))(
         a1,
         0LL,
         L"name",
         0LL,
         L"DOUBLE");
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      244LL,
      (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  v8 = v12;
  if ( v14 >= 8 )
    v8 = *(int **)v12;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, _QWORD, int *))(*(_QWORD *)a1 + 56LL))(
         a1,
         0LL,
         L"value",
         0LL,
         v8);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      245LL,
      (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 120LL))(a1);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      247LL,
      (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)(unsigned int)v10);
  if ( v14 >= 8 )
    operator delete(*(void **)v12);
}
