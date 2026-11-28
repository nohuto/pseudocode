/*
 * XREFs of ?FileTimeToPrecise8601@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x180014EFC
 * Callers:
 *     ?GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0N00W4TriggerLatency@@W4TriggerPersistence@@_KPEBVCPropertySet@23@_N555PEBV65@@Z @ 0x1800770F0 (-GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCPrope.c)
 *     ?GenerateHeartBeatPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBUHeartBeatCounters@23@@Z @ 0x18007A670 (-GenerateHeartBeatPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_pt.c)
 *     ?GenerateConnectivityHeartBeatPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@I_KII@Z @ 0x18007B684 (-GenerateConnectivityHeartBeatPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-A.c)
 *     ?CreateSimplePropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUValueTypePair@@@Z @ 0x18007C44C (-CreateSimplePropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$basic_st.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18001CF78 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18001E26C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
wchar_t *__fastcall Microsoft::Diagnostics::Utils::FileTimeToPrecise8601(wchar_t *Buffer, wchar_t *String)
{
  const wchar_t *v2; // rax
  unsigned __int64 v4; // rax
  int v5; // ebx
  const char *v6; // r9
  wchar_t *v7; // rcx
  int v8; // eax
  int wYear; // [rsp+38h] [rbp-39h]
  int wMonth; // [rsp+40h] [rbp-31h]
  int wDay; // [rsp+48h] [rbp-29h]
  int wHour; // [rsp+50h] [rbp-21h]
  int wMinute; // [rsp+58h] [rbp-19h]
  int wSecond; // [rsp+60h] [rbp-11h]
  int v16; // [rsp+68h] [rbp-9h]
  FILETIME FileTime; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+88h] [rbp+17h]
  wchar_t *v19; // [rsp+90h] [rbp+1Fh]
  _SYSTEMTIME SystemTime; // [rsp+98h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v18 = -2LL;
  v2 = String;
  v19 = Buffer;
  if ( *((_QWORD *)String + 3) >= 8uLL )
    v2 = *(const wchar_t **)String;
  v4 = _wcstoui64(v2, 0LL, 0);
  v5 = v4;
  FileTime = (FILETIME)v4;
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  if ( !FileTimeToSystemTime(&FileTime, &SystemTime) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x11F1,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      v6);
    __debugbreak();
  }
  std::wstring::wstring(Buffer, 28LL);
  if ( *((_QWORD *)Buffer + 3) < 8uLL )
    v7 = Buffer;
  else
    v7 = *(wchar_t **)Buffer;
  v16 = v5 % 10000000;
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  wYear = SystemTime.wYear;
  v8 = StringCchPrintfExW(
         v7,
         *((_QWORD *)Buffer + 2) + 1LL,
         0LL,
         0LL,
         0x1000u,
         L"%04d-%02d-%02dT%02d:%02d:%02d.%07dZ",
         wYear,
         wMonth,
         wDay,
         wHour,
         wMinute,
         wSecond,
         v16);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      4614LL,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  return Buffer;
}
