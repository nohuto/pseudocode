/*
 * XREFs of HalpCmcInitializePolling
 * Callers:
 *     HalpInitializeCmc
 * Callees:
 *     HalpCmcInitializeErrorPacketContents
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall HalpCmcInitializePolling(__int64 a1)
{
  KIRQL v2; // bl
  int v3; // ecx

  v2 = KeAcquireSpinLockRaiseToDpc(&HalpCmcFallbackLock);
  if ( !HalpCmcPollingInitialized )
  {
    HalpCmcErrorPacket = (__int64)&HalpCmcReserveErrorPacket;
    HalpCmcInitializeErrorPacketContents((GUID *)&HalpCmcReserveErrorPacket);
    v3 = *(_DWORD *)(a1 + 52);
    qword_140E10AC0 = (__int64)HalpCmcDeferredRoutine;
    qword_140E10AF8 = (__int64)HalpCmcWorkerRoutine;
    qword_140E10A78 = (__int64)&qword_140E10A70;
    qword_140E10A70 = (__int64)&qword_140E10A70;
    HalpCmcContext = v3;
    qword_140E10A68 = 8LL;
    word_140E10AA0 = 0;
    byte_140E10AA3 = 0;
    dword_140E10AA8 = 275;
    qword_140E10AC8 = (__int64)&HalpCmcContext;
    qword_140E10AE0 = 0LL;
    qword_140E10AB8 = 0LL;
    qword_140E10B00 = (__int64)&HalpCmcContext;
    qword_140E10AE8 = 0LL;
    qword_140E10A80 = 0LL;
    dword_140E10AA4 = 0;
    HalpCmcPollingInitialized = 1;
  }
  KeReleaseSpinLock(&HalpCmcFallbackLock, v2);
}
