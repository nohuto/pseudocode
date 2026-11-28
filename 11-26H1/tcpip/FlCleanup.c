/*
 * XREFs of FlCleanup @ 0x140262048
 * Callers:
 *     DriverEntry @ 0x14028D1B8 (DriverEntry.c)
 *     FlStartup @ 0x14028E390 (FlStartup.c)
 * Callees:
 *     RawNlClientAddInterface @ 0x140135C70 (RawNlClientAddInterface.c)
 *     FlpDereferenceDriver @ 0x1401AA480 (FlpDereferenceDriver.c)
 *     Fl68Cleanup @ 0x1401B2780 (Fl68Cleanup.c)
 *     Fl68Wait @ 0x1401B2960 (Fl68Wait.c)
 *     Fl48Cleanup @ 0x1401B29D0 (Fl48Cleanup.c)
 *     Fl48Wait @ 0x1401B2A80 (Fl48Wait.c)
 *     Fl4tCleanup @ 0x1401B2BB0 (Fl4tCleanup.c)
 *     Fl4tWait @ 0x1401B2CC0 (Fl4tWait.c)
 *     Fl6tCleanup @ 0x1401B2E00 (Fl6tCleanup.c)
 *     Fl6tWait @ 0x1401B3140 (Fl6tWait.c)
 *     Fl4lWait @ 0x1401B3630 (Fl4lWait.c)
 *     Fl6lWait @ 0x1401B36F0 (Fl6lWait.c)
 *     FlRdmaCleanup @ 0x1401B3720 (FlRdmaCleanup.c)
 *     FlRdmaWait @ 0x1401B4380 (FlRdmaWait.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 FlCleanup()
{
  unsigned int i; // ebx
  unsigned int j; // ebx
  __int64 result; // rax

  KeInitializeEvent(&FlpAllowUnloadEvent, NotificationEvent, 0);
  FlpDereferenceDriver();
  RtlInvokeStopRoutines(&FlStartStopRoutines, 9LL, &FlStartedModules);
  for ( i = 0; i < 7; ++i )
    FlWaitRoutines[i]();
  KeWaitForSingleObject(&FlpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  for ( j = 0; j < 7; ++j )
    result = FlCleanupRoutines[j]();
  return result;
}
