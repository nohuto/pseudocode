/*
 * XREFs of FlCleanup
 * Callers:
 *     DriverEntry
 *     FlStartup
 * Callees:
 *     _guard_dispatch_icall
 *     Fl48Cleanup
 *     Fl48Wait
 *     Fl4lWait
 *     Fl4tCleanup
 *     Fl4tWait
 *     Fl68Cleanup
 *     Fl68Wait
 *     Fl6lWait
 *     Fl6tCleanup
 *     Fl6tWait
 *     FlpDereferenceDriver
 *     FlRdmaCleanup
 *     FlRdmaWait
 *     RawNlClientAddInterface
 */

__int64 FlCleanup()
{
  unsigned int i; // ebx
  unsigned int j; // ebx
  __int64 result; // rax

  KeInitializeEvent(&FlpAllowUnloadEvent, NotificationEvent, 0);
  FlpDereferenceDriver();
  RtlInvokeStopRoutines((__int64)&FlStartStopRoutines, 9LL, (__int64)&FlStartedModules);
  for ( i = 0; i < 7; ++i )
  {
    FlWaitRoutines[i]();
  }
  KeWaitForSingleObject(&FlpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  for ( j = 0; j < 7; ++j )
  {
    result = FlCleanupRoutines[j]();
  }
  return result;
}
