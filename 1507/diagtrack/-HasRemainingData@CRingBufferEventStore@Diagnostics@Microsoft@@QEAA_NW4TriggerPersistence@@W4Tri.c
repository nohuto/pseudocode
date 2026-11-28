/*
 * XREFs of ?HasRemainingData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18005F80C
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18005F878 (-GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4Tri.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CRingBufferEventStore::HasRemainingData(__int64 a1, __int64 a2, char a3)
{
  _RTL_CRITICAL_SECTION *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  double PercentageFull; // xmm0_8

  v5 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  LOBYTE(v6) = a3;
  LOBYTE(v7) = -1;
  PercentageFull = Microsoft::Diagnostics::CRingBufferEventStore::GetPercentageFull(a1, v7, v6);
  LeaveCriticalSection(v5);
  return PercentageFull > *(double *)&DOUBLE_0_0.QuadPart;
}
