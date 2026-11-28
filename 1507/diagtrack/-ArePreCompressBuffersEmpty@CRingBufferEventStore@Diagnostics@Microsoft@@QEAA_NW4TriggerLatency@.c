/*
 * XREFs of ?ArePreCompressBuffersEmpty@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@@Z @ 0x18005F7A0
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::CRingBufferEventStore::ArePreCompressBuffersEmpty(__int64 a1, char a2)
{
  __int64 v3; // rdi
  bool v4; // di

  v3 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 8 * v3) + 88LL) == *(_QWORD *)(*(_QWORD *)(a1 + 8 * v3) + 96LL)
    && *(_QWORD *)(*(_QWORD *)(a1 + 8 * v3 + 16) + 88LL) == *(_QWORD *)(*(_QWORD *)(a1 + 8 * v3 + 16) + 96LL);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  return v4;
}
