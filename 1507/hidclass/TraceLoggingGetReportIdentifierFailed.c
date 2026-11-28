/*
 * XREFs of TraceLoggingGetReportIdentifierFailed @ 0x1C000F8F4
 * Callers:
 *     HidpIrpMajorWrite @ 0x1C0001270 (HidpIrpMajorWrite.c)
 *     GetReportIdentifier @ 0x1C000194C (GetReportIdentifier.c)
 *     HidpInterruptReadComplete @ 0x1C00019A0 (HidpInterruptReadComplete.c)
 *     HidpGetSetReport @ 0x1C00064F0 (HidpGetSetReport.c)
 * Callees:
 *     _TlgWrite @ 0x1C0004558 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00045F8 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0007760 (__security_check_cookie.c)
 *     IsTraceLoggedRecently @ 0x1C000F520 (IsTraceLoggedRecently.c)
 */

char __fastcall TraceLoggingGetReportIdentifierFailed(__int64 a1)
{
  char result; // al
  ULONGLONG v2; // rdx
  const struct _TlgProvider_t *v3; // rcx
  __int64 v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int16 v7; // [rsp+30h] [rbp-19h] BYREF
  __int16 v8; // [rsp+34h] [rbp-15h] BYREF
  int v9; // [rsp+38h] [rbp-11h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v11; // [rsp+60h] [rbp+17h]
  __int64 v12; // [rsp+68h] [rbp+1Fh]
  __int16 *v13; // [rsp+70h] [rbp+27h]
  __int64 v14; // [rsp+78h] [rbp+2Fh]
  int *v15; // [rsp+80h] [rbp+37h]
  __int64 v16; // [rsp+88h] [rbp+3Fh]

  result = IsTraceLoggedRecently(a1);
  if ( !result && (unsigned int)dword_1C0019010 > 5 )
  {
    result = TlgKeywordOn(v3, v2);
    if ( result )
    {
      if ( v4 )
        v8 = *(_WORD *)(v4 + 32);
      else
        v8 = (__int16)v5;
      if ( v4 )
        v7 = *(_WORD *)(v4 + 34);
      else
        v7 = (__int16)v5;
      v9 = (int)v6;
      v11 = &v8;
      v13 = &v7;
      v15 = &v9;
      v12 = 2LL;
      v14 = 2LL;
      v16 = 4LL;
      return TlgWrite((TraceLoggingHProvider)v4, &unk_1C001583E, v5, v6, 5u, &pData);
    }
  }
  return result;
}
