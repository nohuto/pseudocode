/*
 * XREFs of TraceLoggingGetSetReportFailed @ 0x1C000F9C8
 * Callers:
 *     HidpGetSetReport @ 0x1C00064F0 (HidpGetSetReport.c)
 * Callees:
 *     _TlgWrite @ 0x1C0004558 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00045F8 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C0004628 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C0007760 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingGetSetReportFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  int v3; // r8d
  int v4; // r9d
  const CHAR *v5; // r10
  TraceLoggingHProvider v6; // rcx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  __int16 v9; // [rsp+30h] [rbp-39h] BYREF
  __int16 v10; // [rsp+34h] [rbp-35h] BYREF
  int v11; // [rsp+38h] [rbp-31h] BYREF
  int v12; // [rsp+3Ch] [rbp-2Dh] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+40h] [rbp-29h] BYREF
  __int16 *v14; // [rsp+60h] [rbp-9h]
  __int64 v15; // [rsp+68h] [rbp-1h]
  __int16 *v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  int *v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]
  int *v20; // [rsp+90h] [rbp+27h]
  __int64 v21; // [rsp+98h] [rbp+2Fh]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+A0h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C0019010 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v2 )
      v9 = *(_WORD *)(v2 + 32);
    else
      v9 = 0;
    if ( v2 )
      v10 = *(_WORD *)(v2 + 34);
    else
      v10 = 0;
    v11 = v4;
    v14 = &v9;
    v12 = v3;
    v16 = &v10;
    v15 = 2LL;
    v18 = &v11;
    v20 = &v12;
    v17 = 2LL;
    v19 = 4LL;
    v21 = 4LL;
    TlgCreateSz(&pDesc, v5);
    TlgWrite(v6, &unk_1C001587C, v7, v8, 7u, &pData);
  }
}
