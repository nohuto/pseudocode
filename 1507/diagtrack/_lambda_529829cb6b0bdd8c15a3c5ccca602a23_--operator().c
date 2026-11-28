/*
 * XREFs of _lambda_529829cb6b0bdd8c15a3c5ccca602a23_::operator() @ 0x18004893C
 * Callers:
 *     ?ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x180048780 (-ReadScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@.c)
 *     ??1?$ScopeExitFn@V_lambda_529829cb6b0bdd8c15a3c5ccca602a23_@@@details@wil@@QEAA@XZ @ 0x1800493A8 (--1-$ScopeExitFn@V_lambda_529829cb6b0bdd8c15a3c5ccca602a23_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

TLG_STATUS __fastcall lambda_529829cb6b0bdd8c15a3c5ccca602a23_::operator()(
        const struct _TlgProvider_t *a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  TLG_STATUS result; // eax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_180143610 > 2 && (qword_180143620 & 0x10000) != 0 )
  {
    result = (unsigned int)hProvider & 0x10000;
    if ( (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
      return TlgWrite(a1, &unk_1801112A5, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
