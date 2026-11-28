/*
 * XREFs of ?CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180082B04
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007EEB4 (-CreateTracers@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180083AAC (-ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084D20 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceManager::CancelAllTraces(Microsoft::Diagnostics::CTraceManager *this)
{
  Microsoft::Diagnostics::CTraceManager *v2; // rcx
  wil *v3; // rcx
  unsigned int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CTraceManager::CreateTracers((LPCRITICAL_SECTION)this);
    Microsoft::Diagnostics::CTracer::CancelTracing(*((Microsoft::Diagnostics::CTracer **)this + 24));
    Microsoft::Diagnostics::CTracer::CancelTracing(*((Microsoft::Diagnostics::CTracer **)this + 14));
    Microsoft::Diagnostics::CTraceManager::ClearLocalTraceProfileDirectory(v2);
  }
  catch ( ... )
  {
    v4 = wil::ResultFromCaughtException(v3);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      1737LL,
      (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
      (const char *)v4);
  }
}
