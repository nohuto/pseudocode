/*
 * XREFs of TraceLoggingParserErrorWithParam @ 0x1C000FC24
 * Callers:
 *     LogParserError @ 0x1C0025E88 (LogParserError.c)
 * Callees:
 *     _TlgWrite @ 0x1C0004558 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00045F8 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C0004628 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C0007760 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingParserErrorWithParam(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  __int64 v2; // rcx
  unsigned int v3; // r8d
  const CHAR *v4; // r9
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  __int16 v7; // [rsp+30h] [rbp-29h] BYREF
  __int16 v8; // [rsp+34h] [rbp-25h] BYREF
  struct _TlgProvider_t hProvider; // [rsp+38h] [rbp-21h] BYREF
  __int64 v10; // [rsp+78h] [rbp+1Fh]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+80h] [rbp+27h] BYREF
  struct _TlgProvider_t *p_hProvider; // [rsp+90h] [rbp+37h]
  __int64 v13; // [rsp+98h] [rbp+3Fh]

  if ( (unsigned int)dword_1C0019010 > 5 && TlgKeywordOn(a1, a2) )
  {
    if ( v2 )
      v8 = *(_WORD *)(v2 + 32);
    else
      v8 = 0;
    if ( v2 )
      v7 = *(_WORD *)(v2 + 34);
    else
      v7 = 0;
    hProvider.LevelPlus1 = v3;
    hProvider.EnableCallback = (void (__fastcall *)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *))&v8;
    hProvider.CallbackContext = (void *)2;
    hProvider.AnnotationFunc = (void (*)(...))&v7;
    v10 = 2LL;
    TlgCreateSz(&pDesc, v4);
    v13 = 4LL;
    p_hProvider = &hProvider;
    TlgWrite(&hProvider, &unk_1C00156C4, v5, v6, 6u, (EVENT_DATA_DESCRIPTOR *)&hProvider.ProviderMetadataPtr);
  }
}
