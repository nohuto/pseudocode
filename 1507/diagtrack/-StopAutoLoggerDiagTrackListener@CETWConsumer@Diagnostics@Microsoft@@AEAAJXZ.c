/*
 * XREFs of ?StopAutoLoggerDiagTrackListener@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180089954
 * Callers:
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180088F5C (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::StopAutoLoggerDiagTrackListener(
        Microsoft::Diagnostics::CETWConsumer *this)
{
  HRESULT v1; // eax
  signed int v2; // eax
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r9
  int v5; // edx
  unsigned int v6; // ebx
  __int64 result; // rax
  char *v8[2]; // [rsp+40h] [rbp-4E8h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+50h] [rbp-4D8h] BYREF
  _BYTE pData[32]; // [rsp+4E0h] [rbp-48h] BYREF
  char **v11; // [rsp+500h] [rbp-28h]
  int v12; // [rsp+508h] [rbp-20h]
  int v13; // [rsp+50Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+0h]

  v8[1] = (char *)-2LL;
  try
  {
    LODWORD(v8[0]) = 0;
    memset_0(&Properties, 0, 0x488uLL);
    Properties.Wnode.BufferSize = 1160;
    v1 = CLSIDFromString(L"{11D8A17B-F2D8-4733-B41B-6F4959ACD701}", &Properties.Wnode.Guid);
    if ( v1 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        356LL,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
        (const char *)(unsigned int)v1);
    Properties.LoggerNameOffset = 640;
    v2 = StopTraceW(0LL, L"AutoLogger-Diagtrack-Listener", &Properties);
    v5 = (unsigned __int16)v2 | 0x80070000;
    if ( v2 <= 0 )
      v5 = v2;
    LODWORD(v8[0]) = v5;
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      v11 = v8;
      v12 = 4;
      v13 = 0;
      TlgWrite(v3, &unk_180112C92, (LPCGUID)0x10000, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v5 = (int)v8[0];
    }
    if ( v5 >= 0 || v5 == -2147024662 || v5 == -2147020695 )
    {
      result = 0LL;
    }
    else
    {
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        0,
        0x1F4u,
        v5,
        3u,
        L"Failed to stop AutoLogger ETW tracing session (before starting a fresh session)");
      v6 = (unsigned int)v8[0];
      if ( SLODWORD(v8[0]) < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x17B,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
          (const char *)LODWORD(v8[0]));
      result = v6;
    }
  }
  catch ( ... )
  {
    LODWORD(v8[0]) = wil::ResultFromCaughtException(v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17F,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
      (const char *)LODWORD(v8[0]));
    return LODWORD(v8[0]);
  }
  return result;
}
