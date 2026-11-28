/*
 * XREFs of NtfsInitializeTelemetry @ 0x1402E0174
 * Callers:
 *     DriverEntry @ 0x1402DD464 (DriverEntry.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     TlgRegisterAggregateProvider @ 0x14011F72C (TlgRegisterAggregateProvider.c)
 */

__int64 NtfsInitializeTelemetry()
{
  ULONGLONG UnbiasedInterruptTime; // rax

  memset(&TelemetryGlobalData, 0, 0x118uLL);
  qword_140099408 = MEMORY[0xFFFFF78000000014];
  qword_140099420 = MEMORY[0xFFFFF78000000320];
  qword_140099410 = KeQueryUnbiasedInterruptTime();
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  stru_1400994E0.Owner = 0LL;
  qword_140099418 = UnbiasedInterruptTime;
  stru_1400994E0.Count = 1;
  qword_140099430 = 9000000000LL;
  stru_1400994E0.Contention = 0;
  qword_140099438 = 36000000000LL;
  qword_140099440 = 36000000000LL;
  KeInitializeEvent(&stru_1400994E0.Event, SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    &Table,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsTelemetryFailedMountDataCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsTelemetryFailedMountDataAllocate,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  qword_140099460 = 288000000000LL;
  xmmword_140099448 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  return TlgRegisterAggregateProvider(&dword_1400961B8);
}
