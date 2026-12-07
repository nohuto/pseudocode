/*
 * XREFs of PfSnInitializePrefetcher
 * Callers:
 *     PfInitializeSuperfetch
 * Callees:
 *     ExAllocatePool2
 *     KiSetTimerEx
 *     PfpCreateEvent
 *     PfSnPrefetchCacheCtxInitialize
 *     RtlInitUnicodeString
 */

__int64 PfSnInitializePrefetcher()
{
  _QWORD *Pool2; // rax
  __int64 result; // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  unk_140E67618.Count = 1;
  unk_140E67600 = 0LL;
  qword_140E675F8 = &PfSnGlobals;
  PfSnGlobals = &PfSnGlobals;
  unk_140E67620 = 0LL;
  unk_140E67610 = &unk_140E67608;
  unk_140E67608 = &unk_140E67608;
  unk_140E67640 = &qword_140E67638;
  qword_140E67638 = &qword_140E67638;
  DestinationString = 0LL;
  unk_140E67628 = 0;
  unk_140E67630 = 1;
  unk_140E67632 = 6;
  unk_140E67634 = 0;
  unk_140E67654 = 0;
  RtlInitUnicodeString(&DestinationString, L"\\KernelObjects\\PrefetchTracesReady");
  PfpCreateEvent(&DestinationString, SynchronizationEvent, (PVOID *)&unk_140E67658);
  PfSnPrefetchCacheCtxInitialize((__int64)&unk_140E67668);
  unk_140E676F8 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xA0uLL, 'fPcC');
  if ( Pool2 )
  {
    *Pool2 = 0LL;
    *(_BYTE *)Pool2 = 8;
    Pool2[2] = Pool2 + 1;
    Pool2[1] = Pool2 + 1;
    Pool2[3] = 0LL;
    *((_DWORD *)Pool2 + 15) = 0;
    *((_WORD *)Pool2 + 28) = 0;
    *((_BYTE *)Pool2 + 59) = 0;
    *((_BYTE *)Pool2 + 65) = 1;
    *((_WORD *)Pool2 + 33) = 0;
    Pool2[11] = PfSnTracingStateDpcRoutine;
    *((_BYTE *)Pool2 + 64) = 19;
    Pool2[12] = Pool2;
    Pool2[15] = 0LL;
    Pool2[10] = 0LL;
    Pool2[18] = PfSnTracingStateExWorkerRoutine;
    Pool2[19] = Pool2;
    Pool2[16] = 0LL;
    KiSetTimerEx((unsigned __int64)Pool2, -6000000000LL, 0, 0, (__int64)(Pool2 + 8));
  }
  unk_140E67708.Root = 0LL;
  unk_140E67710 = 0LL;
  result = 0LL;
  unk_140E67720 = 0LL;
  unk_140E67728 = 0LL;
  return result;
}
