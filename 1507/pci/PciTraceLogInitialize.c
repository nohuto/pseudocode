/*
 * XREFs of PciTraceLogInitialize @ 0x1C004F000
 * Callers:
 *     DriverEntry @ 0x1C004F070 (DriverEntry.c)
 * Callees:
 *     _TlgCreateSz @ 0x1C0004C34 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1C0004C60 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0005BA4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     TraceLoggingRegisterEx @ 0x1C003D668 (TraceLoggingRegisterEx.c)
 */

__int64 __fastcall PciTraceLogInitialize(const struct _TlgProvider_t *a1, ETWENABLECALLBACK *a2, void *a3)
{
  ULONGLONG v3; // rdx
  const struct _TlgProvider_t *v4; // rcx
  TraceLoggingHProvider v5; // rcx
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  EVENT_DATA_DESCRIPTOR pData; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+50h] [rbp-28h] BYREF

  TraceLoggingRegisterEx(a1, a2, a3);
  if ( (unsigned int)dword_1C00220D0 > 5 && TlgKeywordOn(v4, v3) )
  {
    TlgCreateSz(&pDesc, "PCI TraceLogging Enabled!");
    TlgWrite(v5, &unk_1C001B191, v6, v7, 3u, &pData);
  }
  return 0LL;
}
