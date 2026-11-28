/*
 * XREFs of ?ReserveTraceBuffer@CTracer@Diagnostics@Microsoft@@CA_N_K@Z @ 0x18008503C
 * Callers:
 *     ?StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180084354 (-StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::CTracer::ReserveTraceBuffer(unsigned __int64 a1)
{
  unsigned __int64 v2; // rax
  char v3; // bl

  AcquireSRWLockExclusive(&Microsoft::Diagnostics::CTracer::m_mutex);
  if ( a1 > Microsoft::Diagnostics::CTracer::m_traceBufferBudgetBytesRemaining )
  {
    v3 = 0;
  }
  else
  {
    v2 = Microsoft::Diagnostics::CTracer::m_traceBufferBudgetBytesRemaining - a1;
    v3 = 1;
    Microsoft::Diagnostics::CTracer::m_traceBufferBudgetBytesRemaining = v2;
  }
  ReleaseSRWLockExclusive(&Microsoft::Diagnostics::CTracer::m_mutex);
  return v3;
}
