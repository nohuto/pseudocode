/*
 * XREFs of FlStartup
 * Callers:
 *     DriverEntry
 * Callees:
 *     FlCleanup
 */

__int64 FlStartup()
{
  int v0; // ebx

  dword_14022CDAC = 0;
  word_14022CDB4 = 0;
  dword_14022CD98 = 29885216;
  dword_14022CD9C = 100139472;
  dword_14022CDA0 = 4194320;
  qword_14022CDA4 = 1574064LL;
  dword_14022CDB0 = 2621697;
  _InterlockedIncrement(&FlpReferenceCount);
  FlpDeviceObject = (PDEVICE_OBJECT)TcpipDeviceObject;
  v0 = RtlInvokeStartRoutines((__int64)&FlStartStopRoutines, 9LL, (__int64)&FlStartedModules);
  if ( v0 >= 0 )
  {
    return 0LL;
  }
  FlCleanup();
  return (unsigned int)v0;
}
