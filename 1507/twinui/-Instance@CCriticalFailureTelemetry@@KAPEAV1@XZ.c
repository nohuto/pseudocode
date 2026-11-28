/*
 * XREFs of ?Instance@CCriticalFailureTelemetry@@KAPEAV1@XZ @ 0x18051ABF0
 * Callers:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x18051AA54 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 *     ?ReportFailure_@CCriticalFailureTelemetry@@QEBAXJPEBGIPEA_K1_N@Z @ 0x18051AC78 (-ReportFailure_@CCriticalFailureTelemetry@@QEBAXJPEBGIPEA_K1_N@Z.c)
 * Callees:
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     InitOnceBeginInitialize_0 @ 0x18013B2FC (InitOnceBeginInitialize_0.c)
 *     ??1Completer@?$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAA@XZ @ 0x18051A9E4 (--1Completer@-$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct CCriticalFailureTelemetry *CCriticalFailureTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`CCriticalFailureTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CCriticalFailureTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`CCriticalFailureTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize_0(&`CCriticalFailureTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180730D48;
    v1 = &`CCriticalFailureTelemetry::Instance'::`2'::wrapper;
    qword_180730D48 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<CCriticalFailureTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct CCriticalFailureTelemetry *)Context;
}
