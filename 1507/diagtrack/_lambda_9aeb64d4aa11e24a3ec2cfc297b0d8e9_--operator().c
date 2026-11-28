/*
 * XREFs of _lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_::operator() @ 0x18004870C
 * Callers:
 *     ?WriteScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@@@Z @ 0x180048520 (-WriteScenarioParseResults@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState.c)
 *     ??1?$ScopeExitFn@V_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_@@@details@wil@@QEAA@XZ @ 0x180049388 (--1-$ScopeExitFn@V_lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

TLG_STATUS __fastcall lambda_9aeb64d4aa11e24a3ec2cfc297b0d8e9_::operator()(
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
      return TlgWrite(a1, &unk_1801112DF, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
