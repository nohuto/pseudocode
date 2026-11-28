/*
 * XREFs of ?ResetThrottleManager@CTriggerBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005CFF0
 * Callers:
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003985C (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _lambda_f3f7deea9860f3d300d17ff5c23480cc_::operator() @ 0x180039F20 (_lambda_f3f7deea9860f3d300d17ff5c23480cc_--operator().c)
 * Callees:
 *     ?ClearAllProducers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002E5BC (-ClearAllProducers@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CTriggerBuffer::ResetThrottleManager(
        Microsoft::Diagnostics::CTriggerBuffer *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  RTL_SRWLOCK *v3; // rdi

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v3 = (RTL_SRWLOCK *)*((_QWORD *)this + 13);
  if ( v3 )
  {
    AcquireSRWLockExclusive(v3);
    Microsoft::Diagnostics::CThrottleMonitor::ClearAllProducers(*((Microsoft::Diagnostics::CThrottleMonitor **)this + 13));
    ReleaseSRWLockExclusive(v3);
  }
  LeaveCriticalSection(v2);
}
