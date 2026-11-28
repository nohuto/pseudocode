/*
 * XREFs of InitializeMemoryUsageTracking @ 0x1C007DE90
 * Callers:
 *     DriverEntry @ 0x1C02145C0 (DriverEntry.c)
 * Callees:
 *     TcpipCreateMemoryConditionEvent @ 0x1C007DFAC (TcpipCreateMemoryConditionEvent.c)
 *     CleanupMemoryUsageTracking @ 0x1C0117428 (CleanupMemoryUsageTracking.c)
 */

__int64 InitializeMemoryUsageTracking()
{
  int MemoryConditionEvent; // ebx

  LowPagedPoolEvent = 0LL;
  LowMemoryEvent = 0LL;
  HighPagedPoolEvent = 0LL;
  HighMemoryEvent = 0LL;
  LowNonPagedPoolEvent = 0LL;
  HighNonPagedPoolEvent = 0LL;
  MemoryConditionEvent = TcpipCreateMemoryConditionEvent(
                           L"\\KernelObjects\\LowPagedPoolCondition",
                           (PVOID *)&LowPagedPoolEvent);
  if ( MemoryConditionEvent < 0
    || (MemoryConditionEvent = TcpipCreateMemoryConditionEvent(
                                 L"\\KernelObjects\\LowMemoryCondition",
                                 (PVOID *)&LowMemoryEvent),
        MemoryConditionEvent < 0)
    || (MemoryConditionEvent = TcpipCreateMemoryConditionEvent(
                                 L"\\KernelObjects\\HighPagedPoolCondition",
                                 (PVOID *)&HighPagedPoolEvent),
        MemoryConditionEvent < 0)
    || (MemoryConditionEvent = TcpipCreateMemoryConditionEvent(
                                 L"\\KernelObjects\\HighMemoryCondition",
                                 (PVOID *)&HighMemoryEvent),
        MemoryConditionEvent < 0)
    || (MemoryConditionEvent = TcpipCreateMemoryConditionEvent(
                                 L"\\KernelObjects\\LowNonPagedPoolCondition",
                                 (PVOID *)&LowNonPagedPoolEvent),
        MemoryConditionEvent < 0)
    || (MemoryConditionEvent = TcpipCreateMemoryConditionEvent(
                                 L"\\KernelObjects\\HighNonPagedPoolCondition",
                                 (PVOID *)&HighNonPagedPoolEvent),
        MemoryConditionEvent < 0) )
  {
    CleanupMemoryUsageTracking();
  }
  else
  {
    SystemHasMemoryAvailable = KeReadStateEvent(HighPagedPoolEvent) && KeReadStateEvent(HighMemoryEvent);
  }
  return (unsigned int)MemoryConditionEvent;
}
