/*
 * XREFs of RtlInitializeHeapManager
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlGetSuiteMask
 *     RtlHpGlobalsInitialize
 *     RtlHpInitializeHeapManager
 *     RtlInitializeCriticalSectionEx
 *     RtlpGetModifiedProcessCookie
 *     RtlpHpInitializePerfPolicies
 *     RtlpHpOptIntoSegmentHeap
 *     RtlpHpQueryGCTimerInterval
 *     RtlpInitializeLowFragHeapManager
 *     SbSelectProcedure
 */

NTSTATUS __fastcall RtlInitializeHeapManager(UNICODE_STRING *a1)
{
  struct _PEB *v2; // rdi
  unsigned int GCTimerInterval; // eax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  __int64 v6; // rtt
  unsigned __int64 v8; // r8
  void (*v9)(void); // rax
  int v10; // [rsp+38h] [rbp+10h] BYREF

  RtlHpGlobalsInitialize();
  v2 = NtCurrentPeb();
  v10 = 0;
  if ( (unsigned int)RtlpHpOptIntoSegmentHeap(&a1->Length, &v10) )
  {
    RtlpHpHeapFeatures |= 1u;
    v9 = (void (*)(void))qword_1801C46B0;
    if ( qword_1801C46B0
      || (v9 = (void (*)(void))SbSelectProcedure(2880154539LL, 0, (__int64)"kLsE", 1u),
          (qword_1801C46B0 = (__int64)v9) != 0) )
    {
      v9();
    }
  }
  RtlpHpInitializePerfPolicies(v10);
  GCTimerInterval = RtlpHpQueryGCTimerInterval(a1);
  Timer = 0LL;
  DueTime.QuadPart = -10000LL * GCTimerInterval;
  qword_1801C4280 = 0LL;
  RtlpDisableBreakOnFailureCookie = RtlpGetModifiedProcessCookie();
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x100000) != 0 )
  {
    if ( RtlpHeapErrorHandlerThreshold <= 1 )
    {
      RtlpHeapErrorHandlerThreshold = 2;
    }
    RtlpDisableBreakOnFailureCookie = 0;
  }
  if ( (RtlpDisableHeapLookaside & 1) == 0 )
  {
    RtlpDisableBreakOnFailureCookie = 0;
  }
  v2->NumberOfHeaps = 0;
  v2->ProcessHeaps = (void **)&RtlpPebHeapListStaticBuffer;
  v2->MaximumNumberOfHeaps = 16;
  qword_1801C9F68 = (__int64)&RtlpProcessHeaps;
  RtlpProcessHeaps = (__int64)&RtlpProcessHeaps;
  RtlInitializeCriticalSectionEx(&RtlpProcessHeapsLock, 0, 0x10000000u);
  v4 = qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25)) >> 27);
  v6 = qword_1801C3F00;
  v5 = _InterlockedCompareExchange64(&qword_1801C3F00, v4, qword_1801C3F00);
  if ( v6 != v5 )
  {
    do
    {
      v8 = v5;
      v4 = v5 ^ (v5 >> 12) ^ ((v5 ^ (v5 >> 12)) << 25) ^ ((v5 ^ (v5 >> 12) ^ ((v5 ^ (v5 >> 12)) << 25)) >> 27);
      v5 = _InterlockedCompareExchange64(&qword_1801C3F00, v4, v5);
    }
    while ( v5 != v8 );
  }
  RtlpHeapKey = 0x2545F4914F6CDD1DLL * v4;
  if ( (RtlGetSuiteMask() & 0x10000) != 0 )
  {
    RtlpLowFragHeapGlobalFlags |= 4u;
    RtlpLargestLfhBlock = 1024LL;
  }
  RtlpInitializeLowFragHeapManager();
  return RtlHpInitializeHeapManager();
}
