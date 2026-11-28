/*
 * XREFs of _lambda_c3c56865c15f372e3bcc21ef276bc06b_::operator() @ 0x18008983C
 * Callers:
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180088F5C (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??1?$ScopeExitFn@V_lambda_c3c56865c15f372e3bcc21ef276bc06b_@@@details@wil@@QEAA@XZ @ 0x18008CD48 (--1-$ScopeExitFn@V_lambda_c3c56865c15f372e3bcc21ef276bc06b_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x180063264 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

PEVENT_TRACE_PROPERTIES __fastcall lambda_c3c56865c15f372e3bcc21ef276bc06b_::operator()(PEVENT_TRACE_PROPERTIES *a1)
{
  TRACEHANDLE HistoricalContext; // rcx
  signed int v3; // eax
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r9
  int v6; // edx
  PEVENT_TRACE_PROPERTIES result; // rax
  int v8; // [rsp+40h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  int *v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+70h] [rbp-18h]
  int v12; // [rsp+74h] [rbp-14h]

  HistoricalContext = (*a1)->Wnode.HistoricalContext;
  if ( HistoricalContext )
  {
    v3 = StopTraceW(HistoricalContext, 0LL, a1[1]);
    v6 = (unsigned __int16)v3 | 0x80070000;
    if ( v3 <= 0 )
      v6 = v3;
    v8 = v6;
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      v12 = 0;
      v10 = &v8;
      v11 = 4;
      TlgWrite(v4, &unk_180112CCA, (LPCGUID)0x10000, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      v6 = v8;
    }
    if ( v6 < 0 && v6 != -2147024662 && v6 != -2147020695 )
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        0,
        0x1F4u,
        v6,
        3u,
        L"Failed to stop ETW trace");
  }
  result = *a1;
  (*a1)->Wnode.HistoricalContext = 0LL;
  return result;
}
